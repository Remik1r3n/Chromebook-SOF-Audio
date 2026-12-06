# driver-signing\scripts\make-ca.ps1
#
# One-time, LOCAL. Re-issues YOUR OWN timestamp root CA using the CA private
# key from MyCerts\ (or private-files-no-upload\MyCerts\), and issues the TSA
# responder certificate under it. Both
# get a 2000-01-01 .. 2099-12-31 validity window, because Windows validates
# the forged timestamp chain at the FORGED time (2015-01-01), not today.
#
#   powershell -ExecutionPolicy Bypass -File driver-signing\scripts\make-ca.ps1
#   powershell -ExecutionPolicy Bypass -File driver-signing\scripts\export-secrets.ps1
#
# Only the certificates are public (driver-signing\certs\). The keys go to
# signing-assets\ca\ (or the private-files-no-upload\ staging folder) and are
# gitignored. Update the GitHub secrets after any regeneration, and re-install
# on machines that trusted the previous root.
#
# Requires openssl on PATH. Git for Windows ships one at
# "C:\Program Files\Git\usr\bin\openssl.exe".
#
# NOTE: keep this file ASCII-only (Windows PowerShell 5.1 reads BOM-less .ps1
# as ANSI).

param(
    [string]$CaKey = '',
    [string]$OpenSsl = 'openssl',
    [string]$RootSubject = '/CN=Lapis Apple Jun UWP CA',
    [string]$TsaSubject = '/CN=Remi Chromebook SOF Timestamp Responder',
    [string]$StartDate = '20000101000000Z',
    [string]$EndDate = '20991231235959Z',
    [string]$WorkDir = ''
)

$ErrorActionPreference = 'Stop'
$root = Split-Path -Parent (Split-Path -Parent $PSScriptRoot)
$signingDir = Join-Path $root 'driver-signing'
$certs = Join-Path $signingDir 'certs'
# Private material normally lives in signing-assets\ and MyCerts\. Local
# checkouts may keep them inside private-files-no-upload\, which is gitignored.
$privateRoot = Join-Path $root 'signing-assets'
if (-not (Test-Path $privateRoot)) {
    $privateRoot = Join-Path $root 'private-files-no-upload\signing-assets'
}
$myCerts = Join-Path $root 'MyCerts'
if (-not (Test-Path $myCerts)) {
    $myCerts = Join-Path $root 'private-files-no-upload\MyCerts'
}
$private = Join-Path $privateRoot 'ca'
New-Item -ItemType Directory -Force $certs | Out-Null
New-Item -ItemType Directory -Force $private | Out-Null

if (-not $CaKey) { $CaKey = Join-Path $myCerts 'LaJCA.pvk' }
if (-not (Test-Path $CaKey)) { throw "CA private key not found: $CaKey" }

$workProvided = [bool]$WorkDir
if (-not $WorkDir) {
    $WorkDir = Join-Path ([System.IO.Path]::GetTempPath()) ('cbsof-ca-' + [guid]::NewGuid().ToString('N'))
}
if ($WorkDir -match '\s') {
    throw "The CA work path contains spaces and openssl ca cannot parse its config file: $WorkDir`nPass -WorkDir with a path without spaces (e.g. C:\cbsof-ca)."
}
$work = $WorkDir
New-Item -ItemType Directory -Force $work | Out-Null

function Invoke-OpenSsl {
    param([string[]]$OsslArgs)
    $prev = $ErrorActionPreference
    $ErrorActionPreference = 'Continue'
    try {
        $out = & $OpenSsl @OsslArgs 2>&1 | Out-String
        $code = $LASTEXITCODE
    } finally { $ErrorActionPreference = $prev }
    if ($code -ne 0) { throw "openssl $($OsslArgs -join ' ') failed (exit $code):`n$out" }
    return $out
}

# MyCerts\LaJCA.pvk is an unencrypted Microsoft PVK: 20-byte header, optional
# salt, 4-byte blob length, then a CAPI PRIVATEKEYBLOB. OpenSSL reads that blob
# directly with -inform MSBLOB. No password is involved.
$caKeyPem = Join-Path $work 'ca.key'
if ($CaKey -match '\.(pvk)$') {
    $b = [System.IO.File]::ReadAllBytes($CaKey)
    if ($b.Length -lt 28) { throw "PVK is too short: $CaKey" }
    $saltLen = [BitConverter]::ToInt32($b, 16)
    $off = 20 + $saltLen + 4
    $blobLen = [BitConverter]::ToInt32($b, 20 + $saltLen)
    if ($off + $blobLen -gt $b.Length) { throw "Malformed PVK: $CaKey" }
    $blob = [byte[]]::new($blobLen)
    [Array]::Copy($b, $off, $blob, 0, $blobLen)
    $blobPath = Join-Path $work 'ca.blob'
    [System.IO.File]::WriteAllBytes($blobPath, $blob)
    Invoke-OpenSsl @('rsa', '-inform', 'MSBLOB', '-in', $blobPath, '-out', $caKeyPem) | Out-Null
} else {
    Copy-Item $CaKey $caKeyPem -Force
}
if (-not (Test-Path $caKeyPem)) { throw "Could not convert the CA key to PEM: $CaKey" }

