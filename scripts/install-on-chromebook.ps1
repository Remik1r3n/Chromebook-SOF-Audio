# Chromebook SOF Audio (open) - install / uninstall / maintenance script.
#
#   .\install-on-chromebook.ps1                     install (or update) the open cbsof DSP driver
#   .\install-on-chromebook.ps1 -Setup              full install, used by the Inno Setup wizard
#   .\install-on-chromebook.ps1 -Uninstall          remove EVERYTHING this install added
#   .\install-on-chromebook.ps1 -ShowLog            show what cbsof reported
#   .\install-on-chromebook.ps1 -Restore            switch the DSP device back to Coolstar's driver
#   .\install-on-chromebook.ps1 -ClearGuard         let cbsof try the DSP again after a crash
#   .\install-on-chromebook.ps1 -Finish             one-time startup task (Test packages only)
#
# Two package types are supported and are detected at runtime from
# package-mode.ini / signing.json / cbsof-test.cer:
#
#   FakeSign  - forged-timestamp signature chaining to OUR OWN timestamp CA.
#               No test signing, no watermark, no BCD change. The installer
#               imports exactly the root listed in signing.json.
#   Test      - legacy self-signed test certificate. Requires
#               "bcdedit /set testsigning on" AND one restart to activate it.
#               The driver swap is deferred to a one-time startup task so the
#               whole install needs ONE restart, not two.
#
# -Options takes a comma-separated list of ENABLED steps. An empty -Options
# (manual invocation) means "do everything"; the literal token "none" means
# "do nothing". The wizard always passes an explicit list, so unchecking every
# box is honoured. See installer/cbsof.iss for the matching checkbox list.
#
# Install writes install-state.json (what was added), install-result.ini
# (machine-readable result for the wizard) and install-guide.txt (step by step
# user guidance). Uninstall reads install-state.json and removes exactly those
# objects, then writes %SystemRoot%\Temp\cbsof-uninstall-result.ini.
#
# Keep this file PURE ASCII: Windows PowerShell 5.1 reads BOM-less .ps1 as ANSI.
param(
    [switch]$Restore,
    [switch]$ShowLog,
    [switch]$ClearGuard,
    [switch]$Setup,
    [switch]$Uninstall,
    [switch]$Finish,
    [string]$Options = '',
    [string]$RestartPreference = 'auto',
    [string]$TestSigning = 'ask',
    [string]$ExpectedMode = ''
)

$ErrorActionPreference = "Stop"
$here = $PSScriptRoot

$script:Steps = New-Object System.Collections.ArrayList
$script:AddedDrivers = New-Object System.Collections.ArrayList
$script:Warnings = New-Object System.Collections.ArrayList
$script:PackageMode = 'FakeSign'
$script:Failed = $false
$script:Staged = $false

$progress = Join-Path $here "install-progress.txt"
$statePath = Join-Path $here "install-state.json"
$resultIni = Join-Path $here "install-result.ini"
$guidePath = Join-Path $here "install-guide.txt"
$finishPath = Join-Path $here "install-finish.txt"
$taskName = "Chromebook SOF Audio - finish setup"
$uninstResultIni = Join-Path $env:SystemRoot "Temp\cbsof-uninstall-result.ini"

$utf8 = New-Object System.Text.UTF8Encoding($false)

# Every step is logged immediately, both to the console and to a file, so a
# crash in the middle still leaves a record of how far it got.
function Step($msg) {
    Write-Host $msg
    [void]$script:Steps.Add($msg)
    [System.IO.File]::AppendAllText($progress, ("{0} {1}`r`n" -f (Get-Date -Format HH:mm:ss), $msg), $utf8)
}

function Warn($msg) {
    Write-Host "WARNING: $msg"
    [void]$script:Warnings.Add($msg)
    Step "WARNING: $msg"
}

function ConvertTo-OptionSet($value, $allowed) {
    $set = @{}
    if ($value -eq '' -or $value -eq 'all' -or $value -eq '*') {
        foreach ($a in $allowed) { $set[$a] = $true }
    } elseif ($value -eq 'none') {
        foreach ($a in $allowed) { $set[$a] = $false }
    } else {
        foreach ($a in $allowed) { $set[$a] = $false }
        foreach ($tok in ($value -split '[,; ]+')) {
            if ($tok -eq '') { continue }
            $set[$tok] = $true
        }
    }
    return $set
}

function Get-PackageMode {
    $p = Join-Path $here "package-mode.ini"
    if (Test-Path $p) {
        foreach ($line in (Get-Content $p)) {
            if ($line -match '^\s*mode\s*=\s*(\S+)') { return $Matches[1] }
        }
    }
    $sj = Join-Path $here "signing.json"
    if (Test-Path $sj) {
        try {
            $m = Get-Content $sj -Raw -Encoding UTF8 | ConvertFrom-Json
            if ($m.mode -eq 'FakeSign') { return 'FakeSign' }
        } catch { }
    }
    if (Test-Path (Join-Path $here "cbsof-test.cer")) { return 'Test' }
    return 'Legacy'
}

# signing.json is written by driver-signing\scripts\fakesign.ps1 at build time.
function Get-SigningMode {
    $p = Join-Path $here "signing.json"
    if (-not (Test-Path $p)) { return $null }
    try {
        $m = Get-Content $p -Raw -Encoding UTF8 | ConvertFrom-Json
        if ($m.mode -eq 'FakeSign') { return $m }
    } catch { }
    return $null
}

