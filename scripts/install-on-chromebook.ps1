# Chromebook SOF Audio (open) - install / uninstall / maintenance script.
#
#   .\install-on-chromebook.ps1                     install (or update) the open cbsof DSP driver
#   .\install-on-chromebook.ps1 -Setup              full install, used by the Inno Setup wizard
#   .\install-on-chromebook.ps1 -Uninstall          remove everything this install added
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
# Keep this file PURE ASCII: Windows PowerShell 5.1 reads BOM-less .ps1 as ANSI.
param(
    [switch]$Restore,
    [switch]$ShowLog,
    [switch]$ClearGuard,
    [switch]$Setup,
    [switch]$Uninstall,
    [switch]$Finish,
    [switch]$DisableTestSigning,
    [switch]$SkipKmrlCheck,
    [ValidateSet('auto', 'off', 'keep')][string]$TestSigning = 'auto'
)

$ErrorActionPreference = "Stop"
$here = $PSScriptRoot

$script:AddedDrivers = New-Object System.Collections.ArrayList
$script:TrustEntries = @()
$script:PackageMode = 'FakeSign'
$script:TsBefore = $false
$script:TsEnabledByUs = $false

$progress = Join-Path $here "install-progress.txt"
$statePath = Join-Path $here "install-state.json"
$resultIni = Join-Path $here "install-result.ini"
$finishPath = Join-Path $here "install-finish.txt"
$taskName = "Chromebook SOF Audio - finish setup"
$uninstResultIni = Join-Path $env:SystemRoot "Temp\cbsof-uninstall-result.ini"

$utf8 = New-Object System.Text.UTF8Encoding($false)

# Every step is logged immediately, both to the console and to a file, so a
# crash in the middle still leaves a record of how far it got.
function Step($msg) {
    Write-Host $msg
    [System.IO.File]::AppendAllText($progress, ("{0} {1}`r`n" -f (Get-Date -Format HH:mm:ss), $msg), $utf8)
}

function Warn($msg) {
    Write-Host "WARNING: $msg"
    [System.IO.File]::AppendAllText($progress, ("{0} WARNING: {1}`r`n" -f (Get-Date -Format HH:mm:ss), $msg), $utf8)
}