$dir = $work.Replace('\', '/')
$cnf = Join-Path $work 'openssl.cnf'
@"
[ ca ]
default_ca = CA_default

[ CA_default ]
dir             = $dir
database        = `$dir/index.txt
serial          = `$dir/serial
new_certs_dir   = `$dir
default_md      = sha256
policy          = policy_any
copy_extensions = none
unique_subject  = no

[ policy_any ]
commonName = supplied

[ req ]
prompt             = no
distinguished_name = dn

[ dn ]
CN = unused

[ v3_ca ]
basicConstraints       = critical,CA:TRUE,pathlen:0
keyUsage               = critical,keyCertSign,cRLSign
subjectKeyIdentifier   = hash
authorityKeyIdentifier = keyid:always

[ v3_tsa ]
basicConstraints       = critical,CA:FALSE
keyUsage               = critical,digitalSignature
extendedKeyUsage       = critical,timeStamping
subjectKeyIdentifier   = hash
authorityKeyIdentifier = keyid,issuer
"@ | Set-Content $cnf -Encoding ASCII
[System.IO.File]::WriteAllText((Join-Path $work 'index.txt'), '', [System.Text.Encoding]::ASCII)
[System.IO.File]::WriteAllText((Join-Path $work 'serial'), "1000`n", [System.Text.Encoding]::ASCII)

Write-Host '== re-issuing the own root CA (same key, backdated validity)'
Invoke-OpenSsl @('req', '-new', '-sha256', '-key', $caKeyPem, '-out', (Join-Path $work 'ca.csr'),
                 '-subj', $RootSubject, '-config', $cnf) | Out-Null
Invoke-OpenSsl @('ca', '-selfsign', '-batch', '-notext', '-config', $cnf, '-keyfile', $caKeyPem,
                 '-in', (Join-Path $work 'ca.csr'), '-out', (Join-Path $work 'root-ca.cer'),
                 '-startdate', $StartDate, '-enddate', $EndDate, '-extensions', 'v3_ca') | Out-Null

Write-Host '== issuing the TSA responder certificate'
$tsaPlain = Join-Path $work 'tsa-plain.key'
$tsaKey = Join-Path $work 'tsa.key'
Invoke-OpenSsl @('genrsa', '-out', $tsaPlain, '2048') | Out-Null
Invoke-OpenSsl @('pkcs8', '-topk8', '-nocrypt', '-in', $tsaPlain, '-out', $tsaKey) | Out-Null
Invoke-OpenSsl @('req', '-new', '-sha256', '-key', $tsaKey, '-out', (Join-Path $work 'tsa.csr'),
                 '-subj', $TsaSubject, '-config', $cnf) | Out-Null
Invoke-OpenSsl @('ca', '-batch', '-notext', '-config', $cnf, '-keyfile', $caKeyPem,
                 '-cert', (Join-Path $work 'root-ca.cer'), '-in', (Join-Path $work 'tsa.csr'),
                 '-out', (Join-Path $work 'tsa.crt'), '-startdate', $StartDate,
                 '-enddate', $EndDate, '-extensions', 'v3_tsa') | Out-Null

$verify = Invoke-OpenSsl @('verify', '-CAfile', (Join-Path $work 'root-ca.cer'),
                          (Join-Path $work 'tsa.crt'))
if ($verify -notmatch 'OK') { throw "The generated TSA chain does not verify:`n$verify" }

Copy-Item (Join-Path $work 'root-ca.cer') (Join-Path $certs 'root-ca.cer') -Force
Copy-Item (Join-Path $work 'tsa.crt')     (Join-Path $certs 'tsa.crt') -Force
Copy-Item $caKeyPem (Join-Path $private 'ca.key') -Force
Copy-Item $tsaKey   (Join-Path $private 'tsa.key') -Force

$rootCert = [System.Security.Cryptography.X509Certificates.X509Certificate2]::new((Join-Path $certs 'root-ca.cer'))
Write-Host "== own root: $($rootCert.Subject), thumbprint $($rootCert.Thumbprint)"
Write-Host '== public certificates updated in driver-signing\certs'
Write-Host '== private keys kept under the gitignored signing-assets\ca folder'
Write-Host '== NEXT: run export-secrets.ps1 and update TSA_KEY_B64 in GitHub; re-install on machines trusting the old root.'
# Never leave CA / TSA private keys in a scratch directory, even when the
# caller supplied -WorkDir and wants to keep the rest of its contents.
foreach ($secret in @('ca.blob', 'ca.key', 'tsa-plain.key', 'tsa.key')) {
    Remove-Item (Join-Path $work $secret) -Force -ErrorAction SilentlyContinue
}
if (-not $workProvided) { Remove-Item $work -Recurse -Force -ErrorAction SilentlyContinue }
