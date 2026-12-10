# driver-signing\scripts\check-kmrl.ps1
#
# Run this ON THE TARGET WINDOWS MACHINE before installing a FakeSign package.
#
# Windows keeps a kernel-mode revocation list (KMRL) in
#   C:\Windows\System32\CodeIntegrity\driver.stl
# It is a CTL (OID szOID_KMOD_REVOCATION_LIST) whose extension holds TWO sets
# of records:
#   - 20-byte hashes: SHA-1   of a leaf's TBSCertificate
#   - 32-byte hashes: SHA-256 of a leaf's TBSCertificate
# The hash the kernel reports in CodeIntegrity 3089 (PublisherTBSHashSize 20
# vs 32) follows the leaf's signature algorithm, but the policy binaries can
# carry EITHER form for a given certificate. Checking only the 20-byte SHA-1
# is exactly what let a SHA-256-only blacklist entry through on run #10: the
# thawte SHA256 leaf looked CLEAN under SHA-1 and was refused with 3089/4.
# BOTH hashes must be absent.
#
# Code Integrity matches that hash with NO time dimension: forged timestamps,
# cached CRLs/OCSP and "signtool verify /kp" cannot see or override it. A
# package that is 100% "Valid" in user mode can still be refused with
# CodeIntegrity 3089 (VerificationError=4, "Revoked signature") and Kernel-PnP 219.
#
# This script computes BOTH TBS hashes of the leaf and looks for them in
# driver.stl and the active SI policy files. ANY hit => FAIL (exit 1).
# The KMRL grows with Windows Updates, so re-run before every install.
#
#   powershell -ExecutionPolicy Bypass -File driver-signing\scripts\check-kmrl.ps1
#   powershell -ExecutionPolicy Bypass -File driver-signing\scripts\check-kmrl.ps1 -LeafCert <path>
#   powershell -ExecutionPolicy Bypass -File driver-signing\scripts\check-kmrl.ps1 -TbsSha1 <40hex> -TbsSha256 <64hex>
#
# Supplying hashes lets you check a downloaded artifact without a source
# checkout: copy codeSigningCertificate.tbsSha1 / .tbsSha256 out of signing.json.
# Supply BOTH. With only one, the result is INCOMPLETE (exit 2), never PASS.
#
# ASCII only: Windows PowerShell 5.1 reads BOM-less .ps1 as ANSI.

param(
    [string]$LeafCert = '',
    [string]$StlPath = '',
    [string]$TbsSha1 = '',
    [string]$TbsSha256 = ''
)

$ErrorActionPreference = 'Stop'
$root = Split-Path -Parent (Split-Path -Parent $PSScriptRoot)
if (-not $StlPath)  { $StlPath = Join-Path $env:windir 'System32\CodeIntegrity\driver.stl' }
$ciDir = Join-Path $env:windir 'System32\CodeIntegrity'

function Import-CertFile {
    param([Parameter(Mandatory = $true)][string]$Path)
    $bytes = [System.IO.File]::ReadAllBytes($Path)
    # A DER certificate starts with a SEQUENCE tag. The length octet can be
    # short form, 0x81 or 0x82, so do not assume any particular value.
    if ($bytes.Length -gt 2 -and $bytes[0] -eq 0x30) {
        try {
            return [System.Security.Cryptography.X509Certificates.X509Certificate2]::new($bytes)
        } catch {
            # Not a parseable DER certificate - fall through to PEM.
        }
    }
    $text = [System.Text.Encoding]::ASCII.GetString($bytes)
    $body = $text -replace '-----BEGIN CERTIFICATE-----', ''
    $body = $body -replace '-----END CERTIFICATE-----', ''
    $body = $body -replace '\s', ''
    $derBytes = [Convert]::FromBase64String($body)
    return [System.Security.Cryptography.X509Certificates.X509Certificate2]::new($derBytes)
}

function Get-TbsHash {
    param(
        [Parameter(Mandatory = $true)][byte[]]$RawData,
        [Parameter(Mandatory = $true)][ValidateSet('SHA1', 'SHA256')][string]$Algorithm
    )
    if ($RawData.Length -lt 16 -or $RawData[0] -ne 0x30) {
        throw 'Not a DER-encoded X.509 certificate.'
    }
    # Locate the TBSCertificate TLV: outer SEQUENCE length, then the inner
    # SEQUENCE tag and its (possibly long-form) length.
    $pos = 1
    $first = $RawData[$pos]
    if ($first -band 0x80) { $pos += 1 + ($first -band 0x7f) }
    else { $pos += 1 }
    $tbsStart = $pos
    if ($RawData[$pos] -ne 0x30) { throw 'TBSCertificate SEQUENCE not found.' }
    $pos += 1
    $lenByte = $RawData[$pos]
    $header = 1
    $length = 0
    if ($lenByte -band 0x80) {
        $count = $lenByte -band 0x7f
        $header = 1 + $count
        for ($k = 0; $k -lt $count; $k++) {
            $length = ($length * 256) + $RawData[$pos + 1 + $k]
        }
    } else { $length = $lenByte }
    $total = 1 + $header + $length
    if (($tbsStart + $total) -gt $RawData.Length) { throw 'Truncated TBSCertificate.' }
    switch ($Algorithm) {
        'SHA1'   { $sha = [System.Security.Cryptography.SHA1]::Create() }
        'SHA256' { $sha = [System.Security.Cryptography.SHA256]::Create() }
    }
    try { $hash = $sha.ComputeHash($RawData, $tbsStart, $total) }
    finally { $sha.Dispose() }
    return (-join ($hash | ForEach-Object { $_.ToString('X2') }))
}

