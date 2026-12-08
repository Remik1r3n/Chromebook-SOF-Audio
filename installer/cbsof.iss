; Chromebook SOF Audio (open) installer. Built by scripts\package.ps1:
;   ISCC /DAppVersion=x.y.z /DSignMode=FakeSign|Test /DPackageDir=<out\package> /DOutDir=<out\release> installer\cbsof.iss
;
; The wizard adapts itself to BOTH package types. The real package type is
; read at runtime from package-mode.ini (written by package.ps1), so a
; mislabelled /DSignMode cannot make the wizard show the wrong instructions.
;
; Install   : a custom page turns nearly every step into a checkbox, a second
;             page chooses the restart policy, and a post-install page shows
;             step-by-step guidance. At most ONE restart is ever requested.
; Uninstall : a custom form offers checkboxes for a complete cleanup and asks
;             what to do with test signing; the choices are passed to
;             install-on-chromebook.ps1 -Uninstall through {code:} constants.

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
  #define ModeLabel "FakeSign CA"
#else
  #define ModeLabel "Test signing"
#endif

[Setup]
AppId={{6E1C2B57-3D0A-4C7E-9B7A-CB50F0A0D7A1}
AppName=Chromebook SOF Audio (open)
AppVersion={#AppVersion}
AppVerName=Chromebook SOF Audio (open) {#AppVersion} - {#ModeLabel}
AppPublisher=Stephen Ferrell
AppPublisherURL=https://github.com/ferrellsl/Chromebook-SOF-Audio
DefaultDirName={autopf}\Chromebook SOF Audio
DisableDirPage=yes
DisableProgramGroupPage=yes
PrivilegesRequired=admin
ArchitecturesAllowed=x64
ArchitecturesInstallIn64BitMode=x64
MinVersion=10.0.17763
OutputDir={#OutDir}
OutputBaseFilename=Chromebook-SOF-Audio-Setup-{#AppVersion}
Compression=lzma2
SolidCompression=yes
WizardStyle=modern
LicenseFile=..\LICENSE
InfoBeforeFile=before-install.txt
UninstallDisplayName=Chromebook SOF Audio (open) {#AppVersion} ({#ModeLabel})
SetupLogging=yes

[Files]
; Listed first because SolidCompression is used: ExtractTemporaryFile needs to
; reach this small file without decompressing the whole package.
Source: "{#PackageDir}\package-mode.ini"; Flags: dontcopy noencryption
Source: "{#PackageDir}\*"; DestDir: "{app}"; Flags: recursesubdirs ignoreversion

[UninstallRun]
Filename: "{sysnative}\WindowsPowerShell\v1.0\powershell.exe"; \
  Parameters: "-NoProfile -ExecutionPolicy Bypass -File ""{app}\install-on-chromebook.ps1"" -Uninstall -Options ""{code:UninstallOptions}"" -TestSigning ""{code:UninstallTestSigning}"" -RestartPreference ""{code:UninstallRestartPreference}"""; \
  Flags: runhidden waituntilterminated; RunOnceId: "RemoveCbsof"

[UninstallDelete]
Type: files; Name: "{app}\install-progress.txt"
Type: files; Name: "{app}\installed-trust.json"
Type: files; Name: "{app}\install-state.json"
Type: files; Name: "{app}\install-result.ini"
Type: files; Name: "{app}\install-guide.txt"
Type: files; Name: "{app}\install-finish.txt"
Type: files; Name: "{app}\uninstall-options.txt"

[Code]
const
  OPT_PRECHECK    = 0;
  OPT_TRUST       = 1;
  OPT_TESTSIGNING = 2;
  OPT_DIAG        = 3;
  OPT_BUS         = 4;
  OPT_CLEAN       = 5;
  OPT_DSP         = 6;
  OPT_GUARD       = 7;
  OPT_LOG         = 8;

var
  PackageMode: String;
  OptPage: TInputOptionWizardPage;
  RestartPage: TInputOptionWizardPage;
  SetupResult: Integer;
  ResultIni: String;
  GuideFile: String;
  UninstResultIni: String;
  UninstOptions: String;
  UninstTestSigning: String;
  UninstRestartPref: String;
  UninstRestartAuto: Boolean;
  UninstMode: String;

function AddToken(S, T: String): String;
begin
  if S = '' then Result := T else Result := S + ',' + T;
end;

function BuildInstallOptions: String;
var S: String;
begin
  S := '';
  if OptPage.Values[OPT_PRECHECK]    then S := AddToken(S, 'precheck');
  if OptPage.Values[OPT_TRUST]       then S := AddToken(S, 'trust');
  if OptPage.Values[OPT_TESTSIGNING] then S := AddToken(S, 'testsigning');
  if OptPage.Values[OPT_DIAG]        then S := AddToken(S, 'diag');
  if OptPage.Values[OPT_BUS]         then S := AddToken(S, 'bus');
  if OptPage.Values[OPT_CLEAN]       then S := AddToken(S, 'clean');
  if OptPage.Values[OPT_DSP]         then S := AddToken(S, 'dsp');
  if OptPage.Values[OPT_GUARD]       then S := AddToken(S, 'guard');
  if OptPage.Values[OPT_LOG]         then S := AddToken(S, 'log');
  if S = '' then S := 'none';
  Result := S;
end;

function RestartPreference: String;
begin
  if RestartPage.Values[0] then Result := 'auto' else Result := 'manual';
end;

// ---- {code:} functions used by [UninstallRun] ---------------------------
// Scripted constants {code:...} require one String parameter (unused here).
function UninstallOptions(Param: String): String;
begin
  Result := UninstOptions;
end;

function UninstallTestSigning(Param: String): String;
begin
  Result := UninstTestSigning;
end;

function UninstallRestartPreference(Param: String): String;
begin
  Result := UninstRestartPref;
end;

// ---- environment checks --------------------------------------------------
function TestSigningEnabled(): Boolean;
var
  Ps, Cmd: String;
  Code: Integer;
begin
  Result := False;
  Ps := ExpandConstant('{sysnative}\WindowsPowerShell\v1.0\powershell.exe');
  Cmd := '-NoProfile -Command "$b = (bcdedit /enum) | Out-String; if ($b -match ''testsigning\s+Yes'') { exit 1 }; exit 0"';
  if Exec(Ps, Cmd, '', SW_HIDE, ewWaitUntilTerminated, Code) then
    Result := (Code = 1);
end;

function RunEnvironmentCheck(): Boolean;
var
  Ps, Check: String;
  Code: Integer;
begin
  Result := True;
  Ps := ExpandConstant('{sysnative}\WindowsPowerShell\v1.0\powershell.exe');
  Check := '-NoProfile -Command "if (-not (Get-PnpDevice -PresentOnly -ErrorAction SilentlyContinue | ' +
           'Where-Object { $_.InstanceId -match ''^PCI\\VEN_8086&DEV_(3198|02C8)[&\\]'' })) { exit 2 }; ' +
           '$sb = $false; try { $sb = Confirm-SecureBootUEFI } catch {}; if ($sb) { exit 3 }; exit 0"';
  if Exec(Ps, Check, '', SW_HIDE, ewWaitUntilTerminated, Code) then
  begin
    if Code = 2 then
    begin
      MsgBox('This computer needs an Intel Gemini Lake (8086:3198) or Comet Lake (8086:02C8) audio DSP.' + #13#10#13#10 +
             'Nothing was installed. Go back and uncheck the environment check only if you know what you are doing.',
             mbError, MB_OK);
      Result := False;
    end
    else if Code = 3 then
    begin
      MsgBox('Secure Boot is on. These drivers are not WHQL-signed and cannot load while it is on.' + #13#10#13#10 +
             'Turn Secure Boot off in the firmware setup, then run this installer again. Nothing was installed.',
             mbError, MB_OK);
      Result := False;
    end;
  end;
end;

// ---- installer wizard ----------------------------------------------------
function InitializeSetup(): Boolean;
begin
  Result := True;
  ExtractTemporaryFile('package-mode.ini');
  PackageMode := GetIniString('package', 'mode', '{#SignMode}', ExpandConstant('{tmp}\package-mode.ini'));
  if (PackageMode <> 'FakeSign') and (PackageMode <> 'Test') and (PackageMode <> 'Legacy') then
    PackageMode := '{#SignMode}';
  ResultIni := ExpandConstant('{app}\install-result.ini');
  GuideFile := ExpandConstant('{app}\install-guide.txt');
  UninstResultIni := ExpandConstant('{win}\Temp\cbsof-uninstall-result.ini');
end;

procedure InitializeWizard();
begin
  OptPage := CreateInputOptionPage(wpInfoBefore,
    'Installation options',
    'Choose exactly what this setup should do',
    'Detected package type: ' + PackageMode + '. Every step below can be turned on or off; uncheck a step to skip it.' + #13#10 +
    'After the install you get a numbered, step-by-step guide.',
    False, False);

  OptPage.Add('Check system requirements (audio DSP hardware and Secure Boot)');
  OptPage.Add('Trust the signing certificate (FakeSign: our own CA root; Test: the self-signed test certificate)');
  OptPage.Add('Enable test signing  -  TEST packages only; needs ONE restart to become active');
  OptPage.Add('Run the kernel blacklist (KMRL) self-check before installing  -  FakeSign packages only');
  OptPage.Add('Install the bus and codec drivers (sklhdaudbus / da7219 / rt5682 / max98357a)');
  OptPage.Add('Remove older cbsof packages from the driver store (avoids a rollback to an old cbsof)');
  OptPage.Add('Take over the audio DSP device and force-install cbsof');
  OptPage.Add('Clear the cbsof crash guard flag');
  OptPage.Add('Show the driver log when finished');

  OptPage.Values[OPT_PRECHECK]    := True;
  OptPage.Values[OPT_TRUST]       := True;
  OptPage.Values[OPT_TESTSIGNING] := True;
  OptPage.Values[OPT_DIAG]        := True;
  OptPage.Values[OPT_BUS]         := True;
  OptPage.Values[OPT_CLEAN]       := True;
  OptPage.Values[OPT_DSP]         := True;
  OptPage.Values[OPT_GUARD]       := True;
  OptPage.Values[OPT_LOG]         := False;

  if PackageMode = 'FakeSign' then
  begin
    OptPage.Values[OPT_TESTSIGNING] := False;
    OptPage.CheckListBox.ItemEnabled[OPT_TESTSIGNING] := False;
  end
  else
  begin
    OptPage.Values[OPT_DIAG] := False;
    OptPage.CheckListBox.ItemEnabled[OPT_DIAG] := False;
  end;

  RestartPage := CreateInputOptionPage(OptPage.ID,
    'Restart plan',
    'How should Windows finish the installation?',
    'This installer never needs more than ONE restart. Test-signing packages need that restart to activate test signing; FakeSign packages usually need none.',
    True, False);
  RestartPage.Add('Restart automatically when needed (recommended; at most ONE restart)');
  RestartPage.Add('Do not restart automatically; show me the steps and I will restart myself');
  RestartPage.Values[0] := True;

  if TestSigningEnabled() then
    MsgBox('Test signing is currently ON on this PC (probably left by an older release).' + #13#10#13#10 +
           'If this is a FakeSign package it is not needed; the uninstaller can turn it off for you.',
           mbInformation, MB_OK);
end;

function NextButtonClick(CurPageID: Integer): Boolean;
begin
  Result := True;
  if CurPageID <> OptPage.ID then Exit;

  if OptPage.Values[OPT_DSP] and (not OptPage.Values[OPT_TRUST]) then
  begin
    MsgBox('You turned off "trust the signing certificate" but left "install cbsof" on.' + #13#10#13#10 +
           'Windows would refuse to load the driver. Either re-check the certificate step or uncheck the driver step.',
           mbError, MB_OK);
    Result := False;
    Exit;
  end;

  if (PackageMode <> 'FakeSign') and OptPage.Values[OPT_DSP] and
     (not OptPage.Values[OPT_TESTSIGNING]) and (not TestSigningEnabled()) then
  begin
    MsgBox('This is a TEST-signing package. Test signing is off and you disabled the step that turns it on.' + #13#10#13#10 +
           'The driver cannot load. Re-check "enable test signing" (it needs one restart), or uncheck the driver step.',
           mbError, MB_OK);
    Result := False;
    Exit;
  end;

  if OptPage.Values[OPT_PRECHECK] then
    if not RunEnvironmentCheck() then Result := False;
end;

function UpdateReadyMemo(Space, NewLine, MemoUserInfoInfo, MemoDirInfo, MemoTypeInfo,
  MemoComponentsInfo, MemoGroupInfo, MemoTasksInfo: String): String;
var S: String;
begin
  S := 'Package type: ' + PackageMode + NewLine;
  S := S + 'Selected steps: ' + BuildInstallOptions + NewLine;
  S := S + 'Restart plan: ' + RestartPreference + NewLine;
  S := S + NewLine + Space + 'A numbered step-by-step guide is shown after the install.';
  Result := S;
end;

procedure CurStepChanged(CurStep: TSetupStep);
var
  Ps, Params, Msg, ErrCode: String;
  Guide: AnsiString;
begin
  if CurStep <> ssPostInstall then Exit;

  WizardForm.StatusLabel.Caption := 'Installing the audio drivers (this takes about half a minute)...';
  Ps := ExpandConstant('{sysnative}\WindowsPowerShell\v1.0\powershell.exe');
  Params := '-NoProfile -ExecutionPolicy Bypass -File "' + ExpandConstant('{app}') + '\install-on-chromebook.ps1"' +
            ' -Setup -Options "' + BuildInstallOptions + '"' +
            ' -ExpectedMode "' + PackageMode + '"' +
            ' -RestartPreference "' + RestartPreference + '"';
  if not Exec(Ps, Params, ExpandConstant('{app}'), SW_HIDE, ewWaitUntilTerminated, SetupResult) then
    SetupResult := -1;

  ErrCode := GetIniString('result', 'error', 'none', ResultIni);
  if (SetupResult <> 0) or (GetIniString('result', 'ok', '0', ResultIni) <> '1') then
  begin
    if ErrCode = 'hardware' then
      Msg := 'No supported audio DSP was found.'
    else if ErrCode = 'secureboot' then
      Msg := 'Secure Boot is on. Turn it off in the firmware setup and run this installer again.'
    else if ErrCode = 'trust' then
      Msg := 'The signing certificate could not be trusted. See install-progress.txt.'
    else if ErrCode = 'kmrl' then
      Msg := 'This package''s code-signing leaf is blacklisted on this PC by the kernel revocation list. Run diagnostics\check-kmrl.ps1 and use a clean package.'
    else if ErrCode = 'driver' then
      Msg := 'The cbsof driver could not take over the DSP device. See install-progress.txt.'
    else if ErrCode = 'package' then
      Msg := 'The package is incomplete: cbsof\cbsof.inf is missing. Re-download and extract the whole ZIP.'
    else
      Msg := 'The driver installation did not finish (code ' + IntToStr(SetupResult) + '). See install-progress.txt in ' + ExpandConstant('{app}') + '.';
    MsgBox(Msg, mbError, MB_OK);
  end;

  // Always show the numbered, step-by-step guide, success or failure.
  if LoadStringFromFile(GuideFile, Guide) then
    MsgBox(Guide, mbInformation, MB_OK);
end;

procedure CurPageChanged(CurPageID: Integer);
begin
  if CurPageID = wpFinished then
    WizardForm.FinishedLabel.Caption :=
      'A full, numbered step-by-step guide was shown after the install and is saved as install-guide.txt in ' +
      ExpandConstant('{app}') + '. At most ONE restart is needed.';
end;

function NeedRestart(): Boolean;
begin
  Result := (RestartPage.Values[0]) and (GetIniString('result', 'restart', '0', ResultIni) = '1');
end;

// ---- uninstaller ---------------------------------------------------------
// The uninstaller cannot use custom wizard pages, but it CAN show a custom
// modal form built with CreateCustomForm. That gives real checkboxes for a
// complete cleanup plus an explicit question about re-enabling test signing.
function InitializeUninstall(): Boolean;
var
  Form: TSetupForm;
  Note: TNewStaticText;
  C1, C2, C3, C4, C5, C6, C7, C8, C9, C10, C11: TNewCheckBox;
  BtnOK, BtnCancel: TNewButton;
  S: String;
begin
  Result := True;
  UninstResultIni := ExpandConstant('{win}\Temp\cbsof-uninstall-result.ini');
  UninstMode := GetIniString('package', 'mode', '{#SignMode}', ExpandConstant('{app}\package-mode.ini'));

  // Safe defaults for a silent uninstall: clean everything, do NOT change the BCD.
  UninstOptions := 'certs,packages,bus,dsp,task,registry,service,files';
  UninstTestSigning := 'keep';
  UninstRestartPref := 'auto';
  UninstRestartAuto := True;
  if UninstallSilent() then Exit;

  #if Ver >= 0x06060000
    Form := CreateCustomForm(490, 430, False, False);
  #else
    Form := CreateCustomForm;
    Form.ClientWidth := 490;
    Form.ClientHeight := 430;
  #endif
  Form.Caption := 'Chromebook SOF Audio - uninstall options';

  Note := TNewStaticText.Create(Form);
  Note.Parent := Form;
  Note.Left := 16; Note.Top := 10; Note.Width := 458; Note.Height := 30;
  Note.Caption := 'Choose what to remove. Everything this install added can be cleaned up. Package type: ' + UninstMode;

  C1 := TNewCheckBox.Create(Form); C1.Parent := Form;
  C1.Left := 16; C1.Top := 44; C1.Width := 458; C1.Height := 20;
  C1.Caption := 'Remove the trusted certificates (own CA root / self-signed test certificate)'; C1.Checked := True;

  C2 := TNewCheckBox.Create(Form); C2.Parent := Form;
  C2.Left := 16; C2.Top := 68; C2.Width := 458; C2.Height := 20;
  C2.Caption := 'Remove ALL cbsof driver packages from the driver store'; C2.Checked := True;

  C3 := TNewCheckBox.Create(Form); C3.Parent := Form;
  C3.Left := 16; C3.Top := 92; C3.Width := 458; C3.Height := 20;
  C3.Caption := 'Remove the bus and codec drivers this install added'; C3.Checked := True;

  C4 := TNewCheckBox.Create(Form); C4.Parent := Form;
  C4.Left := 16; C4.Top := 116; C4.Width := 458; C4.Height := 20;
  C4.Caption := 'Restore the audio DSP device to its previous driver'; C4.Checked := True;

  C5 := TNewCheckBox.Create(Form); C5.Parent := Form;
  C5.Left := 16; C5.Top := 140; C5.Width := 458; C5.Height := 20;
  C5.Caption := 'Remove the one-time "finish setup" startup task'; C5.Checked := True;

  C6 := TNewCheckBox.Create(Form); C6.Parent := Form;
  C6.Left := 16; C6.Top := 164; C6.Width := 458; C6.Height := 20;
  C6.Caption := 'Clear cbsof device registry values (logs, jack status, crash guard)'; C6.Checked := True;

  C7 := TNewCheckBox.Create(Form); C7.Parent := Form;
  C7.Left := 16; C7.Top := 188; C7.Width := 458; C7.Height := 20;
  C7.Caption := 'Remove a leftover cbsof service entry'; C7.Checked := True;

  C8 := TNewCheckBox.Create(Form); C8.Parent := Form;
  C8.Left := 16; C8.Top := 212; C8.Width := 458; C8.Height := 20;
  C8.Caption := 'Delete install state, log, result and guide files'; C8.Checked := True;

  C9 := TNewCheckBox.Create(Form); C9.Parent := Form;
  C9.Left := 16; C9.Top := 244; C9.Width := 458; C9.Height := 20;
  C9.Caption := 'Re-enable / KEEP test signing (testsigning) after uninstall'; C9.Checked := False;

  C10 := TNewCheckBox.Create(Form); C10.Parent := Form;
  C10.Left := 16; C10.Top := 268; C10.Width := 458; C10.Height := 20;
  C10.Caption := 'Leave the boot configuration untouched (no BCD change at all)'; C10.Checked := (UninstMode <> 'Test');

  C11 := TNewCheckBox.Create(Form); C11.Parent := Form;
  C11.Left := 16; C11.Top := 300; C11.Width := 458; C11.Height := 20;
  C11.Caption := 'Restart automatically when needed (at most ONE restart)'; C11.Checked := True;

  Note := TNewStaticText.Create(Form);
  Note.Parent := Form;
  Note.Left := 16; Note.Top := 328; Note.Width := 458; Note.Height := 36;
  Note.Caption := 'Test signing question: both boxes clear = turn it OFF (recommended).' + #13#10 +
                  'First box = turn it back ON / keep it.  Second box = change nothing.';

  BtnOK := TNewButton.Create(Form); BtnOK.Parent := Form;
  BtnOK.Left := 268; BtnOK.Top := 372; BtnOK.Width := 96; BtnOK.Height := 28;
  BtnOK.Caption := 'Uninstall'; BtnOK.ModalResult := 1;

  BtnCancel := TNewButton.Create(Form); BtnCancel.Parent := Form;
  BtnCancel.Left := 376; BtnCancel.Top := 372; BtnCancel.Width := 96; BtnCancel.Height := 28;
  BtnCancel.Caption := 'Cancel'; BtnCancel.ModalResult := 2;

  if Form.ShowModal <> 1 then
  begin
    Form.Free;
    Result := False;
    Exit;
  end;

  S := '';
  if C1.Checked then S := AddToken(S, 'certs');
  if C2.Checked then S := AddToken(S, 'packages');
  if C3.Checked then S := AddToken(S, 'bus');
  if C4.Checked then S := AddToken(S, 'dsp');
  if C5.Checked then S := AddToken(S, 'task');
  if C6.Checked then S := AddToken(S, 'registry');
  if C7.Checked then S := AddToken(S, 'service');
  if C8.Checked then S := AddToken(S, 'files');
  if S = '' then S := 'none';
  UninstOptions := S;

  if C10.Checked then UninstTestSigning := 'keep'
  else if C9.Checked then UninstTestSigning := 'on'
  else UninstTestSigning := 'off';

  UninstRestartAuto := C11.Checked;
  if UninstRestartAuto then UninstRestartPref := 'auto' else UninstRestartPref := 'manual';
  Form.Free;
end;

procedure CurUninstallStepChanged(CurUninstallStep: TUninstallStep);
var S: String;
begin
  if (CurUninstallStep = usDone) and (not UninstallSilent()) then
  begin
    S := 'Chromebook SOF Audio - uninstall finished.' + #13#10#13#10;
    if GetIniString('result', 'restart', '0', UninstResultIni) = '1' then
      S := S + 'ONE restart is needed to apply the boot configuration / driver rollback.' + #13#10 +
               'If you chose a manual restart, please restart the PC yourself.'
    else
      S := S + 'No restart is needed.';
    MsgBox(S, mbInformation, MB_OK);
  end;
end;

function UninstallNeedRestart(): Boolean;
begin
  Result := UninstRestartAuto and (GetIniString('result', 'restart', '0', UninstResultIni) = '1');
end;
