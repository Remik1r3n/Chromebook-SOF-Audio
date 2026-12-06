# Driver signing without test signing

The operational guide (certificates, secrets, build commands, thumbprints) is
**[driver-signing/README.md](../driver-signing/README.md)** and
**[driver-signing/SECRETS.md](../driver-signing/SECRETS.md)**. This page records
the trust model, what changes on a user's PC, and the limits.

## The two chains

A signed driver involves two independent certificate chains. Confusing them is
the usual source of "why can't I just self-sign everything?" questions.

| | Code-signing chain | Timestamp chain |
|---|---|---|
| Signs | `.sys` / `.cat` | the RFC 3161 counter-signature that dates the first signature |
| Verified by | Windows kernel code-integrity policy | `WinVerifyTrust`, at the **forged signing time** |
| Can be self-generated? | **No** | **Yes — and it is** |
| Root | Microsoft's, already trusted by Windows | **ours**, installed into `LocalMachine\Root` |

- Windows only accepts kernel-mode driver signatures chaining to the Microsoft
  Code Verification Root via a cross-certificate issued before 2015-07-29. A
  self-made CA is not in that set — it puts you straight back into test signing.
  The PFX used here is a long-revoked WoSign certificate
  (valid 2014-05-05 .. 2015-05-06) supplied only as the `CODESIGN_PFX_B64`
  GitHub secret. It is a *signer*, not a trust anchor: nothing from it is
  installed on the user's machine.
- The timestamp chain is entirely ours: `driver-signing/certs/root-ca.cer`
  -> `driver-signing/certs/tsa.crt`. The root was re-issued from the maintainer's
  own `private-files-no-upload/MyCerts/LaJCA.pvk` CA key (same subject and
  public key as `LaJCA.cer`)
  with a `2000-01-01 .. 2099-12-31` validity window, because Windows validates
  the counter-signature at the forged time `2015-01-01`, not today. The TSA
  responder certificate has `EKU = timeStamping`, `keyUsage = digitalSignature`.
  **No third-party self-signed root is shipped, imported or trusted.**

## What a build does

`scripts\package.ps1` dot-sources `driver-signing/scripts/fakesign.ps1`:

1. Resolve the code-signing PFX and TSA key. Locally they come from
   `signing-assets\`, or from `private-files-no-upload\signing-assets\` when the
   private material is staged there (both gitignored); in CI they are
   reconstructed from base64 secrets into `RUNNER_TEMP` by
   `restore-secrets.ps1`.
2. Validate that the forged time lies inside the PFX validity window, that
   `root-ca.cer` is self-signed, that `tsa.crt` is issued by it, that both are
   valid at the forged time, and that `tsa.crt` carries `timeStamping`.
3. Stage `TimeStamping.exe` plus `TSA.crt` / `TSA.key` into a temp folder, start
   it on `127.0.0.1:1003`, and stop/delete it at the end (also on failure).
4. For each driver folder: rewrite `DriverVer` in the staged INF only, run
   `Inf2Cat`, then sign every `.sys` / `.cat` with
   `signtool sign /f <pfx> /fd sha256 /tr http://localhost:1003/2015-01-01T00:00:00 /td sha256`.
   Fallbacks: sign-then-`signtool timestamp`, then the opt-in
   `-SystemTimeWorkaround` clock shift (the scriptable equivalent of the
   `CertVerifyTimeValidity` hook). `-CrossCert <cer>` passes `signtool /ac` when
   a Microsoft cross-certificate is needed.
5. Write `out/package/signing.json` and copy **one** certificate — our own root —
   into `out/package/trust/`. The manifest records `ownCa = true`,
   `thirdPartyRoots = []`, and the root / TSA thumbprints.

GitHub Actions (`driver-release.yml`) checks that no `*.pfx / *.pvk / *.key /
*.p12` or `MyCerts/` / `signing-assets/` / `private-files-no-upload/` paths
are tracked, decodes the three
secrets into `RUNNER_TEMP`, builds, verifies the manifest and every signature,
uploads the installer/ZIP plus a signed-drivers artifact, and always deletes the
decoded private keys. See `driver-signing/SECRETS.md` for setting the secrets.

