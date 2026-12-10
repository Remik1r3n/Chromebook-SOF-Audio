# Builds the five drivers (Release|x64), signs them, and puts one folder per
# driver into out\package.
#
#   powershell -ExecutionPolicy Bypass -File scripts\package.ps1
#
# Signing modes (-SignMode):
#   FakeSign (default) - a pre-2015-07-29 cross-signed code-signing leaf that
#                        is NOT revoked and NOT listed in the Windows
#                        kernel-mode revocation list (CodeIntegrity\driver.stl),
#                        its issuer CA and a Microsoft cross-certificate (/ac),
#                        plus a forged timestamp from OUR OWN local TSA.
#                        Designed to load without testsigning (no Test Mode
#                        watermark). The installer trusts only our own root.
#                        Known-bad leaves are rejected by fakesign.ps1 before
#                        any file is signed; run check-kmrl.ps1 on the target
#                        machine before installing, since driver.stl grows
#                        with Windows Updates.
#   Test               - the original self-signed "Chromebook SOF Audio Test"
#                        certificate; requires bcdedit /set testsigning on.
#
# All public signing assets live in driver-signing\. Private keys are never in
# the repository: locally they are read from signing-assets\, or from the
# gitignored private-files-no-upload\signing-assets\ staging folder when that
# is where the local checkout keeps them. In GitHub Actions
# driver-signing\scripts\restore-secrets.ps1 reconstructs them from base64
# secrets outside the workspace. See driver-signing\README.md.
param(
    [string]$Configuration = "Release",
    [ValidateSet("FakeSign", "Test")][string]$SignMode = "FakeSign",
    [string]$SigningDir = "",
    [string]$PfxPath = "",
    [string]$PfxPassword = "",
    [string]$TsaKeyPath = "",
    [string]$SignTime = "2016-01-31T00:00:00",
    [string]$CrossCert = "",
    [int]$TsaPort = 1003,
    [switch]$SystemTimeWorkaround
)

$ErrorActionPreference = "Stop"
$root = Split-Path -Parent $PSScriptRoot
$out = Join-Path $root "out\package"
$preferredKitVersion = "10.0.26100.0"
$kitRoot = "C:\Program Files (x86)\Windows Kits\10\bin"

# Prefer the maintainer's pinned WDK, but CI runners may ship a different SDK.
# Pick the newest installed version that has both tools, and pass THAT version
# to MSBuild so the build and the signing tools come from the same kit.
$kitBin = Join-Path $kitRoot "$preferredKitVersion\x64"
if (-not (Test-Path (Join-Path $kitBin "signtool.exe"))) {
    $found = Get-ChildItem $kitRoot -Directory -ErrorAction SilentlyContinue |
             Where-Object { Test-Path (Join-Path $_.FullName "x64\signtool.exe") } |
             Sort-Object Name -Descending | Select-Object -First 1
    if ($found) { $kitBin = Join-Path $found.FullName "x64" }
}
$kitVersion = Split-Path -Leaf (Split-Path -Parent $kitBin)
$signtool = Join-Path $kitBin "signtool.exe"
$inf2cat = Join-Path (Split-Path -Parent $kitBin) "x86\Inf2Cat.exe"
if (-not (Test-Path $signtool)) { throw "signtool.exe not found (looked under $kitRoot). Install the WDK." }
if (-not (Test-Path $inf2cat)) { throw "Inf2Cat.exe not found (looked under $kitRoot). Install the WDK." }

$msb = & "C:\Program Files (x86)\Microsoft Visual Studio\Installer\vswhere.exe" -version "[17.0,18.0)" -find "MSBuild\**\Bin\amd64\MSBuild.exe" | Select-Object -First 1
if (-not $msb) { throw "Visual Studio 2022 x64 MSBuild was not found." }

. (Join-Path $root "driver-signing\scripts\fakesign.ps1")

$useFake = ($SignMode -eq "FakeSign")
# Never leave the local TSA process or the staged TSA.key behind, even when
# the build fails. Stop-FakeSignTsa is a no-op when no TSA was started.
trap { Stop-FakeSignTsa; throw $_ }

New-Item -ItemType Directory -Force $out | Out-Null
$cert = $null