function Read-State {
    if (Test-Path $statePath) {
        try { return (Get-Content $statePath -Raw -Encoding UTF8 | ConvertFrom-Json) } catch { }
    }
    return $null
}

function Write-State($obj) {
    [System.IO.File]::WriteAllText($statePath, ($obj | ConvertTo-Json -Depth 6), $utf8)
}

function Write-Result($ok, $code, $restart, $reason, $err) {
    $script:Failed = (-not $ok)
    $lines = @(
        '[result]',
        ('ok=' + $(if ($ok) { '1' } else { '0' })),
        "exitCode=$code",
        "mode=$($script:PackageMode)",
        ('restart=' + $(if ($restart) { '1' } else { '0' })),
        "restartReason=$reason",
        "error=$err"
    )
    [System.IO.File]::WriteAllText($resultIni, (($lines -join "`r`n") + "`r`n"), $utf8)
}

function Write-Guide($restart, $reason) {
    $g = New-Object System.Collections.ArrayList
    [void]$g.Add('Chromebook SOF Audio (open) - installation guide')
    [void]$g.Add('=================================================')
    [void]$g.Add("Package type : $($script:PackageMode)")
    [void]$g.Add("Restart preference : $RestartPreference")
    [void]$g.Add('')
    [void]$g.Add('STEP BY STEP - what this setup just did:')
    $i = 1
    foreach ($s in $script:Steps) {
        [void]$g.Add(('  {0}. {1}' -f $i, $s))
        $i++
    }
    [void]$g.Add('')
    [void]$g.Add('STEP BY STEP - what you need to do next:')
    if ($script:Failed) {
        [void]$g.Add('  INSTALLATION DID NOT COMPLETE. Nothing is active yet.')
        [void]$g.Add('  Fix the error listed above, then run this installer again.')
        [void]$g.Add('  No restart is required for a failed run.')
    } elseif ($restart) {
        if ($reason -eq 'activate-testsigning') {
            [void]$g.Add('  Step 1 of 2 : Finish the wizard. Windows will restart ONCE.')
            [void]$g.Add('                This restart is required to activate test signing.')
            [void]$g.Add('  Step 2 of 2 : After the restart, a one-time startup task switches')
            [void]$g.Add('                the audio DSP to cbsof automatically (~30 seconds).')
            [void]$g.Add('                No second restart and no manual action are needed.')
            [void]$g.Add('  TOTAL       : ONE restart for the whole installation.')
        } elseif ($reason -eq 'device-enumeration') {
            [void]$g.Add('  Step 1 of 1 : Finish the wizard. Windows will restart ONCE so the')
            [void]$g.Add('                bus driver can create the audio DSP device.')
            [void]$g.Add('  TOTAL       : ONE restart for the whole installation.')
        } elseif ($reason -eq 'bcd-change') {
            [void]$g.Add('  Step 1 of 1 : Finish the wizard. Windows will restart ONCE so the')
            [void]$g.Add('                boot configuration change takes effect.')
            [void]$g.Add('  TOTAL       : ONE restart for the whole installation.')
        } else {
            [void]$g.Add('  Step 1 of 1 : Finish the wizard. Windows will restart ONCE so the')
            [void]$g.Add('                driver change takes effect.')
            [void]$g.Add('  TOTAL       : ONE restart for the whole installation.')
        }
        if ($RestartPreference -eq 'manual') {
            [void]$g.Add('')
            [void]$g.Add('  You chose MANUAL restart: Windows will NOT restart by itself.')
            [void]$g.Add('  Please restart the PC yourself as soon as the wizard closes.')
        }
    } else {
        [void]$g.Add('  No restart is needed. The driver is already active.')
        [void]$g.Add('  If there is no sound, disable and re-enable the audio DSP device')
        [void]$g.Add('  in Device Manager, or restart once manually.')
    }
    [void]$g.Add('')
    [void]$g.Add('Notes:')
    if ($script:PackageMode -eq 'FakeSign') {
        [void]$g.Add('  - No test signing was enabled. There is no Test Mode watermark.')
        [void]$g.Add('  - Exactly one certificate (our own timestamp CA root) was trusted.')
        [void]$g.Add('    The uninstaller removes it by thumbprint.')
    } else {
        [void]$g.Add('  - This package uses a self-signed TEST certificate.')
        [void]$g.Add('  - Test signing was enabled for it; the Test Mode watermark is normal.')
        [void]$g.Add('  - The uninstaller asks whether to turn test signing off again.')
    }
    if ($script:Warnings.Count -gt 0) {
        [void]$g.Add('')
        [void]$g.Add('WARNINGS:')
        foreach ($w in $script:Warnings) { [void]$g.Add("  - $w") }
    }
    [void]$g.Add('')
    [void]$g.Add('Full step log : install-progress.txt')
    [System.IO.File]::WriteAllText($guidePath, (($g.ToArray() -join "`r`n") + "`r`n"), $utf8)
}

function Write-UninstallResult($restart, $reason) {
    $lines = @(
        '[result]',
        ('restart=' + $(if ($restart) { '1' } else { '0' })),
        "reason=$reason"
    )
    [System.IO.File]::WriteAllText($uninstResultIni, (($lines -join "`r`n") + "`r`n"), $utf8)
}