## What the installer does

`install-on-chromebook.ps1` reads `signing.json`:

- **FakeSign package**: imports the single listed CA into
  `Cert:\LocalMachine\Root` and records its thumbprint in `installed-trust.json`.
  It never runs `bcdedit /set testsigning on` and never imports `cbsof-test.cer`.
- **Legacy package (no `signing.json`)**: keeps the old behaviour so an old ZIP
  still installs.
- **Test signing already on** (left by an older release): the installer does
  **not** touch the BCD. It shows a notice; clear it yourself with
  `bcdedit /set testsigning off` and a restart.
- **Uninstall**: removes exactly the recorded thumbprint, never by subject.

`installer/cbsof.iss` still refuses to install with Secure Boot on.

## Limits and risks

- **Secure Boot must be OFF.** On Windows 10 1607+ with Secure Boot enabled,
  only WHQL/attestation-signed drivers load. This is not a WHQL signature;
  HVCI / Memory Integrity, WDAC, Smart App Control and enterprise policies can
  still block it, and antivirus may flag the revoked certificate plus the
  timestamp trick.
- **The code-signing certificate is revoked third-party property.** The whole
  scheme is a community research workaround for your own machine. Do not use it
  in production, on managed corporate machines, or in anything distributed
  commercially. FakeSign's own disclaimer restricts its tools to security
  research / non-commercial technical exploration (verbatim in
  `driver-signing/tools/licenses/DISCLAIMER-FakeSign-EN.txt` and the ZHCN
  version). Get a proper EV certificate
  and WHQL/attestation signing for real distribution.
- **Installing a CA root is a system-wide trust change.** Here it is our own root,
  and the uninstaller removes it. FakeSign's `CA-INSTALL.reg` also sets
  `HKLM\SOFTWARE\Policies\Microsoft\SystemCertificates\AuthRoot\DisableRootAutoUpdate=1`;
  we deliberately do **not** do that, because it disables the system's root
  certificate updates. If a Windows update ever drops the root and the driver
  stops loading, that registry value is a manual, reversible workaround:

  ```
  reg add "HKLM\SOFTWARE\Policies\Microsoft\SystemCertificates\AuthRoot" /v DisableRootAutoUpdate /t REG_DWORD /d 1 /f
  reg add "HKLM\SOFTWARE\Policies\Microsoft\SystemCertificates\AuthRoot" /v DisableRootAutoUpdate /t REG_DWORD /d 0 /f
  ```

- **Regenerating the CA changes the root thumbprint.** Update `TSA_KEY_B64` and
  re-install on machines that trusted the previous root (see
  `driver-signing/SECRETS.md`).
- **Not yet validated on real Windows.** This workspace is Linux; `signtool`'s
  behaviour with an expired PFX and `TimeStamping.exe`'s handling of a PKCS#8
  responder key need one Windows build to confirm. The script has multiple
  fallbacks and explicit error messages for these cases.

## Files

| File | Role |
|---|---|
| `driver-signing/README.md` | canonical operational guide and trust model |
| `driver-signing/SECRETS.md` | the three GitHub secrets and their lifecycle |
| `driver-signing/certs/` | public own root, TSA certificate, code-signing leaf |
| `driver-signing/scripts/make-ca.ps1` | one-time own CA re-issue from `private-files-no-upload/MyCerts` |
| `driver-signing/tools/licenses/` | MIT texts + FakeSign's EN/ZH disclaimer licence (verbatim) |
| `driver-signing/scripts/export-secrets.ps1`, `restore-secrets.ps1` | base64 secret export / CI restore |
| `driver-signing/scripts/fakesign.ps1` | checks, `DriverVer` rewrite, signing, manifest |
| `scripts/package.ps1` | `-SignMode FakeSign|Test`, `-SystemTimeWorkaround`, `-CrossCert` |
| `scripts/install-on-chromebook.ps1` | imports/removes the own root; no BCD changes |
| `out/package/signing.json`, `out/package/trust/` | build-time manifest and the one root shipped |