function Find-Bytes {
    param([byte[]]$Haystack, [byte[]]$Needle)
    $last = $Haystack.Length - $Needle.Length
    if ($last -lt 0) { return -1 }
    for ($i = 0; $i -le $last; $i++) {
        $same = $true
        for ($j = 0; $j -lt $Needle.Length; $j++) {
            if ($Haystack[$i + $j] -ne $Needle[$j]) { $same = $false; break }
        }
        if ($same) { return $i }
    }
    return -1
}

function New-Needle {
    param([string]$Hex, [int]$Bytes)
    $clean = ($Hex -replace '[^0-9A-Fa-f]', '').ToUpperInvariant()
    if ($clean.Length -ne ($Bytes * 2)) {
        throw "Expected $($Bytes * 2) hex characters for a $Bytes-byte hash, got $($clean.Length)."
    }
    return [byte[]]@(0..($Bytes - 1) | ForEach-Object { [Convert]::ToByte($clean.Substring(($_ * 2), 2), 16) })
}

# ---- collect the two hashes -------------------------------------------------
$incomplete = $false
$hashes = @()
if ($TbsSha1 -or $TbsSha256) {
    if (-not $TbsSha1 -or -not $TbsSha256) {
        Write-Warning 'Only one TBS hash was supplied. A PASS would be misleading: the kernel can blacklist the other algorithm. Re-run with both -TbsSha1 and -TbsSha256 (from signing.json), or with -LeafCert.'
        $incomplete = $true
    }
    if ($TbsSha1) {
        $hashes += [pscustomobject]@{ Label = 'SHA-1'; Hex = ($TbsSha1 -replace '[^0-9A-Fa-f]', '').ToUpperInvariant(); Needle = (New-Needle -Hex $TbsSha1 -Bytes 20) }
    }
    if ($TbsSha256) {
        $hashes += [pscustomobject]@{ Label = 'SHA-256'; Hex = ($TbsSha256 -replace '[^0-9A-Fa-f]', '').ToUpperInvariant(); Needle = (New-Needle -Hex $TbsSha256 -Bytes 32) }
    }
    Write-Host 'Leaf certificate : (TBS hashes supplied on the command line)'
} else {
    if (-not $LeafCert) { $LeafCert = Join-Path $root 'driver-signing\certs\codesign-leaf.cer' }
    $leaf = Import-CertFile -Path (Resolve-Path $LeafCert).Path
    $h1 = Get-TbsHash -RawData $leaf.RawData -Algorithm 'SHA1'
    $h2 = Get-TbsHash -RawData $leaf.RawData -Algorithm 'SHA256'
    $hashes = @(
        [pscustomobject]@{ Label = 'SHA-1';   Hex = $h1; Needle = (New-Needle -Hex $h1 -Bytes 20) }
        [pscustomobject]@{ Label = 'SHA-256'; Hex = $h2; Needle = (New-Needle -Hex $h2 -Bytes 32) }
    )
    Write-Host "Leaf certificate : $($leaf.Subject)"
    Write-Host "Thumbprint       : $($leaf.Thumbprint)"
}
foreach ($h in $hashes) { Write-Host ("TBS {0,-7}(KMRL): {1}" -f $h.Label, $h.Hex) }
Write-Host ''

$targets = @()
if (Test-Path $StlPath) { $targets += $StlPath }
foreach ($name in @('driversipolicy.p7b', 'VbsSiPolicy.p7b', 'SiPolicy.p7b')) {
    $policyPath = Join-Path $ciDir $name
    if (Test-Path $policyPath) { $targets += $policyPath }
}
if ($targets.Count -eq 0) {
    Write-Warning "No CI policy files found under $ciDir. Cannot verify the KMRL on this machine."
    exit 2
}

$blocked = $false
foreach ($p in $targets) {
    $info = Get-Item $p
    $data = [System.IO.File]::ReadAllBytes($p)
    $cells = @()
    foreach ($h in $hashes) {
        $offset = Find-Bytes -Haystack $data -Needle $h.Needle
        if ($offset -ge 0) {
            $blocked = $true
            $cells += "$($h.Label): FOUND at offset $offset"
        } else {
            $cells += "$($h.Label): not found"
        }
    }
    Write-Host ("{0,-24} {1,8} bytes  {2}  {3}" -f `
        (Split-Path -Leaf $p), $info.Length, $info.LastWriteTime.ToString('yyyy-MM-dd'), ($cells -join '  '))
}
Write-Host ''
if ($blocked) {
    Write-Host 'RESULT: FAIL - this leaf IS blacklisted by the kernel on this machine.'
    Write-Host 'Drivers signed with it are refused (CI 3089 VerificationError=4, Kernel-PnP 219).'
    Write-Host 'Pick another leaf whose BOTH TBS hashes are absent, rebuild CODESIGN_PFX_B64, and re-run this check.'
    exit 1
}
if ($incomplete) {
    Write-Host 'RESULT: INCOMPLETE - only one hash was checked. This is NOT a PASS.'
    Write-Host 'Provide both -TbsSha1 and -TbsSha256 (or use -LeafCert) before trusting the leaf.'
    exit 2
}
Write-Host 'RESULT: PASS - neither TBS hash was found in any local CI policy file.'
Write-Host 'This does NOT prove the driver loads. Still check signtool verify /v /kp and the event log after install.'
Write-Host 'The KMRL grows with Windows Updates - re-run this check before every install.'
exit 0
