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
# FuckCertVerifyTime), pass -SourcePfxPath / -SourcePfxPassword. The helper
# keeps only the certificate that owns the private key, which cuts the base64
# secret from ~55 KB to ~4 KB.
#
# NOTE: keep this file ASCII-only (Windows PowerShell 5.1 reads BOM-less .ps1
# as ANSI).

param(
    [string]$PfxPath = '',
    [string]$TsaKeyPath = '',
    [string]$Password = '',
    [string]$OutDir = '',
    [string]$SourcePfxPath = '',
    [string]$SourcePfxPassword = ''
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
    $flags = [System.Security.Cryptography.X509Certificates.X509KeyStorageFlags]'Exportable, PersistKeySet'
    $bag = New-Object System.Security.Cryptography.X509Certificates.X509Certificate2Collection
    $bag.Import($SourcePfxPath, $SourcePfxPassword, $flags)
    $leaf = @($bag | Where-Object { $_.HasPrivateKey }) | Select-Object -First 1
    if (-not $leaf) { throw "No certificate with a private key in $SourcePfxPath" }
    $pfxBytes = $leaf.Export([System.Security.Cryptography.X509Certificates.X509ContentType]::Pkcs12, $Password)
    [System.IO.File]::WriteAllBytes($PfxPath, $pfxBytes)
    $der = $leaf.Export([System.Security.Cryptography.X509Certificates.X509ContentType]::Cert)
    $b64der = [Convert]::ToBase64String($der, [Base64FormattingOptions]::InsertLineBreaks)
    $certPath = Join-Path (Split-Path -Parent $PSScriptRoot) 'certs\codesign-leaf.cer'
    [System.IO.File]::WriteAllText($certPath,
        "-----BEGIN CERTIFICATE-----`n$b64der`n-----END CERTIFICATE-----`n",
        ([System.Text.UTF8Encoding]::new($false)))
    Write-Host "Repacked PFX ($($pfxBytes.Length) bytes) and refreshed certs\codesign-leaf.cer"
    Write-Host "Leaf: $($leaf.Subject)"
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