if ($useFake) {
    $null = Initialize-FakeSign -Root $root -PackageDir $out -SignToolPath $signtool `
        -SigningDir $SigningDir -PfxPath $PfxPath -PfxPassword $PfxPassword `
        -TsaKeyPath $TsaKeyPath -SignTime $SignTime -CrossCert $CrossCert `
        -TsaPort $TsaPort -SystemTimeWorkaround:$SystemTimeWorkaround
    # A previous Test-mode build may have left this behind; it must not ship.
    Remove-Item (Join-Path $out "cbsof-test.cer") -ErrorAction SilentlyContinue
} else {
    $certName = "Chromebook SOF Audio Test"
    $cert = Get-ChildItem Cert:\CurrentUser\My | Where-Object { $_.Subject -eq "CN=$certName" } | Select-Object -First 1
    if (-not $cert) {
        $cert = New-SelfSignedCertificate -Type CodeSigningCert -Subject "CN=$certName" `
            -CertStoreLocation Cert:\CurrentUser\My -KeyExportPolicy Exportable `
            -HashAlgorithm SHA256 -NotAfter (Get-Date).AddYears(10)
    }
    Export-Certificate -Cert $cert -FilePath (Join-Path $out "cbsof-test.cer") | Out-Null
    Remove-Item (Join-Path $out "signing.json") -ErrorAction SilentlyContinue
    Remove-Item (Join-Path $out "trust") -Recurse -Force -ErrorAction SilentlyContinue
    Write-Host "== test-signing mode (requires bcdedit /set testsigning on)"
}

# ---- build -------------------------------------------------------------------
$drivers = @(
    @{ Name = "sklhdaudbus"; Sln = "drivers\sklhdaudbus\sklhdaudbus.sln" },
    @{ Name = "da7219";      Sln = "drivers\da7219\da7219.sln" },
    @{ Name = "rt5682";      Sln = "drivers\rt5682\rt5682.sln" },
    @{ Name = "max98357a";   Sln = "drivers\max98357a\max98357a.sln" },
    @{ Name = "cbsof";       Sln = "drivers\cbsof\cbsof.sln" }
)
foreach ($d in $drivers) {
    Write-Host "== building $($d.Name)"
    & $msb (Join-Path $root $d.Sln) /t:Build /p:Configuration=$Configuration /p:Platform=x64 /p:WindowsTargetPlatformVersion=$kitVersion /p:SignMode=Off /p:EnableInf2Cat=false /m /nologo /v:m /nodeReuse:false
    if ($LASTEXITCODE -ne 0) { throw "$($d.Name) build failed" }
}

# ---- collect, catalog, sign -------------------------------------------------
function Collect($name, $sysPath, $infPath, $extra) {
    $dir = Join-Path $out $name
    if (Test-Path $dir) { Remove-Item -Recurse -Force $dir }
    New-Item -ItemType Directory $dir | Out-Null
    Copy-Item $sysPath, $infPath $dir
    foreach ($e in $extra) { Copy-Item $e $dir }

    # FakeSign mode dates the signature back into the PFX validity window. The
    # INF's DriverVer must agree, and Inf2Cat has to run AFTER the rewrite so
    # the catalog hashes the staged INF, not the source one.
    if ($useFake) { Set-FakeSignDriverVer (Join-Path $dir "$name.inf") }

    & $inf2cat /driver:$dir /os:10_X64 /uselocaltime
    if ($LASTEXITCODE -ne 0) { throw "Inf2Cat failed for $name" }

    $toSign = @(Get-ChildItem $dir -Include *.sys, *.cat -Recurse | ForEach-Object { $_.FullName })
    if ($useFake) {
        Invoke-FakeSignFiles $toSign
    } else {
        foreach ($f in $toSign) {
            & $signtool sign /fd SHA256 /sha1 $cert.Thumbprint /s My $f
            if ($LASTEXITCODE -ne 0) { throw "signtool failed on $f" }
        }
    }
}

$sys = Get-ChildItem -Path (Join-Path $root "drivers") -Recurse -Filter *.sys |
       Where-Object { $_.FullName -match "\\x64\\$Configuration\\" -or $_.FullName -match "\\build\\x64\\$Configuration\\" }
function FindSys($n) { $sys | Where-Object { $_.Name -eq "$n.sys" } | Sort-Object LastWriteTime -Descending | Select-Object -First 1 }
function FindInf($n) {
    $built = Get-ChildItem -Path (Join-Path $root "drivers") -Recurse -Filter "$n.inf" |
             Where-Object { $_.FullName -match "\\x64\\$Configuration\\" -or $_.FullName -match "\\build\\x64\\$Configuration\\" } |
             Sort-Object LastWriteTime -Descending | Select-Object -First 1
    if ($built) { return $built.FullName }
    return (Get-ChildItem -Path (Join-Path $root "drivers") -Recurse -Filter "$n.inf" | Select-Object -First 1).FullName
}

foreach ($d in $drivers | Where-Object { $_.Name -ne "cbsof" }) {
    Collect $d.Name (FindSys $d.Name).FullName (FindInf $d.Name) @()
}
$firmwareDir = Join-Path $root "drivers\cbsof\firmware"
$firmware = "sof-glk.ri", "spk.cbtp", "mic.cbtp", "dmic.cbtp",
            "sof-cml.ri", "cml-spk.cbtp", "cml-mic.cbtp", "cml-dmic.cbtp" |
            ForEach-Object { Join-Path $firmwareDir $_ }
Collect "cbsof" (FindSys "cbsof").FullName (FindInf "cbsof") $firmware

if ($useFake) { Complete-FakeSign }

Copy-Item (Join-Path $root "scripts\install-on-chromebook.ps1") $out
Copy-Item (Join-Path $root "scripts\get-3-logs.ps1") $out
$lic = Join-Path $out "licenses"
New-Item -ItemType Directory -Force $lic | Out-Null
Copy-Item (Join-Path $root "LICENSE") (Join-Path $lic "LICENSE-cbsof-MIT.txt")
Copy-Item (Join-Path $root "THIRD-PARTY-NOTICES.md") $lic
Copy-Item (Join-Path $root "drivers\sklhdaudbus\LICENSE.txt") (Join-Path $lic "LICENSE-sklhdaudbus-BSD3.txt")
Copy-Item (Join-Path $root "drivers\da7219\LICENSE.txt") (Join-Path $lic "LICENSE-da7219-Apache2.txt")
Copy-Item (Join-Path $root "drivers\rt5682\LICENSE.txt") (Join-Path $lic "LICENSE-rt5682-Apache2.txt")
Copy-Item (Join-Path $root "drivers\max98357a\LICENSE.txt") (Join-Path $lic "LICENSE-max98357a-Apache2.txt")
Copy-Item (Join-Path $root "drivers\cbsof\cbsof\pc\LICENSE-MS-PL.txt") (Join-Path $lic "LICENSE-SimpleAudioSample-MS-PL.txt")
Copy-Item (Join-Path $root "drivers\cbsof\firmware\LICENCE.Intel") (Join-Path $lic "LICENCE-SOF-firmware-Intel.txt")
if ($useFake) {
    # Full licence texts for the build-time signing tools, including FakeSign's
    # upstream disclaimer licence (research / non-commercial use only).
    $signLic = Join-Path $root "driver-signing\tools\licenses"
    foreach ($n in "LICENSE-FakeSign-MIT.txt", "DISCLAIMER-FakeSign-EN.txt",
                    "DISCLAIMER-FakeSign-ZHCN.txt", "LICENSE-FuckCertVerifyTimeValidity-MIT.txt") {
        Copy-Item (Join-Path $signLic $n) (Join-Path $lic $n)
    }
}
Remove-Item (Join-Path $out "devcon.exe") -ErrorAction SilentlyContinue   # no longer needed (newdev.dll)

# Ship the pre-install kernel diagnostics inside the release zip. On the target
# machine, run diagnostics\screen-candidates.ps1 ELEVATED: it finds candidates.json
# beside itself and signing.json one folder up, then reports the last CodeIntegrity
# 3089 error and which leaves are clean on THIS machine's driver.stl.
$diag = Join-Path $out "diagnostics"
New-Item -ItemType Directory -Force $diag | Out-Null
Copy-Item (Join-Path $root "driver-signing\candidates.json") $diag
Copy-Item (Join-Path $root "driver-signing\scripts\screen-candidates.ps1") $diag
Copy-Item (Join-Path $root "driver-signing\scripts\check-kmrl.ps1") $diag

Write-Host "Packages are in $out"

# ---- installer and zip (version from the source INF's DriverVer) -------------
# package-mode.ini lets install-on-chromebook.ps1 detect FakeSign vs Test in
# standalone ZIP extracts as well as installed folders.
$modeFile = Join-Path $out "package-mode.ini"
[System.IO.File]::WriteAllText($modeFile, ("[package]`r`nmode=$SignMode`r`n"),
    (New-Object System.Text.UTF8Encoding($false)))

$ver = (Select-String -Path (Join-Path $root "drivers\cbsof\cbsof\cbsof.inf") -Pattern 'DriverVer\s*=\s*[^,]+,(\d+\.\d+\.\d+)').Matches[0].Groups[1].Value
$isccCandidates = @(
    "$env:ProgramFiles\Inno Setup 7\ISCC.exe",
    "${env:ProgramFiles(x86)}\Inno Setup 7\ISCC.exe"
)
$iscc = $isccCandidates | Where-Object { Test-Path $_ } | Select-Object -First 1
if (-not $iscc) {
    $cmd = Get-Command "ISCC.exe" -ErrorAction SilentlyContinue
    if ($cmd) {
        $verLine = (& $cmd.Source --version 2>&1 | Out-String).Trim()
        if ($verLine -match '^(Inno Setup )?7\.') { $iscc = $cmd.Source }
    }
}
if ($iscc) {
    $isccVer = ((& $iscc --version 2>&1 | Out-String).Trim())
    Write-Host "== building installer with $iscc ($isccVer)"
    & $iscc /Q "/DAppVersion=$ver" "/DSignMode=$SignMode" "/DPackageDir=$out" "/DOutDir=$(Join-Path $root 'out\release')" (Join-Path $root "installer\cbsof.iss")
    if ($LASTEXITCODE -ne 0) { throw "installer build failed" }
}
else {
    Write-Host "Inno Setup 7 not found; skipping the Setup exe. Install Inno Setup 7 to build it."
}
$zipDir = Join-Path $root "out\release\cbsof-$ver"
Remove-Item $zipDir -Recurse -Force -ErrorAction SilentlyContinue
New-Item -ItemType Directory -Force $zipDir | Out-Null
Copy-Item (Join-Path $out "*") $zipDir -Recurse
Copy-Item (Join-Path $root "scripts\cleanup-safemode.ps1") $zipDir
$zip = Join-Path $root "out\release\cbsof-$ver.zip"
Remove-Item $zip -ErrorAction SilentlyContinue
Compress-Archive -Path $zipDir -DestinationPath $zip
Write-Host "Release files (version $ver) are in $(Join-Path $root 'out\release')"
