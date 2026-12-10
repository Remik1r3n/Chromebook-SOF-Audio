# driver-signing\scripts\export-secrets.ps1
#
# LOCAL, ONE-TIME helper. Writes the three values you paste into the GitHub
# Actions secrets UI as plain text files in signing-assets\secrets\, or in
# private-files-no-upload\signing-assets\secrets\ when the private material is
# staged there. Both are gitignored. It never prints secrets to the console.
#
#   powershell -ExecutionPolicy Bypass -File driver-signing\scripts\export-secrets.ps1
#
# To rebuild the clean PFX from a bulky source PFX (e.g. the one vendored in
# FuckCertVerifyTime), pass -SourcePfxPath / -SourcePfxPassword and ALWAYS pass
# -SourceThumbprint (or -SourceIndex). That PFX holds many certificates that
# all carry a private key; picking the first one blindly selects an expired and
# revoked leaf (the WoSign certificate), which Windows will never load.
# -SourceChainPath bundles the issuer CA certificate into the exported PFX so
# signtool can put the whole signing chain into the Authenticode blob. When
# omitted, certs\codesign-intermediate.cer is used if it exists.
#
# A leaf that looks clean in X509Chain can still be blacklisted by the Windows
# kernel-mode revocation list (CodeIntegrity\driver.stl). Run check-kmrl.ps1 on
# the target machine before choosing a thumbprint; this script warns about the
# leaves already known to be unusable.
#
# NOTE: keep this file ASCII-only (Windows PowerShell 5.1 reads BOM-less .ps1
# as ANSI).

param(
    [string]$PfxPath = '',
    [string]$TsaKeyPath = '',
    [string]$Password = '',
    [string]$OutDir = '',
    [string]$SourcePfxPath = '',
    [string]$SourcePfxPassword = '',
    [string]$SourceThumbprint = '',
    [int]$SourceIndex = -1,
    [string]$SourceChainPath = ''
)

$ErrorActionPreference = 'Stop'
$root = Split-Path -Parent (Split-Path -Parent $PSScriptRoot)
$private = Join-Path $root 'signing-assets'
if (-not (Test-Path $private)) {
    # Local checkouts keep private material in the gitignored staging folder.
    $private = Join-Path $root 'private-files-no-upload\signing-assets'
}
if (-not $PfxPath)    { $PfxPath = Join-Path $private 'ca\codesign.pfx' }
if (-not $TsaKeyPath)  { $TsaKeyPath = Join-Path $private 'ca\tsa.key' }
if (-not $OutDir)      { $OutDir = Join-Path $private 'secrets' }
New-Item -ItemType Directory -Force $OutDir | Out-Null

$passwordFile = Join-Path $OutDir 'CODESIGN_PFX_PASSWORD.txt'
if (-not $Password) {
    if (Test-Path $passwordFile) { $Password = (Get-Content $passwordFile -Raw).Trim() }
    else {
        $bytes = [byte[]]::new(24)
        $rng = [System.Security.Cryptography.RNGCryptoServiceProvider]::new()
        $rng.GetBytes($bytes)
        $rng.Dispose()
        $Password = -join ($bytes | ForEach-Object { $_.ToString('x2') })
    }
}