# ---- device helpers --------------------------------------------------------
function Get-DspHardwareId($dsp) {
    return ($dsp.InstanceId -split '\\', 3)[0..1] -join '\'
}

function Get-DspDevice {
    Get-PnpDevice -PresentOnly -ErrorAction SilentlyContinue | Where-Object {
        $_.InstanceId -match '^CSAUDIO\\ADSP&CTLR_VEN_8086&CTLR_DEV_(3198|02C8)\\'
    } | Select-Object -First 1
}

function Show-Log {
    $keys = Get-ChildItem "HKLM:\SYSTEM\CurrentControlSet\Enum\CSAUDIO" -ErrorAction SilentlyContinue |
            Where-Object { $_.PSChildName -like "ADSP*" } | Get-ChildItem
    foreach ($k in $keys) {
        $p = Get-ItemProperty (Join-Path $k.PSPath "Device Parameters") -ErrorAction SilentlyContinue
        if ($p.CbsofLogPrevious) {
            "---- previous cbsof log (the start before this one) ($($k.PSChildName))"
            $p.CbsofLogPrevious
        }
        if ($p.CbsofJack) { "---- jack status: $($p.CbsofJack)" }
        if ($p.CbsofLog) {
            "---- cbsof log ($($k.PSChildName))"
            $p.CbsofLog
        } else {
            "No cbsof log yet for $($k.PSChildName)."
        }
    }
    Get-PnpDevice | Where-Object { $_.InstanceId -like "CSAUDIO\ADSP*" } | Format-Table Status, FriendlyName, InstanceId -AutoSize
    $svc = Get-ItemProperty "HKLM:\SYSTEM\CurrentControlSet\Services\cbsof" -ErrorAction SilentlyContinue
    if ($svc) {
        $path = $svc.ImagePath -replace '^\\SystemRoot', $env:SystemRoot -replace '^System32', "$env:SystemRoot\System32" -replace '^\\\?\?\\', ''
        "cbsof service: Start=$($svc.Start) ImagePath=$($svc.ImagePath)"
        if (Test-Path $path) {
            $f = Get-Item $path
            "loaded binary: $($f.FullName)  $($f.Length) bytes  $($f.LastWriteTime)"
        }
    }
}

function Clear-Guard {
    Get-ChildItem "HKLM:\SYSTEM\CurrentControlSet\Enum\CSAUDIO" -ErrorAction SilentlyContinue |
        Where-Object { $_.PSChildName -like "ADSP*" } | Get-ChildItem | ForEach-Object {
            Remove-ItemProperty -Path (Join-Path $_.PSPath "Device Parameters") -Name CbsofPowerUpPending -ErrorAction SilentlyContinue
        }
}

# Remove the registry values cbsof writes under each DSP device. These were
# left behind by every previous release and are part of a complete uninstall.
function Remove-DeviceRegistryValues {
    $keys = @(Get-ChildItem "HKLM:\SYSTEM\CurrentControlSet\Enum\CSAUDIO" -ErrorAction SilentlyContinue |
              Where-Object { $_.PSChildName -like "ADSP*" } | Get-ChildItem -ErrorAction SilentlyContinue)
    $n = 0
    foreach ($k in $keys) {
        $p = Join-Path $k.PSPath "Device Parameters"
        foreach ($v in "CbsofLog", "CbsofLogPrevious", "CbsofJack", "CbsofPowerUpPending") {
            if (Get-ItemProperty -Path $p -Name $v -ErrorAction SilentlyContinue) {
                Remove-ItemProperty -Path $p -Name $v -ErrorAction SilentlyContinue
                $n++
            }
        }
    }
    Step "device registry values cleared: $n values on $($keys.Count) DSP device(s)"
}

function Remove-CbsofService {
    $k = "HKLM:\SYSTEM\CurrentControlSet\Services\cbsof"
    if (-not (Test-Path $k)) {
        Step "no leftover cbsof service key"
        return
    }
    Step "leftover cbsof service key found; removing"
    & sc.exe delete cbsof 2>&1 | Out-Null
    if (Test-Path $k) { Remove-Item $k -Recurse -Force -ErrorAction SilentlyContinue }
    if (Test-Path $k) {
        Warn "cbsof service key could not be removed (a driver may still be loaded; restart and re-run uninstall)"
    } else {
        Step "cbsof service removed"
    }
}

# ---- certificates ----------------------------------------------------------
function Import-TrustCertificates($m) {
    $state = @()
    foreach ($t in @($m.trust)) {
        $file = Join-Path $here $t.file
        if (-not (Test-Path $file)) {
            Step "missing timestamp CA certificate: $($t.file)"
            continue
        }
        try {
            $c = Import-Certificate -FilePath $file -CertStoreLocation "Cert:\LocalMachine\$($t.store)"
            if (-not $c) { throw "Import-Certificate returned nothing" }
            $state += [pscustomobject]@{
                thumbprint = $c.Thumbprint
                store      = $t.store
                subject    = $c.Subject
                file       = $t.file
            }
            Step "trusted $($t.store): $($c.Subject)"
        } catch {
            Step "could not import $($t.file): $_"
        }
    }
    if ($state.Count -eq 0) {
        throw "No timestamp CA certificates could be imported. The driver signature would not validate; aborting."
    }
    return @($state)
}

