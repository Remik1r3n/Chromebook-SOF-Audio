# driver-signing\scripts\check-kmrl.ps1
#
# Run this ON THE TARGET WINDOWS MACHINE before installing a FakeSign package.
#
# Windows keeps a kernel-mode revocation list (KMRL) in
#   C:\Windows\System32\CodeIntegrity\driver.stl
# It is a CTL (OID szOID_KMOD_REVOCATION_LIST) whose extension holds 32-byte
# records; the first 20 bytes of each are the SHA-1 of a leaf's TBSCertificate.
# Code Integrity matches that hash with NO time dimension: forged timestamps,
# cached CRLs/OCSP and "signtool verify /kp" cannot see or override it. A
# package that is 100% "Valid" in user mode can still be refused with
# CodeIntegrity 3089 (VerificationError=4, "Revoked signature") and Kernel-PnP 219.
#
# This script computes the leaf's TBS SHA-1 and looks for those 20 bytes in
# driver.stl and in the active SI policy files. Exit code 0 = not blacklisted.
# The KMRL grows with Windows Updates, so re-run before every install.
#
#   powershell -ExecutionPolicy Bypass -File driver-signing\scripts\check-kmrl.ps1
#   powershell -ExecutionPolicy Bypass -File driver-signing\scripts\check-kmrl.ps1 -LeafCert <path>
#   powershell -ExecutionPolicy Bypass -File driver-signing\scripts\check-kmrl.ps1 -TbsSha1 <hex>
#
# -TbsSha1 lets you check a downloaded artifact without a source checkout: copy
# codeSigningCertificate.tbsSha1 out of its signing.json.
#
# ASCII only: Windows PowerShell 5.1 reads BOM-less .ps1 as ANSI.

param(
    [string]$LeafCert = '',
    [string]$StlPath = '',
    [string]$TbsSha1 = ''
)

$ErrorActionPreference = 'Stop'
$root = Split-Path -Parent (Split-Path -Parent $PSScriptRoot)
if (-not $LeafCert) { $LeafCert = Join-Path $root 'driver-signing\certs\codesign-leaf.cer' }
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

function Get-TbsSha1 {
    param([Parameter(Mandatory = $true)][byte[]]$RawData)
    if ($RawData.Length -lt 16 -or $RawData[0] -ne 0x30) {
        throw 'Not a DER-encoded X.509 certificate.'
    }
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
    $sha = [System.Security.Cryptography.SHA1]::Create()
    try { $hash = $sha.ComputeHash($RawData, $tbsStart, $total) }
    finally { $sha.Dispose() }
    return (-join ($hash | ForEach-Object { $_.ToString('X2') }))
}

function Find-Bytes {
    param([byte[]]$Haystack, [byte[]]$Needle)
    $last = $Haystack.Length - $Needle.Length
    for ($i = 0; $i -le $last; $i++) {
        $same = $true
        for ($j = 0; $j -lt $Needle.Length; $j++) {
            if ($Haystack[$i + $j] -ne $Needle[$j]) { $same = $false; break }
        }
        if ($same) { return $i }
    }
    return -1
}

if ($TbsSha1) {
    $tbs = ($TbsSha1 -replace '[^0-9A-Fa-f]', '').ToUpperInvariant()
    if ($tbs.Length -ne 40) { throw "-TbsSha1 must be 40 hex characters (got $($tbs.Length))." }
    Write-Host 'Leaf certificate : (TBS SHA-1 supplied on the command line)'
} else {
    $leaf = Import-CertFile -Path (Resolve-Path $LeafCert).Path
    $tbs = Get-TbsSha1 -RawData $leaf.RawData
    Write-Host "Leaf certificate : $($leaf.Subject)"
    Write-Host "Thumbprint       : $($leaf.Thumbprint)"
}
$needle = [byte[]]@(0..19 | ForEach-Object { [Convert]::ToByte($tbs.Substring(($_ * 2), 2), 16) })
Write-Host "TBS SHA-1 (KMRL) : $tbs"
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
    $offset = Find-Bytes -Haystack $data -Needle $needle
    $hit = ($offset -ge 0)
    if ($hit) { $blocked = $true }
    $verdict = 'not found'
    if ($hit) { $verdict = "FOUND at offset $offset" }
    Write-Host ("{0,-24} {1,8} bytes  {2}  KMRL hash: {3}" -f `
        (Split-Path -Leaf $p), $info.Length, $info.LastWriteTime.ToString('yyyy-MM-dd'), $verdict)
}
Write-Host ''
if ($blocked) {
    Write-Host 'RESULT: FAIL - this leaf IS blacklisted by the kernel on this machine.'
    Write-Host 'Drivers signed with it are refused (CI 3089 VerificationError=4, Kernel-PnP 219).'
    Write-Host 'Pick another leaf, rebuild CODESIGN_PFX_B64, and re-run this check.'
    exit 1
}
Write-Host 'RESULT: PASS - the leaf TBS SHA-1 was not found in any local CI policy file.'
Write-Host 'This does NOT prove the driver loads. Still check signtool verify /v /kp and the event log after install.'
Write-Host 'The KMRL grows with Windows Updates - re-run this check before every install.'
exit 0