if ($SourcePfxPath) {
    if (-not (Test-Path $SourcePfxPath)) { throw "Source PFX not found: $SourcePfxPath" }
    if (-not $SourceThumbprint -and $SourceIndex -lt 0) {
        throw "A bulky source PFX contains several certificates with private keys. Pass -SourceThumbprint <SHA1> or -SourceIndex <n>; refusing to pick one blindly."
    }
    $flags = [System.Security.Cryptography.X509Certificates.X509KeyStorageFlags]'Exportable, PersistKeySet'
    $bag = New-Object System.Security.Cryptography.X509Certificates.X509Certificate2Collection
    $bag.Import($SourcePfxPath, $SourcePfxPassword, $flags)
    $candidates = @($bag | Where-Object { $_.HasPrivateKey })
    if ($candidates.Count -eq 0) { throw "No certificate with a private key in $SourcePfxPath" }

    if ($SourceThumbprint) {
        $wanted = ($SourceThumbprint -replace '[^0-9A-Fa-f]', '').ToUpperInvariant()
        $hits = @($candidates | Where-Object { $_.Thumbprint.ToUpperInvariant() -eq $wanted })
        if ($hits.Count -ne 1) {
            $seen = (@($candidates | ForEach-Object { "$($_.Thumbprint)  $($_.Subject)" }) -join "`n")
            throw "No unique certificate with thumbprint $wanted in $SourcePfxPath. Available:`n$seen"
        }
        $leaf = $hits[0]
    } else {
        if ($SourceIndex -ge $candidates.Count) {
            throw "SourceIndex $SourceIndex is out of range (0..$($candidates.Count - 1))."
        }
        $leaf = $candidates[$SourceIndex]
    }

    # Leaves already proven unusable on a real Windows kernel. They are clean
    # in user mode but listed in driver.stl (SHA-1 or SHA-256 TBS region), so a
    # green signtool /kp will NOT save them (CodeIntegrity 3089,
    # VerificationError=4). Both TBS hashes must be screened.
    $blockedLeaves = @(
        '6BC9649368643760190234FBB8395F4CACC2C9CB',
        'DF788AA00EB400B552923518108EB1D4F5B7176B',
        'D715230B535C8937B469632EC6158761FD18AD21',
        'A7DC8CB973EF5F54AF0889549D84DEE51A7DB839',
        'FE6885F629D920DCE90FB03F0DB7B95709811C0D'
    )
    if ($blockedLeaves -contains $leaf.Thumbprint.ToUpperInvariant()) {
        Write-Warning "Leaf $($leaf.Thumbprint) is revoked or blacklisted by the Windows kernel KMRL. Drivers signed with it will not load. Run driver-signing\scripts\check-kmrl.ps1 on the target machine and pick a different thumbprint."
    }

    $exportBag = New-Object System.Security.Cryptography.X509Certificates.X509Certificate2Collection
    $exportBag.Add($leaf) | Out-Null
    if (-not $SourceChainPath) {
        $defaultChain = Join-Path (Split-Path -Parent $PSScriptRoot) 'certs\codesign-intermediate.cer'
        if (Test-Path $defaultChain) { $SourceChainPath = $defaultChain }
    }
    if ($SourceChainPath) {
        if (-not (Test-Path $SourceChainPath)) { throw "Chain certificate not found: $SourceChainPath" }
        $extra = New-Object System.Security.Cryptography.X509Certificates.X509Certificate2Collection
        $extra.Import($SourceChainPath)
        foreach ($c in $extra) { $exportBag.Add($c) | Out-Null }
        Write-Host "Bundled $($extra.Count) issuer certificate(s) from $SourceChainPath"
    }
    try {
        $pfxBytes = $exportBag.Export([System.Security.Cryptography.X509Certificates.X509ContentType]::Pkcs12, $Password)
    } catch {
        Write-Warning "Could not bundle the issuer CA ($($_.Exception.Message)); exporting the leaf only. The signing machine must then already have the intermediate CA."
        $pfxBytes = $leaf.Export([System.Security.Cryptography.X509Certificates.X509ContentType]::Pkcs12, $Password)
    }
    [System.IO.File]::WriteAllBytes($PfxPath, $pfxBytes)
    $der = $leaf.Export([System.Security.Cryptography.X509Certificates.X509ContentType]::Cert)
    $b64der = [Convert]::ToBase64String($der, [Base64FormattingOptions]::InsertLineBreaks)
    $certPath = Join-Path (Split-Path -Parent $PSScriptRoot) 'certs\codesign-leaf.cer'
    [System.IO.File]::WriteAllText($certPath,
        "-----BEGIN CERTIFICATE-----`n$b64der`n-----END CERTIFICATE-----`n",
        ([System.Text.UTF8Encoding]::new($false)))
    Write-Host "Repacked PFX ($($pfxBytes.Length) bytes) and refreshed certs\codesign-leaf.cer"
    Write-Host "Leaf: $($leaf.Subject) [$($leaf.Thumbprint)]"
}

if (-not (Test-Path $PfxPath))   { throw "PFX not found: $PfxPath" }
if (-not (Test-Path $TsaKeyPath)) { throw "TSA key not found: $TsaKeyPath" }

function Write-Base64Secret {
    param([string]$Source, [string]$Name)
    $b64 = [Convert]::ToBase64String([System.IO.File]::ReadAllBytes($Source))
    if ($b64.Length -gt 65000) { throw "$Name is $($b64.Length) chars, too close to GitHub's 64 KB secret limit." }
    [System.IO.File]::WriteAllText((Join-Path $OutDir $Name), $b64, ([System.Text.UTF8Encoding]::new($false)))
    return $b64.Length
}

$n1 = Write-Base64Secret $PfxPath   'CODESIGN_PFX_B64.txt'
$n2 = Write-Base64Secret $TsaKeyPath 'TSA_KEY_B64.txt'
[System.IO.File]::WriteAllText($passwordFile, $Password, ([System.Text.UTF8Encoding]::new($false)))

$summary = @(
    'GitHub repository -> Settings -> Secrets and variables -> Actions -> New repository secret'
    ''
    ('CODESIGN_PFX_B64       <- {0}  ({1} chars)' -f (Join-Path $OutDir 'CODESIGN_PFX_B64.txt'), $n1)
    ('TSA_KEY_B64            <- {0}  ({1} chars)' -f (Join-Path $OutDir 'TSA_KEY_B64.txt'), $n2)
    ('CODESIGN_PFX_PASSWORD  <- {0}' -f $passwordFile)
    ''
    'These three files contain private material. signing-assets\ and private-files-no-upload\ are gitignored; never paste them anywhere else.'
) -join "`n"
[System.IO.File]::WriteAllText((Join-Path $OutDir 'github-secrets.txt'), ($summary + "`n"),
    ([System.Text.UTF8Encoding]::new($false)))

Write-Host "Wrote three secret files to $OutDir (values not printed)."
Write-Host "See $(Join-Path $OutDir 'github-secrets.txt') for the mapping."