function Import-TestCertificate {
    $cer = Join-Path $here "cbsof-test.cer"
    if (-not (Test-Path $cer)) {
        throw "cbsof-test.cer is missing from $here; the test certificate cannot be trusted."
    }
    $c = [System.Security.Cryptography.X509Certificates.X509Certificate2]::new($cer)
    $state = @()
    foreach ($store in "Root", "TrustedPublisher") {
        Import-Certificate -FilePath $cer -CertStoreLocation "Cert:\LocalMachine\$store" | Out-Null
        $state += [pscustomobject]@{
            thumbprint = $c.Thumbprint
            store      = $store
            subject    = $c.Subject
            file       = "cbsof-test.cer"
        }
    }
    Step "self-signed test certificate trusted in Root and TrustedPublisher"
    return @($state)
}

# Remove only the exact certificates this install imported, by thumbprint.
# Never delete by subject alone: another program may trust the same CA.
# Falls back to the shipped manifests so an install made by an OLD release
# (installed-trust.json, or a Test package) is still cleaned completely.
function Remove-TrustCertificates {
    $entries = @()
    $state = Read-State
    if ($state -and @($state.trust).Count -gt 0) {
        foreach ($t in @($state.trust)) { $entries += $t }
    }
    $legacy = Join-Path $here "installed-trust.json"
    if (Test-Path $legacy) {
        try {
            foreach ($t in @(Get-Content $legacy -Raw -Encoding UTF8 | ConvertFrom-Json)) { $entries += $t }
        } catch { }
    }
    $m = Get-SigningMode
    if ($m) {
        foreach ($t in @($m.trust)) {
            $f = Join-Path $here $t.file
            if (-not (Test-Path $f)) { continue }
            try {
                $c = [System.Security.Cryptography.X509Certificates.X509Certificate2]::new($f)
                $entries += [pscustomobject]@{ thumbprint = $c.Thumbprint; store = $t.store; subject = $c.Subject }
            } catch { }
        }
    }
    $cer = Join-Path $here "cbsof-test.cer"
    if (Test-Path $cer) {
        try {
            $c = [System.Security.Cryptography.X509Certificates.X509Certificate2]::new($cer)
            foreach ($store in "Root", "TrustedPublisher") {
                $entries += [pscustomobject]@{ thumbprint = $c.Thumbprint; store = $store; subject = $c.Subject }
            }
        } catch { }
    }
    $removed = 0
    foreach ($e in $entries) {
        foreach ($store in @($e.store)) {
            if (-not $store) { continue }
            $p = "Cert:\LocalMachine\$store\$($e.thumbprint)"
            if (Test-Path $p) {
                Remove-Item $p -Force -ErrorAction SilentlyContinue
                if (-not (Test-Path $p)) {
                    $removed++
                    Step "removed trusted certificate ($store): $($e.subject)"
                } else {
                    Warn "could not remove certificate $($e.thumbprint) from $store"
                }
            }
        }
    }
    Step "trusted certificates removed: $removed"
    Remove-Item $legacy -Force -ErrorAction SilentlyContinue
}

# ---- BCD / test signing ----------------------------------------------------
function Test-TestSigningEnabled {
    $prev = $ErrorActionPreference
    $ErrorActionPreference = "Continue"
    try { $b = (& bcdedit /enum "{current}" 2>&1 | Out-String) } finally { $ErrorActionPreference = $prev }
    return ($b -match "testsigning\s+Yes")
}

function Set-TestSigning($on) {
    if ($on) { bcdedit /set testsigning on | Out-Null; Step "test signing turned ON" }
    else     { bcdedit /set testsigning off | Out-Null; Step "test signing turned OFF" }
}

# ---- driver store ----------------------------------------------------------
function Add-DriverTracked($inf, $name, $install) {
    if ($install) { $out = (pnputil /add-driver $inf /install 2>&1 | Out-String) }
    else          { $out = (pnputil /add-driver $inf 2>&1 | Out-String) }
    $pubs = @([regex]'Published Name:\s+(oem\d+\.inf)'.Matches($out) | ForEach-Object { $_.Groups[1].Value })
    foreach ($p in $pubs) {
        [void]$script:AddedDrivers.Add([pscustomobject]@{ publishedName = $p; originalName = $name })
    }
    Step "$name driver added (exit $LASTEXITCODE) -> $($pubs -join ',')"
}

# Install-time cleanup: remove OLD cbsof packages so a Windows rollback never
# goes to an old cbsof. Do not touch the bus/codec drivers here.
function Remove-CbsofPackages {
    $out = pnputil /enum-drivers | Out-String
    foreach ($m in ([regex]'Published Name:\s+(oem\d+\.inf)\s+Original Name:\s+cbsof\.inf').Matches($out)) {
        pnputil /delete-driver $m.Groups[1].Value /force 2>&1 | Out-Null
        Step "removed old cbsof package $($m.Groups[1].Value)"
    }
    $stale = Join-Path $env:SystemRoot "System32\drivers\cbsof.sys"
    if (Test-Path $stale) {
        Remove-Item $stale -Force -ErrorAction SilentlyContinue
        if (-not (Test-Path $stale)) { Step "removed old $stale" }
    }
}

