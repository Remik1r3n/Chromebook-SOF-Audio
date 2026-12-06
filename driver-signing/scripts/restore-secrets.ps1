# driver-signing\scripts\restore-secrets.ps1
#
# CI ONLY. Turns the private keys stored as base64 in GitHub Actions secrets
# back into files, OUTSIDE the repository, and exports their paths as env
# variables for the build step. Nothing here is ever committed.
#
#   $env:CODESIGN_PFX_B64        base64 of codesign.pfx
#   $env:TSA_KEY_B64             base64 of tsa.key (unencrypted PKCS#8 PEM)
#   $env:CODESIGN_PFX_PASSWORD   PFX password (plain text)
#
# The workflow calls this from its own step with those three secrets in env,
# then a later "if: always()" step deletes the output directory. See SECRETS.md.
#
# NOTE: keep this file ASCII-only (Windows PowerShell 5.1 reads BOM-less .ps1
# as ANSI).

param(
    [string]$OutDir = '',
    [string]$SigningDir = ''
)

$ErrorActionPreference = 'Stop'

if (-not $OutDir) {
    if ($env:RUNNER_TEMP) { $OutDir = Join-Path $env:RUNNER_TEMP 'cbsof-signing' }
    else { $OutDir = Join-Path ([System.IO.Path]::GetTempPath()) 'cbsof-signing' }
}

# The signing folder holds only PUBLIC material: certificates, tools, scripts.
if (-not $SigningDir) { $SigningDir = Split-Path -Parent $PSScriptRoot }
if (-not (Test-Path $SigningDir)) { throw "Signing folder not found: $SigningDir" }
$SigningDir = (Resolve-Path $SigningDir).Path

foreach ($name in @('CODESIGN_PFX_B64', 'TSA_KEY_B64', 'CODESIGN_PFX_PASSWORD')) {
    $v = [Environment]::GetEnvironmentVariable($name)
    if ([string]::IsNullOrWhiteSpace($v)) {
        throw "Missing GitHub secret: $name. See driver-signing\SECRETS.md."
    }
}

$pfxB64 = [Environment]::GetEnvironmentVariable('CODESIGN_PFX_B64')
$keyB64 = [Environment]::GetEnvironmentVariable('TSA_KEY_B64')
$password = [Environment]::GetEnvironmentVariable('CODESIGN_PFX_PASSWORD')

# GitHub's UI sometimes adds surrounding whitespace or hard wraps a pasted
# value. Strip it before decoding; never echo the value to the log.
$pfxB64 = ($pfxB64 -replace '\s', '')
$keyB64 = ($keyB64 -replace '\s', '')
if (($pfxB64.Length % 4) -ne 0 -or ($keyB64.Length % 4) -ne 0) {
    throw 'The base64 secrets have an invalid length (not a multiple of 4). Re-run driver-signing\scripts\export-secrets.ps1.'
}

try {
    $pfxBytes = [Convert]::FromBase64String($pfxB64)
    $keyBytes = [Convert]::FromBase64String($keyB64)
} catch {
    throw "Could not base64-decode the signing secrets: $_"
}
if ($pfxBytes.Length -lt 100) { throw 'CODESIGN_PFX_B64 decoded to almost nothing; the secret is probably truncated.' }
if ($keyBytes.Length -lt 100) { throw 'TSA_KEY_B64 decoded to almost nothing; the secret is probably truncated.' }

New-Item -ItemType Directory -Force $OutDir | Out-Null
$pfxPath = Join-Path $OutDir 'codesign.pfx'
$keyPath = Join-Path $OutDir 'tsa.key'
$pwPath  = Join-Path $OutDir 'pfx-password.txt'
[System.IO.File]::WriteAllBytes($pfxPath, $pfxBytes)
[System.IO.File]::WriteAllBytes($keyPath, $keyBytes)
[System.IO.File]::WriteAllText($pwPath, $password, ([System.Text.UTF8Encoding]::new($false)))

# Never let the password appear in the log.
Write-Output "::add-mask::$password"

# Persist for the following steps. Keep every value on one line: the GITHUB_ENV
# file is parsed line by line. Paths and the password contain no newlines.
$vars = @(
    "CBSOF_SIGNING_DIR=$SigningDir"
    "CBSOF_SIGNING_PFX=$pfxPath"
    "CBSOF_TSA_KEY=$keyPath"
    "CBSOF_SIGNING_PFX_PASSWORD=$password"
)
if ($env:GITHUB_ENV) {
    $enc = [System.Text.UTF8Encoding]::new($false)
    [System.IO.File]::AppendAllText($env:GITHUB_ENV, (($vars -join "`n") + "`n"), $enc)
} else {
    # Local invocation: only affect this process.
    foreach ($line in $vars) {
        $i = $line.IndexOf('=')
        [Environment]::SetEnvironmentVariable($line.Substring(0, $i), $line.Substring($i + 1), 'Process')
    }
}

Write-Host "Signing secrets restored to $OutDir (outside the repository)."
Write-Host "Public signing folder: $SigningDir"
