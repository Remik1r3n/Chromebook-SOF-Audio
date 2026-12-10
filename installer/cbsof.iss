; Chromebook SOF Audio (open) installer for Inno Setup 7.
; Built by scripts\package.ps1:
;   ISCC /DAppVersion=x.y.z /DSignMode=FakeSign|Test /DPackageDir=<out\package> /DOutDir=<out\release> installer\cbsof.iss

#if Ver < 0x07000000
  #error This installer requires Inno Setup 7.0 or later.
#endif

#ifndef AppVersion
  #define AppVersion "0.0.0"
#endif
#ifndef PackageDir
  #define PackageDir "..\out\package"
#endif
#ifndef OutDir
  #define OutDir "..\out\release"
#endif
#ifndef SignMode
  #define SignMode "FakeSign"
#endif

#if SignMode == "FakeSign"
  #define InfoBefore "before-install.txt"
  #define ModeTag ""
  #define ModeDescription "Standard (own timestamp CA, no Test Mode)"
#else
  #define InfoBefore "before-install-test.txt"
  #define ModeTag " (Test Signing)"
  #define ModeDescription "Test-signed (enables Windows Test Mode)"
#endif

[Setup]
AppId={{6E1C2B57-3D0A-4C7E-9B7A-CB50F0A0D7A1}
AppName=Chromebook SOF Audio
AppVersion={#AppVersion}
AppVerName=Chromebook SOF Audio {#AppVersion}{#ModeTag}
AppPublisher=Stephen Ferrell
AppPublisherURL=https://github.com/ferrellsl/Chromebook-SOF-Audio
AppSupportURL=https://github.com/ferrellsl/Chromebook-SOF-Audio/issues
DefaultDirName={autopf}\Chromebook SOF Audio
DisableWelcomePage=no
DisableDirPage=yes
DisableProgramGroupPage=yes
PrivilegesRequired=admin
SetupArchitecture=x64
ArchitecturesAllowed=x64os
ArchitecturesInstallIn64BitMode=x64os
MinVersion=10.0.17763
CloseApplications=no
RestartApplications=no
OutputDir={#OutDir}
OutputBaseFilename=Chromebook-SOF-Audio-Setup-{#AppVersion}
Compression=lzma2
SolidCompression=yes
WizardStyle=modern dynamic windows11
LicenseFile=..\LICENSE
InfoBeforeFile={#InfoBefore}
UninstallDisplayName=Chromebook SOF Audio {#AppVersion}{#ModeTag}
UninstallDisplayIcon={sys}\mmsys.cpl,0
VersionInfoVersion={#AppVersion}.0
VersionInfoDescription=Chromebook SOF Audio Driver Setup
VersionInfoProductName=Chromebook SOF Audio
SetupLogging=yes

[Files]
Source: "{#PackageDir}\*"; DestDir: "{app}"; Flags: recursesubdirs ignoreversion

#if SignMode == "FakeSign"
[Tasks]
Name: disabletestsigning; Description: "Disable Windows Test Signing (removes the ""Test Mode"" watermark; requires restart)"; Flags: unchecked
#endif

[UninstallDelete]
Type: files; Name: "{app}\install-progress.txt"
Type: files; Name: "{app}\installed-trust.json"
Type: files; Name: "{app}\install-state.json"
Type: files; Name: "{app}\install-result.ini"
Type: files; Name: "{app}\install-finish.txt"
Type: files; Name: "{app}\install-guide.txt"
Type: files; Name: "{app}\uninstall-options.txt"

[Code]
var
  PrecheckPage: TOutputMarqueeProgressWizardPage;
  PrecheckDone: Boolean;
  HardwareName: String;
  CoolStarDetected: Boolean;
  TestSigningDetected: Boolean;
  SetupResult: Integer;
  SetupSucceeded: Boolean;
  SetupNeedsRestart: Boolean;
  SetupRestartReason: String;
  UninstNeedsRestart: Boolean;

function PowerShellExe(): String;
begin
  Result := ExpandConstant('{sys}\WindowsPowerShell\v1.0\powershell.exe');
end;

function TestSigningActive(): Boolean;
var
  S: String;
begin
  Result := False;
  if RegQueryStringValue(HKEY_LOCAL_MACHINE, 'SYSTEM\CurrentControlSet\Control', 'SystemStartOptions', S) then
    Result := (Pos('TESTSIGNING', Uppercase(S)) > 0);
end;

function OutputHasLine(const Lines: TArrayOfString; const Target: String): Boolean;
var
  I: Integer;
begin
  Result := False;
  for I := 0 to GetArrayLength(Lines) - 1 do
  begin
    if Trim(Lines[I]) = Target then
    begin
      Result := True;
      Exit;
    end;
  end;
end;

procedure InitializeWizard();
begin
  WizardForm.WelcomeLabel1.Caption := 'Welcome to Chromebook SOF Audio Setup';
  if '{#SignMode}' = 'FakeSign' then
    WizardForm.WelcomeLabel2.Caption :=
      'This wizard will install open-source audio drivers (cbsof) for supported Intel Gemini Lake and Comet Lake Chromebooks running MrChromebox UEFI firmware.' + #13#10#13#10 +
      'No Windows Test Mode is required. Secure Boot must be disabled in firmware setup before continuing.' + #13#10#13#10 +
      'Click Next to check system compatibility.'
  else
    WizardForm.WelcomeLabel2.Caption :=
      'This wizard will install the test-signed open-source audio drivers (cbsof) for supported Intel Gemini Lake and Comet Lake Chromebooks running MrChromebox UEFI firmware.' + #13#10#13#10 +
      'Windows Test Signing will be enabled if needed (requiring one restart). Secure Boot must be disabled in firmware setup.' + #13#10#13#10 +
      'Click Next to check system compatibility.';

  PrecheckPage := CreateOutputMarqueeProgressPage(
    'Checking system compatibility',
    'Verifying audio hardware and firmware settings...'
  );
end;

function NextButtonClick(CurPageID: Integer): Boolean;
var
  Cmd: String;
  ExecOk: Boolean;
  Code: Integer;
  Output: TExecOutput;
begin
  Result := True;
  if (CurPageID <> wpWelcome) or PrecheckDone then Exit;

  Cmd := '-NoProfile -Command "' +
         '$dev = Get-PnpDevice -PresentOnly -ErrorAction SilentlyContinue | Where-Object { $_.InstanceId -match ''^PCI\\VEN_8086&DEV_(3198|02C8)[&\\]'' } | Select-Object -First 1; ' +
         'if (-not $dev) { Write-Output ''HW=NONE'' } ' +
         'elseif ($dev.InstanceId -match ''DEV_3198'') { Write-Output ''HW=GLK'' } ' +
         'else { Write-Output ''HW=CML'' }; ' +
         '$sb = $false; try { $sb = [bool](Confirm-SecureBootUEFI) } catch {}; ' +
         'if ($sb) { Write-Output ''SB=1'' } else { Write-Output ''SB=0'' }; ' +
         '$cs = Test-Path ''$env:SystemRoot\System32\DriverStore\FileRepository\csaudiointcsof.inf_amd64_*''; ' +
         'if ($cs) { Write-Output ''COOLSTAR=1'' } else { Write-Output ''COOLSTAR=0'' }"';

  PrecheckPage.SetText('Checking audio DSP hardware and Secure Boot state...', '');
  PrecheckPage.Show;
  try
    PrecheckPage.Animate;
    ExecOk := ExecAndCaptureOutput(PowerShellExe(), Cmd, '', SW_HIDE, ewWaitUntilTerminated, Code, Output);
  finally
    PrecheckPage.Hide;
  end;

  TestSigningDetected := TestSigningActive();

  if (not ExecOk) or (Code <> 0) or OutputHasLine(Output.StdOut, 'HW=NONE') then
  begin
    if OutputHasLine(Output.StdOut, 'HW=NONE') then
      TaskDialogMsgBox(
        'Unsupported hardware',
        'An Intel Gemini Lake (8086:3198) or Comet Lake (8086:02C8) audio DSP was not found on this computer.' + #13#10#13#10 +
        'No changes were made.',
        mbError, MB_OK, [], 0
      )
    else
      TaskDialogMsgBox(
        'Compatibility check failed',
        'Setup could not query the system hardware and firmware state (code ' + IntToStr(Code) + ').' + #13#10#13#10 +
        'No changes were made.',
        mbError, MB_OK, [], 0
      );
    Result := False;
    Exit;
  end;

  if OutputHasLine(Output.StdOut, 'SB=1') then
  begin
    TaskDialogMsgBox(
      'Secure Boot is enabled',
      'These drivers are not WHQL-signed and cannot load while Secure Boot is turned on.' + #13#10#13#10 +
      'Turn Secure Boot off in the MrChromebox UEFI firmware setup, then run this installer again. No changes were made.',
      mbError, MB_OK, [], 0
    );
    Result := False;
    Exit;
  end;

  if OutputHasLine(Output.StdOut, 'HW=GLK') then
    HardwareName := 'Intel Gemini Lake Audio DSP (8086:3198)'
  else
    HardwareName := 'Intel Comet Lake Audio DSP (8086:02C8)';

  CoolStarDetected := OutputHasLine(Output.StdOut, 'COOLSTAR=1');
  PrecheckDone := True;
end;

function ShouldSkipPage(PageID: Integer): Boolean;
begin
  Result := False;
  if PageID = wpSelectTasks then
    Result := not (('{#SignMode}' = 'FakeSign') and TestSigningDetected);
end;

function UpdateReadyMemo(Space, NewLine, MemoUserInfoInfo, MemoDirInfo, MemoTypeInfo,
  MemoComponentsInfo, MemoGroupInfo, MemoTasksInfo: String): String;
var
  S: String;
begin
  S := 'Target hardware:' + NewLine + Space + HardwareName + NewLine + NewLine;
  S := S + 'Signing mode:' + NewLine + Space + '{#ModeDescription}' + NewLine + NewLine;
  S := S + 'Components to install:' + NewLine +
       Space + 'cbsof SOF DSP driver' + NewLine +
       Space + 'Bus & codec drivers (sklhdaudbus, da7219, rt5682, max98357a)' + NewLine;
  if '{#SignMode}' = 'FakeSign' then
    S := S + Space + 'Project timestamp CA root certificate (LocalMachine\Root)'
  else
    S := S + Space + 'Self-signed test certificate (LocalMachine\Root & TrustedPublisher)';

  if CoolStarDetected then
    S := S + NewLine + NewLine + 'Existing driver:' + NewLine +
         Space + 'CoolStar audio driver detected; cbsof will take over the DSP device (restored on uninstall).';

  if ('{#SignMode}' = 'FakeSign') and TestSigningDetected then
  begin
    S := S + NewLine + NewLine + 'Boot configuration:' + NewLine;
    if WizardIsTaskSelected('disabletestsigning') then
      S := S + Space + 'Disable legacy Windows Test Signing (requires one restart).'
    else
      S := S + Space + 'Leave existing Windows Test Signing unchanged.';
  end;

  Result := S;
end;

procedure CurStepChanged(CurStep: TSetupStep);
var
  Params, ResultIni, OkVal, ErrCode, Msg, Title: String;
begin
  if CurStep <> ssPostInstall then Exit;

  ResultIni := ExpandConstant('{app}\install-result.ini');
  WizardForm.StatusLabel.Caption := 'Installing Chromebook SOF Audio drivers...';
  WizardForm.FilenameLabel.Caption := 'This may take up to a minute. Please wait.';
  WizardForm.ProgressGauge.Style := npbstMarquee;

  Params := '-NoProfile -ExecutionPolicy Bypass -File "' + ExpandConstant('{app}\install-on-chromebook.ps1') + '" -Setup';
  if ('{#SignMode}' = 'FakeSign') and WizardIsTaskSelected('disabletestsigning') then
    Params := Params + ' -DisableTestSigning';

  try
    if not ExecAndLogOutput(PowerShellExe(), Params, ExpandConstant('{app}'), SW_HIDE, ewWaitUntilTerminated, SetupResult, nil) then
      SetupResult := -1;
  finally
    WizardForm.ProgressGauge.Style := npbstNormal;
  end;

  OkVal := GetIniString('result', 'ok', '0', ResultIni);
  SetupSucceeded := (SetupResult = 0) and (OkVal = '1');
  SetupRestartReason := GetIniString('result', 'restartReason', 'none', ResultIni);
  SetupNeedsRestart := SetupSucceeded and (GetIniString('result', 'restart', '0', ResultIni) = '1');
  ErrCode := GetIniString('result', 'error', 'none', ResultIni);

  if (not SetupSucceeded) and (not WizardSilent()) then
  begin
    Title := 'Driver installation did not complete';
    if ErrCode = 'hardware' then
      Msg := 'No supported Intel Gemini Lake (8086:3198) or Comet Lake (8086:02C8) audio DSP was found.'
    else if ErrCode = 'secureboot' then
      Msg := 'Secure Boot is enabled. Turn Secure Boot off in the UEFI firmware setup and run this installer again.'
    else if ErrCode = 'kmrl' then
      Msg := 'This build''s code-signing certificate is listed in the Windows kernel revocation list (driver.stl) on this PC.' + #13#10 +
             'Run diagnostics\check-kmrl.ps1 in ' + ExpandConstant('{app}') + ' for details and install a newer release.'
    else if ErrCode = 'trust' then
      Msg := 'The signing certificate could not be trusted. See install-progress.txt in ' + ExpandConstant('{app}') + '.'
    else if ErrCode = 'driver' then
      Msg := 'The cbsof driver could not take over the audio DSP device. See install-progress.txt in ' + ExpandConstant('{app}') + '.'
    else if ErrCode = 'package' then
      Msg := 'The driver package is incomplete (cbsof\cbsof.inf is missing).'
    else
      Msg := 'Driver setup failed with exit code ' + IntToStr(SetupResult) + '. See install-progress.txt in ' + ExpandConstant('{app}') + '.';

    TaskDialogMsgBox(Title, Msg, mbError, MB_OK, [], 0);
  end;
end;

procedure CurPageChanged(CurPageID: Integer);
begin
  if CurPageID <> wpFinished then Exit;

  if not SetupSucceeded then
  begin
    WizardForm.FinishedHeadingLabel.Caption := 'Driver installation did not complete';
    WizardForm.FinishedLabel.Caption :=
      'Files were copied to ' + ExpandConstant('{app}') + ', but the audio driver could not be activated.' + #13#10#13#10 +
      'Review install-progress.txt in that folder for details, resolve the issue, and run Setup again (or uninstall from Settings > Apps).' + #13#10#13#10 +
      'Click Finish to exit Setup.';
  end
  else if SetupNeedsRestart then
  begin
    WizardForm.FinishedHeadingLabel.Caption := 'Restart required to finish setup';
    if SetupRestartReason = 'activate-testsigning' then
      WizardForm.FinishedLabel.Caption :=
        'Windows Test Signing has been enabled. One restart is required to activate it.' + #13#10#13#10 +
        'After you restart, a one-time startup task will automatically finish switching the audio DSP to cbsof (about 30 seconds after startup; no second restart needed).'
    else
      WizardForm.FinishedLabel.Caption :=
        'One restart is required for Windows to finish applying the driver and system configuration changes.' + #13#10#13#10 +
        'Choose whether to restart now or restart manually later, then click Finish.';
  end
  else
  begin
    WizardForm.FinishedHeadingLabel.Caption := 'Chromebook SOF Audio is ready';
    WizardForm.FinishedLabel.Caption :=
      'The audio drivers are installed and active now (speakers, headphones, headset mic, and built-in microphones).' + #13#10#13#10 +
      'If you ever need diagnostic logs, run get-3-logs.ps1 from ' + ExpandConstant('{app}') + ' in an administrator PowerShell.' + #13#10#13#10 +
      'Click Finish to close Setup.';
  end;
end;

function NeedRestart(): Boolean;
begin
  Result := SetupNeedsRestart;
end;

procedure CurUninstallStepChanged(CurUninstallStep: TUninstallStep);
var
  TsChoice, Params, UninstResultIni: String;
  UninstCode, DlgRes: Integer;
  BtnLabels: TArrayOfString;
begin
  if CurUninstallStep <> usUninstall then Exit;

  TsChoice := 'auto';
  if (not UninstallSilent()) and TestSigningActive() then
  begin
    SetArrayLength(BtnLabels, 2);
    BtnLabels[0] := 'Turn off Test Signing' + #13#10 + 'Recommended if no other test-signed drivers need it. Removes the Test Mode watermark after restarting.';
    BtnLabels[1] := 'Keep Test Signing enabled' + #13#10 + 'Leave the boot configuration unchanged.';
    DlgRes := TaskDialogMsgBox(
      'Disable Windows Test Signing?',
      'Windows Test Signing ("Test Mode") is currently enabled on this PC.',
      mbConfirmation, MB_YESNO, BtnLabels, 0
    );
    if DlgRes = IDYES then
      TsChoice := 'off'
    else
      TsChoice := 'keep';
  end;

  UninstallProgressForm.StatusLabel.Caption := 'Removing Chromebook SOF Audio drivers and certificates...';
  UninstallProgressForm.ProgressBar.Style := npbstMarquee;

  Params := '-NoProfile -ExecutionPolicy Bypass -File "' + ExpandConstant('{app}\install-on-chromebook.ps1') + '" -Uninstall -TestSigning ' + TsChoice;
  try
    ExecAndLogOutput(PowerShellExe(), Params, ExpandConstant('{app}'), SW_HIDE, ewWaitUntilTerminated, UninstCode, nil);
  finally
    UninstallProgressForm.ProgressBar.Style := npbstNormal;
  end;

  UninstResultIni := ExpandConstant('{win}\Temp\cbsof-uninstall-result.ini');
  UninstNeedsRestart := (GetIniString('result', 'restart', '0', UninstResultIni) = '1');
  DeleteFile(UninstResultIni);
end;

function UninstallNeedRestart(): Boolean;
begin
  Result := UninstNeedsRestart;
end;