# Uninstall-time cleanup: remove the exact oemNN.inf packages this install
# added (recorded in install-state.json), plus every cbsof.inf package. When
# the state file is missing (install by an older release), fall back to a
# driver-store scan by Original Name and report it explicitly.
function Remove-InstalledDrivers($includeBus) {
    $names = New-Object System.Collections.ArrayList
    $state = Read-State
    if ($state -and @($state.addedDrivers).Count -gt 0) {
        foreach ($d in @($state.addedDrivers)) {
            if ($d.originalName -eq 'cbsof' -or $includeBus) { [void]$names.Add($d.publishedName) }
        }
        Step "removing the driver packages recorded by this install"
    } else {
        Step "no install-state.json: scanning the driver store by original INF name"
        $out = pnputil /enum-drivers | Out-String
        $pattern = 'Published Name:\s+(oem\d+\.inf)\s+Original Name:\s+(cbsof|sklhdaudbus|da7219|rt5682|max98357a)\.inf'
        foreach ($m in ([regex]$pattern).Matches($out)) {
            if ($m.Groups[2].Value -eq 'cbsof' -or $includeBus) { [void]$names.Add($m.Groups[1].Value) }
        }
    }
    # cbsof packages are always ours, even with no state file.
    $out = pnputil /enum-drivers | Out-String
    foreach ($m in ([regex]'Published Name:\s+(oem\d+\.inf)\s+Original Name:\s+cbsof\.inf').Matches($out)) {
        if (-not $names.Contains($m.Groups[1].Value)) { [void]$names.Add($m.Groups[1].Value) }
    }
    foreach ($p in $names) {
        pnputil /delete-driver $p /force 2>&1 | Out-Null
        Step "removed driver package $p (exit $LASTEXITCODE)"
    }
    $stale = Join-Path $env:SystemRoot "System32\drivers\cbsof.sys"
    if (Test-Path $stale) {
        Remove-Item $stale -Force -ErrorAction SilentlyContinue
        if (-not (Test-Path $stale)) { Step "removed stale $stale" }
    }
    $left = pnputil /enum-drivers | Out-String
    if ($left -match 'Original Name:\s+cbsof\.inf') {
        Warn "a cbsof driver package is still in the driver store"
    } else {
        Step "driver store: no cbsof packages left"
    }
}

# Force a driver onto the devices with this hardware ID (what "devcon update"
# does), through newdev.dll. Forced, because an installed, properly signed
# driver (such as Coolstar's) outranks a fake-signed or test-signed one.
$newdevSrc = @"
using System;
using System.Runtime.InteropServices;
public static class CbsofNewDev {
    [DllImport("newdev.dll", CharSet = CharSet.Unicode, SetLastError = true)]
    static extern bool UpdateDriverForPlugAndPlayDevicesW(IntPtr hwnd, string hardwareId,
        string fullInfPath, uint installFlags, out bool rebootRequired);
    public static int Update(string hardwareId, string inf, out bool reboot) {
        if (UpdateDriverForPlugAndPlayDevicesW(IntPtr.Zero, hardwareId, inf, 1, out reboot))
            return 0;
        int e = Marshal.GetLastWin32Error();
        return e == 0 ? -1 : e;
    }
}
"@
function Update-DriverForced($inf, $id) {
    if (-not ("CbsofNewDev" -as [type])) { Add-Type -TypeDefinition $newdevSrc }
    $reboot = $false
    $err = [CbsofNewDev]::Update($id, $inf, [ref]$reboot)
    [pscustomobject]@{ Ok = ($err -eq 0); Error = ('0x{0:X8}' -f $err); Reboot = $reboot }
}

function Remove-FinishTask {
    Unregister-ScheduledTask -TaskName $taskName -Confirm:$false -ErrorAction SilentlyContinue
}