function Get-PackageMode {
    $p = Join-Path $here "package-mode.ini"
    if (Test-Path $p) {
        foreach ($line in (Get-Content $p -ErrorAction SilentlyContinue)) {
            if ($line -match '^\s*mode\s*=\s*(FakeSign|Test)\b') { return $Matches[1] }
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
    return 'Test'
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

function Save-State($staged) {
    $s = [ordered]@{
        schema           = 2
        mode             = $script:PackageMode
        installedAt      = (Get-Date).ToString('s')
        trust            = @($script:TrustEntries)
        testSigning      = [ordered]@{ before = [bool]$script:TsBefore; enabledByUs = [bool]$script:TsEnabledByUs }
        addedDrivers     = @($script:AddedDrivers.ToArray())
        stagedFinishTask = [bool]$staged
    }
    Write-State $s
}

function Write-Result($ok, $code, $restart, $reason, $err) {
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
    if (-not (Test-Path $k)) { return }
    Step "leftover cbsof service key found; removing"
    $prev = $ErrorActionPreference
    $ErrorActionPreference = "Continue"
    try { & sc.exe delete cbsof 2>&1 | Out-Null } finally { $ErrorActionPreference = $prev }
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
# Falls back to shipped manifests so installs made by older releases are still
# cleaned up completely.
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
    $seen = @{}
    $removed = 0
    foreach ($e in $entries) {
        foreach ($store in @($e.store)) {
            if (-not $store -or -not $e.thumbprint) { continue }
            $key = "$store\$($e.thumbprint)".ToUpperInvariant()
            if ($seen.ContainsKey($key)) { continue }
            $seen[$key] = $true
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
# Locale-independent check of the running kernel's boot options.
function Test-TestSigningActive {
    $opts = (Get-ItemProperty -Path 'HKLM:\SYSTEM\CurrentControlSet\Control' -Name 'SystemStartOptions' -ErrorAction SilentlyContinue).SystemStartOptions
    if ($opts -and ($opts -match '\bTESTSIGNING\b')) { return $true }
    return $false
}

# Checks whether test signing is active now OR enabled in the {current} BCD entry.
function Test-TestSigningBcd {
    if (Test-TestSigningActive) { return $true }
    $prev = $ErrorActionPreference
    $ErrorActionPreference = "Continue"
    try { $b = (& bcdedit /enum "{current}" 2>&1 | Out-String) } finally { $ErrorActionPreference = $prev }
    return ($b -match '(?i)testsigning\s+(?:Yes|On|True|1|Ja|Oui|S\u00ED|\u662F|\u306F\u3044|\uC608|\u0414\u0430|Sim|Tak|Ano|Evet)(?:\s|$)')
}

function Set-TestSigning($on) {
    $val = if ($on) { "on" } else { "off" }
    $prev = $ErrorActionPreference
    $ErrorActionPreference = "Continue"
    try {
        $out = (& bcdedit /set testsigning $val 2>&1 | Out-String)
        $code = $LASTEXITCODE
    } finally {
        $ErrorActionPreference = $prev
    }
    if ($code -ne 0) { throw "bcdedit /set testsigning $val failed (exit $code): $out" }
    if ($on) { Step "test signing turned ON" }
    else     { Step "test signing turned OFF" }
}

# ---- driver store ----------------------------------------------------------
function Invoke-PnpUtil($arguments) {
    $prev = $ErrorActionPreference
    $ErrorActionPreference = "Continue"
    try {
        $out = (& pnputil @arguments 2>&1 | Out-String)
        $code = $LASTEXITCODE
    } finally {
        $ErrorActionPreference = $prev
    }
    [pscustomobject]@{ Output = $out; ExitCode = $code }
}

function Get-DriverStoreEntries {
    $entries = @()
    try {
        $drivers = Get-WindowsDriver -Online -ErrorAction Stop
        foreach ($d in $drivers) {
            if ($d.Driver -and $d.OriginalFileName) {
                $entries += [pscustomobject]@{
                    PublishedName = $d.Driver.ToLowerInvariant()
                    OriginalName  = ([System.IO.Path]::GetFileName($d.OriginalFileName)).ToLowerInvariant()
                }
            }
        }
        return @($entries)
    } catch { }

    $res = Invoke-PnpUtil @('/enum-drivers')
    $blocks = $res.Output -split '(\r?\n){2,}'
    foreach ($blk in $blocks) {
        if ($blk -notmatch '(?i)\b(oem\d+\.inf)\b') { continue }
        $pub = $Matches[1].ToLowerInvariant()
        $orig = ''
        foreach ($m in ([regex]'(?i)\b([a-z0-9_.-]+\.inf)\b').Matches($blk)) {
            $cand = $m.Groups[1].Value.ToLowerInvariant()
            if ($cand -ne $pub) { $orig = $cand; break }
        }
        if ($orig) {
            $entries += [pscustomobject]@{ PublishedName = $pub; OriginalName = $orig }
        }
    }
    return @($entries)
}

function Add-DriverTracked($inf, $name, $install) {
    $args = if ($install) { @('/add-driver', $inf, '/install') } else { @('/add-driver', $inf) }
    $res = Invoke-PnpUtil $args
    $pubs = New-Object System.Collections.ArrayList
    foreach ($m in ([regex]'(?i)\b(oem\d+\.inf)\b').Matches($res.Output)) {
        $p = $m.Groups[1].Value.ToLowerInvariant()
        if (-not $pubs.Contains($p)) {
            [void]$pubs.Add($p)
            [void]$script:AddedDrivers.Add([pscustomobject]@{ publishedName = $p; originalName = $name })
        }
    }
    $label = if ($pubs.Count -gt 0) { $pubs -join ',' } else { 'none' }
    Step "$name driver added (exit $($res.ExitCode)) -> $label"
}

# Remove all cbsof packages. Only call while the DSP device is disabled or
# before installing, so Windows does not fall back to an older cbsof package.
function Remove-CbsofPackages {
    foreach ($e in (Get-DriverStoreEntries | Where-Object { $_.OriginalName -eq 'cbsof.inf' })) {
        $r = Invoke-PnpUtil @('/delete-driver', $e.PublishedName, '/force')
        Step "removed old cbsof package $($e.PublishedName) (exit $($r.ExitCode))"
    }
    $stale = Join-Path $env:SystemRoot "System32\drivers\cbsof.sys"
    if (Test-Path $stale) {
        Remove-Item $stale -Force -ErrorAction SilentlyContinue
        if (-not (Test-Path $stale)) { Step "removed old $stale" }
    }
}

# Uninstall-time cleanup: always remove all cbsof.inf packages; remove the exact
# oemNN.inf bus/codec packages recorded in install-state.json when present.
# Never blindly delete third-party bus/codec packages if state is absent.
function Remove-InstalledDrivers {
    $names = New-Object System.Collections.ArrayList
    $state = Read-State
    if ($state -and @($state.addedDrivers).Count -gt 0) {
        foreach ($d in @($state.addedDrivers)) {
            if ($d.publishedName -and (-not $names.Contains($d.publishedName.ToLowerInvariant()))) {
                [void]$names.Add($d.publishedName.ToLowerInvariant())
            }
        }
        Step "removing driver packages recorded by this install"
    }
    foreach ($e in (Get-DriverStoreEntries | Where-Object { $_.OriginalName -eq 'cbsof.inf' })) {
        if (-not $names.Contains($e.PublishedName)) { [void]$names.Add($e.PublishedName) }
    }
    foreach ($p in $names) {
        $r = Invoke-PnpUtil @('/delete-driver', $p, '/force')
        Step "removed driver package $p (exit $($r.ExitCode))"
    }
    $stale = Join-Path $env:SystemRoot "System32\drivers\cbsof.sys"
    if (Test-Path $stale) {
        Remove-Item $stale -Force -ErrorAction SilentlyContinue
        if (-not (Test-Path $stale)) { Step "removed stale $stale" }
    }
    $left = @(Get-DriverStoreEntries | Where-Object { $_.OriginalName -eq 'cbsof.inf' })
    if ($left.Count -gt 0) {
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

function Import-TrustForInstall {
    if ($script:PackageMode -eq 'FakeSign') {
        $m = Get-SigningMode
        if (-not $m) { throw "signing.json is missing or invalid in a FakeSign package" }
        return (Import-TrustCertificates $m)
    }
    return (Import-TestCertificate)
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
    $st = Read-State

    if ($TestSigning -eq 'auto') {
        if ($st -and $st.testSigning -and $st.testSigning.enabledByUs) { $effectiveTs = 'off' }
        else { $effectiveTs = 'keep' }
    } else {
        $effectiveTs = $TestSigning
    }

    $modeLine = "$(Get-Date) uninstall ($($script:PackageMode)) testsigning=$effectiveTs from $here"
    [System.IO.File]::WriteAllText($progress, ($modeLine + "`r`n"), $utf8)

    Remove-FinishTask
    Step "one-time startup task removed"

    $dsp = Get-DspDevice
    if ($dsp) {
        Step "disabling the DSP device"
        $null = Invoke-PnpUtil @('/disable-device', "$($dsp.InstanceId)")
    } else {
        Step "DSP device (CSAUDIO\ADSP...) not present; skipping device handling"
    }

    Remove-InstalledDrivers
    Remove-TrustCertificates
    Remove-DeviceRegistryValues
    Remove-CbsofService

    if ($dsp) {
        $null = Invoke-PnpUtil @('/enable-device', "$($dsp.InstanceId)")
        Step "DSP device re-enabled; after the restart it uses its previous driver, if any"
    }

    $tsChanged = $false
    if ($effectiveTs -eq 'off') {
        if (Test-TestSigningBcd) {
            Set-TestSigning $false
            $tsChanged = $true
            Warn "the BCD change needs ONE restart to take effect"
        } else {
            Step "test signing is already OFF"
        }
    } else {
        Step "boot configuration left unchanged ($effectiveTs)"
    }

    $needRestart = ($tsChanged -or ($null -ne $dsp))
    $reason = 'none'
    if ($tsChanged) { $reason = 'bcd-change' }
    elseif ($null -ne $dsp) { $reason = 'device-rollback' }
    Write-UninstallResult $needRestart $reason
    Step "uninstall complete; restart needed: $needRestart"

    foreach ($f in "install-progress.txt", "installed-trust.json", "install-state.json",
                   "install-result.ini", "install-guide.txt", "install-finish.txt",
                   "uninstall-options.txt") {
        Remove-Item (Join-Path $here $f) -Force -ErrorAction SilentlyContinue
    }
    Write-Host "Uninstall complete (restart needed: $needRestart)."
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
        $null = Invoke-PnpUtil @('/disable-device', "$($dsp.InstanceId)")
        Remove-CbsofPackages
        $null = Invoke-PnpUtil @('/enable-device', "$($dsp.InstanceId)")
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
    $null = Invoke-PnpUtil @('/disable-device', "$($dsp.InstanceId)")
    Remove-CbsofPackages
    Step "enabling the DSP device"
    $null = Invoke-PnpUtil @('/enable-device', "$($dsp.InstanceId)")
    Start-Sleep -Seconds 3
    $u = Update-DriverForced (Join-Path $cool.FullName "csaudiointcsof.inf") (Get-DspHardwareId $dsp)
    Step "driver update: ok=$($u.Ok) error=$($u.Error)"
    Step "Restored Coolstar's SOF driver. Restart if there is no sound."
    exit 0
}

# ---- INSTALL --------------------------------------------------------------
$script:PackageMode = Get-PackageMode
$isFull = $Setup.IsPresent
[System.IO.File]::WriteAllText($progress, ("$(Get-Date) setup ($($script:PackageMode), full=$isFull) from $here`r`n"), $utf8)

if (-not (Test-Path (Join-Path $here "cbsof\cbsof.inf"))) {
    "cbsof\cbsof.inf is missing from $here, so nothing was changed. Extract the whole zip again."
    Write-Result $false 2 $false 'none' 'package'
    exit 2
}

if (-not (Test-SupportedHardware)) {
    Step "ERROR: no Gemini Lake (8086:3198) or Comet Lake (8086:02C8) audio DSP was found"
    Write-Result $false 2 $false 'none' 'hardware'
    exit 2
}

if ($isFull -and (Test-SecureBoot)) {
    Step "ERROR: Secure Boot is ON; these drivers are not WHQL-signed and cannot load"
    Write-Result $false 3 $false 'none' 'secureboot'
    exit 3
}

# Screen FakeSign packages against the machine's KMRL before trusting certs or
# adding drivers to the driver store.
if ($isFull -and ($script:PackageMode -eq 'FakeSign') -and (-not $SkipKmrlCheck)) {
    Step "Checking kernel revocation list (KMRL) on this PC"
    $m = Get-SigningMode
    $check = Join-Path $here "diagnostics\check-kmrl.ps1"
    if ($m -and $m.codeSigningCertificate.tbsSha1 -and $m.codeSigningCertificate.tbsSha256 -and (Test-Path $check)) {
        $prev = $ErrorActionPreference
        $ErrorActionPreference = "Continue"
        try {
            $out = (& powershell.exe -NoProfile -ExecutionPolicy Bypass -File $check `
                -TbsSha1 $m.codeSigningCertificate.tbsSha1 `
                -TbsSha256 $m.codeSigningCertificate.tbsSha256 2>&1 | Out-String)
        } finally {
            $ErrorActionPreference = $prev
        }
        if ($out -match 'RESULT:\s*FAIL') {
            Step "ERROR: this package's code-signing leaf is blacklisted on this machine"
            Write-Result $false 5 $false 'none' 'kmrl'
            exit 5
        } elseif ($out -match 'RESULT:\s*PASS') {
            Step "KMRL check: PASS (both TBS hashes clean)"
        } else {
            Warn "KMRL check was incomplete; continuing"
        }
    }
}

try {
    $script:TrustEntries = Import-TrustForInstall
} catch {
    Step "ERROR: $_"
    Write-Result $false 6 $false 'none' 'trust'
    exit 6
}

$script:TsBefore = Test-TestSigningActive
$script:TsEnabledByUs = $false
$needStage = $false
$bcdChanged = $false

if ($script:PackageMode -eq 'FakeSign') {
    if ($DisableTestSigning -and (Test-TestSigningBcd)) {
        Set-TestSigning $false
        $bcdChanged = $true
    } elseif ($script:TsBefore) {
        Step "NOTE: test signing is ON (left by an older release); this package does not need it"
    } else {
        Step "FakeSign package: no test signing, no watermark, no BCD change"
    }
} else {
    if (-not $script:TsBefore) {
        if (-not $isFull) {
            "Test signing is OFF. Turn it on, restart, then run this script again:"
            "    bcdedit /set testsigning on"
            "(Secure Boot must be disabled in the firmware setup for this to work.)"
            Write-Result $false 3 $false 'none' 'testsigning'
            exit 3
        }
        Set-TestSigning $true
        $script:TsEnabledByUs = $true
        $needStage = $true
        Step "test signing will become active after the ONE restart"
    } else {
        Step "test signing is already active"
    }
}

if ($isFull) {
    foreach ($n in "sklhdaudbus", "da7219", "rt5682", "max98357a") {
        $inf = Join-Path $here "$n\$n.inf"
        if (Test-Path $inf) { Add-DriverTracked $inf $n $true }
        else { Warn "$n\$n.inf is missing; skipped" }
    }
}

Save-State $false

$dsp = Get-DspDevice
if (-not $dsp) {
    Add-DriverTracked (Join-Path $here "cbsof\cbsof.inf") 'cbsof' $true
    Save-State $false
    Step "cbsof staged; the DSP device appears after the restart and will use it"
    Write-Result $true 0 $true 'device-enumeration' 'none'
    exit 0
}

if ($needStage) {
    Add-DriverTracked (Join-Path $here "cbsof\cbsof.inf") 'cbsof' $false
    Register-FinishTask
    Save-State $true
    Step "cbsof staged; it takes over the DSP device automatically at the next startup"
    Write-Result $true 0 $true 'activate-testsigning' 'none'
    exit 0
}

Clear-Guard
$hwid = Get-DspHardwareId $dsp
Step "disabling the DSP device ($($dsp.FriendlyName))"
$null = Invoke-PnpUtil @('/disable-device', "$($dsp.InstanceId)")
Remove-CbsofPackages
Step "enabling the DSP device"
$null = Invoke-PnpUtil @('/enable-device', "$($dsp.InstanceId)")
Start-Sleep -Seconds 3

Step "installing $(Join-Path $here 'cbsof\cbsof.inf')"
$u = Update-DriverForced (Join-Path $here "cbsof\cbsof.inf") $hwid
Step "driver update: ok=$($u.Ok) error=$($u.Error) reboot=$($u.Reboot)"
if (-not $u.Ok) {
    Step "ERROR: installing cbsof failed; the DSP device stays on its previous driver"
    Save-State $false
    Write-Result $false 4 $false 'none' 'driver'
    exit 4
}

Save-State $false
Remove-FinishTask

$restart = ($bcdChanged -or [bool]$u.Reboot)
$reason = 'none'
if ($bcdChanged) { $reason = 'bcd-change' }
elseif ($u.Reboot) { $reason = 'driver-swap' }

Write-Result $true 0 $restart $reason 'none'
if ($restart) { Step "done. Restart Windows to finish." }
else { Step "done. No restart is needed." }

if (-not $isFull) {
    Start-Sleep -Seconds 3
    Show-Log
}
exit 0