function Register-FinishTask {
    $ps = Join-Path $env:SystemRoot "System32\WindowsPowerShell\v1.0\powershell.exe"
    $scriptPath = Join-Path $here "install-on-chromebook.ps1"
    Remove-FinishTask
    $action = New-ScheduledTaskAction -Execute $ps -Argument "-NoProfile -ExecutionPolicy Bypass -File `"$scriptPath`" -Finish"
    $trigger = New-ScheduledTaskTrigger -AtStartup
    $principal = New-ScheduledTaskPrincipal -UserId "SYSTEM" -LogonType ServiceAccount -RunLevel Highest
    Register-ScheduledTask -TaskName $taskName -Action $action -Trigger $trigger -Principal $principal -Force | Out-Null
}

function Test-SecureBoot {
    $sb = $false
    try { $sb = [bool](Confirm-SecureBootUEFI) } catch { $sb = $false }
    return $sb
}

function Test-SupportedHardware {
    return [bool](Get-PnpDevice -PresentOnly -ErrorAction SilentlyContinue | Where-Object {
        $_.InstanceId -match '^PCI\\VEN_8086&DEV_(3198|02C8)[&\\]'
    } | Select-Object -First 1)
}

function Import-TrustForInstall($opt) {
    if (-not $opt.trust) {
        Warn "the 'trust certificates' step is OFF; the driver signature cannot validate"
        return @()
    }
    if ($script:PackageMode -eq 'FakeSign') {
        $m = Get-SigningMode
        if (-not $m) { throw "signing.json is missing or invalid in a FakeSign package" }
        return (Import-TrustCertificates $m)
    }
    return (Import-TestCertificate)
}

function Save-State($staged) {
    $enabled = New-Object System.Collections.ArrayList
    foreach ($k in @('precheck', 'trust', 'testsigning', 'diag', 'bus', 'clean', 'dsp', 'guard', 'log')) {
        if ($script:InstallOpt[$k]) { [void]$enabled.Add($k) }
    }
    $s = [ordered]@{
        schema            = 2
        mode              = $script:PackageMode
        installedAt       = (Get-Date).ToString('s')
        options           = @($enabled.ToArray())
        trust             = @($script:TrustEntries)
        testSigning       = [ordered]@{ before = [bool]$script:TsBefore; enabledByUs = [bool]$script:TsEnabledByUs }
        addedDrivers      = @($script:AddedDrivers.ToArray())
        stagedFinishTask  = [bool]$staged
    }
    Write-State $s
}

# ---- early, read-only / maintenance modes ---------------------------------
if ($ShowLog) { Show-Log; return }
if ($ClearGuard) {
    Clear-Guard
    "Crash guard cleared. Disable and re-enable the device, or restart, to retry."
    return
}

Get-ChildItem $here -Recurse -File | Unblock-File -ErrorAction SilentlyContinue

# ---- UNINSTALL ------------------------------------------------------------
if ($Uninstall) {
    Remove-Item $uninstResultIni -Force -ErrorAction SilentlyContinue
    $script:PackageMode = Get-PackageMode
    $opt = ConvertTo-OptionSet $Options @('certs', 'packages', 'bus', 'dsp', 'task', 'registry', 'service', 'files')

    if ($TestSigning -eq 'ask') {
        $st = Read-State
        if ($st -and $st.testSigning.enabledByUs) { $TestSigning = 'off' } else { $TestSigning = 'keep' }
    }

    $modeLine = "$(Get-Date) uninstall ($($script:PackageMode)) options=$Options testsigning=$TestSigning from $here"
    [System.IO.File]::WriteAllText($progress, ($modeLine + "`r`n"), $utf8)

    if ($opt.task) { Remove-FinishTask; Step "one-time startup task removed" }

    $dsp = Get-DspDevice
    if ($opt.dsp -and $dsp) {
        Step "disabling the DSP device"
        pnputil /disable-device "$($dsp.InstanceId)" | Out-Null
    } elseif (-not $dsp) {
        Step "DSP device (CSAUDIO\ADSP...) not present; skipping device handling"
    }

    if ($opt.packages -or $opt.bus) {
        Remove-InstalledDrivers ([bool]$opt.bus)
    } else {
        Step "SKIPPED: removing driver packages (checkbox off)"
    }

    if ($opt.certs) { Remove-TrustCertificates } else { Step "SKIPPED: removing trusted certificates (checkbox off)" }
    if ($opt.registry) { Remove-DeviceRegistryValues } else { Step "SKIPPED: cleaning device registry values (checkbox off)" }
    if ($opt.service) { Remove-CbsofService } else { Step "SKIPPED: removing leftover service (checkbox off)" }

    if ($opt.dsp -and $dsp) {
        pnputil /enable-device "$($dsp.InstanceId)" | Out-Null
        Step "DSP device re-enabled; after the restart it uses its previous driver, if any"
    }

    $tsChanged = $false
    switch ($TestSigning) {
        'off' {
            if (Test-TestSigningEnabled) { Set-TestSigning $false; $tsChanged = $true }
            else { Step "test signing is already OFF" }
        }
        'on' {
            if (Test-TestSigningEnabled) { Step "test signing kept ON (re-enabled by user choice)" }
            else { Set-TestSigning $true; $tsChanged = $true }
        }
        default { Step "boot configuration left unchanged (user choice: keep)" }
    }
    if ($tsChanged) { Warn "the BCD change needs ONE restart to take effect" }

    if ($opt.files) {
        foreach ($f in "install-progress.txt", "installed-trust.json", "install-state.json",
                       "install-result.ini", "install-guide.txt", "install-finish.txt",
                       "uninstall-options.txt") {
            Remove-Item (Join-Path $here $f) -Force -ErrorAction SilentlyContinue
        }
        Write-Host "install state / log / result files removed"
    }

    $needRestart = ($tsChanged -or ($opt.dsp -and $dsp))
    $reason = 'none'
    if ($tsChanged) { $reason = 'bcd-change' } elseif ($opt.dsp -and $dsp) { $reason = 'device-rollback' }
    Write-UninstallResult $needRestart $reason
    Step "uninstall complete; restart needed: $needRestart"
    exit 0
}

# ---- FINISH (one-time startup task, Test packages only) -------------------
if ($Finish) {
    $script:PackageMode = Get-PackageMode
    [System.IO.File]::WriteAllText($progress, ("$(Get-Date) finish ($($script:PackageMode))`r`n"), $utf8)
    for ($i = 0; $i -lt 90 -and -not (Get-DspDevice); $i++) { Start-Sleep -Seconds 1 }
    Start-Sleep -Seconds 10
    $dsp = Get-DspDevice
    $ok = $false
    $detail = 'DSP device never appeared'
    if ($dsp) {
        $hwid = Get-DspHardwareId $dsp
        pnputil /disable-device "$($dsp.InstanceId)" | Out-Null
        Remove-CbsofPackages
        pnputil /enable-device "$($dsp.InstanceId)" | Out-Null
        Start-Sleep -Seconds 3
        $u = Update-DriverForced (Join-Path $here "cbsof\cbsof.inf") $hwid
        $ok = $u.Ok
        $detail = "ok=$($u.Ok) error=$($u.Error) reboot=$($u.Reboot)"
    }
    Remove-FinishTask
    $st = Read-State
    if ($st) {
        $st.stagedFinishTask = $false
        Write-State $st
    }
    [System.IO.File]::WriteAllText($finishPath,
        ("finish $(Get-Date)`r`nmode=$($script:PackageMode)`r`n$detail`r`n" +
         "No further restart is required. If there is no sound, restart once manually.`r`n"), $utf8)
    if ($ok) { exit 0 } else { exit 4 }
}

# ---- RESTORE --------------------------------------------------------------
if ($Restore) {
    $script:PackageMode = Get-PackageMode
    [System.IO.File]::WriteAllText($progress, ("$(Get-Date) restore from $here`r`n"), $utf8)
    $dsp = Get-DspDevice
    if (-not $dsp) { "The DSP device (CSAUDIO\ADSP...) was not found."; exit 2 }
    $cool = Get-ChildItem "$env:SystemRoot\System32\DriverStore\FileRepository" -Directory -Filter "csaudiointcsof.inf_amd64_*" |
            Sort-Object LastWriteTime -Descending | Select-Object -First 1
    if (-not $cool) { throw "Coolstar's csaudiointcsof driver is not in the driver store." }
    Step "disabling the DSP device"
    pnputil /disable-device "$($dsp.InstanceId)" | Out-Null
    Remove-CbsofPackages
    Step "enabling the DSP device"
    pnputil /enable-device "$($dsp.InstanceId)" | Out-Null
    Start-Sleep -Seconds 3
    $u = Update-DriverForced (Join-Path $cool.FullName "csaudiointcsof.inf") (Get-DspHardwareId $dsp)
    Step "driver update: ok=$($u.Ok) error=$($u.Error)"
    Step "Restored Coolstar's SOF driver. Restart if there is no sound."
    exit 0
}

# ---- INSTALL --------------------------------------------------------------
$script:PackageMode = Get-PackageMode
if ($ExpectedMode -ne '' -and $ExpectedMode -ne $script:PackageMode) {
    Warn "package-mode.ini says $($script:PackageMode), the wizard expected $ExpectedMode; using the package manifest"
}
if (-not (Test-Path (Join-Path $here "cbsof\cbsof.inf"))) {
    "cbsof\cbsof.inf is missing from $here, so nothing was changed. Extract the whole zip again."
    Write-Result $false 2 $false 'none' 'package'
    Write-Guide $false 'none'
    exit 2
}

$script:InstallOpt = ConvertTo-OptionSet $Options @('precheck', 'trust', 'testsigning', 'diag', 'bus', 'clean', 'dsp', 'guard', 'log')
if ($script:PackageMode -eq 'FakeSign') { $script:InstallOpt.testsigning = $false }
else { $script:InstallOpt.diag = $false }
$isFull = $Setup.IsPresent
if (-not $isFull) {
    # Bare "install-on-chromebook.ps1" only updates cbsof, it does not add the
    # bus/codec drivers or run diagnostics.
    $script:InstallOpt.bus = $false
    $script:InstallOpt.diag = $false
}

$modeLine = "$(Get-Date) setup ($($script:PackageMode), full=$isFull) options=$Options from $here"
[System.IO.File]::WriteAllText($progress, ($modeLine + "`r`n"), $utf8)

# 1. Environment precheck (toggleable).
if ($script:InstallOpt.precheck) {
    Step "STEP 1: checking the audio DSP and Secure Boot"
    if (-not (Test-SupportedHardware)) {
        Step "ERROR: no Gemini Lake (8086:3198) or Comet Lake (8086:02C8) audio DSP was found"
        Write-Result $false 2 $false 'none' 'hardware'
        Write-Guide $false 'none'
        exit 2
    }
    if (Test-SecureBoot) {
        Step "ERROR: Secure Boot is ON; these drivers are not WHQL-signed and cannot load"
        Write-Result $false 3 $false 'none' 'secureboot'
        Write-Guide $false 'none'
        exit 3
    }
    Step "STEP 1 done: environment OK"
} else {
    Step "SKIPPED: environment precheck (checkbox off)"
}

# 2. Trust the signing certificate (toggleable).
Step "STEP 2: trusting the signing certificate"
try {
    $script:TrustEntries = Import-TrustForInstall $script:InstallOpt
} catch {
    Step "ERROR: $_"
    Write-Result $false 6 $false 'none' 'trust'
    Write-Guide $false 'none'
    exit 6
}
Step "STEP 2 done"

# 3. Test signing (Test packages only, toggleable).
$script:TsBefore = Test-TestSigningEnabled
$script:TsEnabledByUs = $false
$needStage = $false
Step "STEP 3: test signing"
if ($script:PackageMode -eq 'FakeSign') {
    if ($script:TsBefore) {
        Warn "test signing is ON (left by an older release); this package does not need it. Uninstall can turn it off."
    } else {
        Step "FakeSign package: no test signing, no watermark, no BCD change"
    }
} elseif ($script:InstallOpt.testsigning) {
    if (-not $script:TsBefore) {
        Set-TestSigning $true
        $script:TsEnabledByUs = $true
        $needStage = $true
        Step "test signing will become active after the ONE restart"
    } else {
        Step "test signing was already ON; the driver can be installed right now (no restart for it)"
    }
} else {
    if (-not $script:TsBefore) { Warn "test signing is OFF and its checkbox was cleared; the driver cannot load" }
}
Step "STEP 3 done"

# 4. KMRL self-check (FakeSign packages only, toggleable).
if ($script:InstallOpt.diag -and $script:PackageMode -eq 'FakeSign') {
    Step "STEP 4: kernel blacklist (KMRL) self-check on this PC"
    $m = Get-SigningMode
    $check = Join-Path $here "diagnostics\check-kmrl.ps1"
    $h1 = $m.codeSigningCertificate.tbsSha1
    $h2 = $m.codeSigningCertificate.tbsSha256
    if ((Test-Path $check) -and $h1 -and $h2) {
        $out = (& powershell.exe -NoProfile -ExecutionPolicy Bypass -File $check -TbsSha1 $h1 -TbsSha256 $h2 2>&1 | Out-String)
        if ($out -match 'RESULT:\s*FAIL') {
            Step "ERROR: this package's code-signing leaf is blacklisted on this machine"
            Write-Result $false 5 $false 'none' 'kmrl'
            Write-Guide $false 'none'
            exit 5
        } elseif ($out -match 'RESULT:\s*PASS') {
            Step "KMRL self-check: PASS (both TBS hashes clean)"
        } else {
            Warn "KMRL self-check was INCOMPLETE; re-run diagnostics\check-kmrl.ps1 manually"
        }
    } else {
        Warn "KMRL self-check skipped (check-kmrl.ps1 or both TBS hashes missing)"
    }
    Step "STEP 4 done"
} else {
    Step "SKIPPED: KMRL self-check (not applicable or checkbox off)"
}

# 5. Bus and codec drivers (full setup only, toggleable).
if ($isFull) {
    Step "STEP 5: bus and codec drivers"
    if ($script:InstallOpt.bus) {
        foreach ($n in "sklhdaudbus", "da7219", "rt5682", "max98357a") {
            $inf = Join-Path $here "$n\$n.inf"
            if (Test-Path $inf) { Add-DriverTracked $inf $n $true }
            else { Warn "$n\$n.inf is missing; skipped" }
        }
    } else {
        Step "SKIPPED: bus and codec drivers (checkbox off)"
    }
    Step "STEP 5 done"
}

Save-State $false

$dsp = Get-DspDevice

# 6. No DSP device yet: stage cbsof and let the bus driver create it after the
#    restart. This is the ONLY restart on such a machine.
if (-not $dsp) {
    if ($script:InstallOpt.dsp) {
        Add-DriverTracked (Join-Path $here "cbsof\cbsof.inf") 'cbsof' $true
        Save-State $false
        Step "STEP 6: cbsof staged; the DSP device appears after the restart and will use it"
        Write-Result $true 0 $true 'device-enumeration' 'none'
        Write-Guide $true 'device-enumeration'
        exit 0
    }
    Step "DSP device not present and the dsp step is off; nothing more to do"
    $reason2 = 'none'
    if ($needStage) { $reason2 = 'bcd-change' }
    Write-Result $true 0 $needStage $reason2 'none'
    Write-Guide $needStage $reason2
    exit 0
}

# 7. Test signing was just enabled: defer the swap to ONE startup task so the
#    user never has to restart a second time.
if ($needStage -and $script:InstallOpt.dsp) {
    Add-DriverTracked (Join-Path $here "cbsof\cbsof.inf") 'cbsof' $false
    Register-FinishTask
    $script:Staged = $true
    Save-State $true
    Step "STEP 7: cbsof staged; it takes over the DSP device automatically at the next startup"
    Write-Result $true 0 $true 'activate-testsigning' 'none'
    Write-Guide $true 'activate-testsigning'
    exit 0
}

# 8. Normal install: crash guard, clean old packages, force the swap.
if ($script:InstallOpt.guard) { Clear-Guard; Step "STEP 8: crash guard cleared" }
$restartForDriver = $false
if ($script:InstallOpt.dsp) {
    Step "STEP 8: taking over the DSP device ($($dsp.FriendlyName))"
    pnputil /disable-device "$($dsp.InstanceId)" | Out-Null
    if ($script:InstallOpt.clean) { Remove-CbsofPackages }
    else { Step "SKIPPED: removing old cbsof packages (checkbox off)" }
    pnputil /enable-device "$($dsp.InstanceId)" | Out-Null
    Start-Sleep -Seconds 3
    $u = Update-DriverForced (Join-Path $here "cbsof\cbsof.inf") (Get-DspHardwareId $dsp)
    Step "driver update: ok=$($u.Ok) error=$($u.Error) reboot=$($u.Reboot)"
    if (-not $u.Ok) {
        Step "ERROR: installing cbsof failed; the DSP device stays on its previous driver"
        Save-State $false
        Write-Result $false 4 $false 'none' 'driver'
        Write-Guide $false 'none'
        exit 4
    }
    $restartForDriver = [bool]$u.Reboot
} else {
    Step "SKIPPED: taking over the DSP device (checkbox off)"
}

Save-State $false
Remove-FinishTask
if ($script:InstallOpt.log) { Show-Log }

$restart = ($needStage -or $restartForDriver)
$reason = 'none'
if ($needStage) {
    if ($script:Staged) { $reason = 'activate-testsigning' } else { $reason = 'bcd-change' }
} elseif ($restartForDriver) { $reason = 'driver-swap' }
Write-Result $true 0 $restart $reason 'none'
Write-Guide $restart $reason
if ($restart) { Step "done. ONE restart finishes the installation." }
else { Step "done. No restart is needed." }
exit 0
