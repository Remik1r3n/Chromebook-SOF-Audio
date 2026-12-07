# Driver signing without test signing

The operational guide (certificates, secrets, build commands, thumbprints) is
**[driver-signing/README.md](../driver-signing/README.md)** and
**[driver-signing/SECRETS.md](../driver-signing/SECRETS.md)**. This page records
the trust model, what changes on a user's PC, and the limits.

> **Real-machine status (2026-12-07).** Release 0.7.0 was installed on Windows
> 10 Enterprise LTSC 2021 (19044.7846) with Secure Boot OFF, HVCI OFF and no
> `testsigning`, and **the drivers were refused** (Kernel-PnP 219, CodeIntegrity
> 3004/3089). The forged timestamp was fine; the code-signing chain was not.
> The code-signing material has since been replaced and the build now always
> adds a Microsoft cross-certificate. The rebuilt package still needs one
> real-machine install to confirm. See [Why 0.7.0 failed](#why-070-failed).

## The two chains

A signed driver involves two independent certificate chains. Confusing them is
the usual source of "why can't I just self-sign everything?" questions.

| | Code-signing chain | Timestamp chain |
|---|---|---|
| Signs | `.sys` / `.cat` | the RFC 3161 counter-signature that dates the first signature |
| Verified by | Windows kernel code-integrity policy | `WinVerifyTrust`, at the **forged signing time** |
| Can be self-generated? | **No** | **Yes — and it is** |
| Root | Microsoft Code Verification Root, built into Windows, **not imported by us** | **ours**, installed into `LocalMachine\Root` |

- Windows only accepts kernel-mode driver signatures that chain to the
  Microsoft Code Verification Root (MCVR) through a cross-certificate issued
  before 2015-07-29. A self-made CA is not in that set. The signing PFX is an
  **unrevoked** VeriSign-issued code-signing leaf (`DF788AA0…`, Beijing
  JoinHope Image Technology, valid 2014-05-16 .. 2015-05-16), supplied only as
  the `CODESIGN_PFX_B64` GitHub secret. The PFX also carries its issuer,
  `VeriSign Class 3 Code Signing 2010 CA` (`495847A9…`), so `signtool` can embed
  the whole chain in the Authenticode blob.
- `driver-signing/certs/cross-mcvr-verisign-g5.cer` (`57534CCC…`) is the
  **public Microsoft cross-certificate** for the VeriSign G5 root, issued by
  MCVR in 2011. `signtool /ac` puts it into the signature. It is a signing
  chain element, **not a trust anchor we install**: MCVR is already trusted by
  Windows, so the "own CA only" policy is unchanged. `fakesign.ps1` now refuses
  to build without it.
- The timestamp chain is entirely ours: `driver-signing/certs/root-ca.cer`
  -> `driver-signing/certs/tsa.crt`. The root was re-issued from the maintainer's
  own `private-files-no-upload/MyCerts/LaJCA.pvk` CA key (same subject and
  public key as `LaJCA.cer`) with a `2000-01-01 .. 2099-12-31` validity window,
  because Windows validates the counter-signature at the forged time
  `2015-01-01`, not today. The TSA responder certificate has
  `EKU = timeStamping`, `keyUsage = digitalSignature`.
  **No third-party self-signed root is shipped, imported or trusted.**

## Why 0.7.0 failed

The first package used the WoSign leaf `6BC96493…` from
`FuckCertVerifyTime`. Three independent problems showed up on real hardware:

1. **Revocation is not expiry.** That OCSP responder is still online and answers
   `revoked` with `revocationTime` backdated to the certificate's `NotBefore`
   (2014-05-05). A forged timestamp can make an *expired* certificate valid
   again, but every possible signing time is still *after* that revocation.
   All ten signed files returned `0x800B010C CERT_E_REVOKED` for both
   `signtool verify /pa` and `/kp`.
2. **Windows explicitly distrusts the WoSign root** (removed from the root
   programme in 2016): `IS_REVOKED + IS_UNTRUSTED_ROOT + IS_EXPLICIT_DISTRUST`.
   Manually importing the root cannot override the built-in CTL.
3. **No Microsoft cross-certificate.** The Authenticode blob contained only the
   leaf and the WoSign intermediate, so the kernel chain never reached MCVR.
   Microsoft's CI tag table maps `VerificationError=7` to "invalid root
   certificate"; `setupapi.dev.log` reported `0x800b0109 CERT_E_UNTRUSTEDROOT`.
   This — not the revocation status — is what the kernel rejected directly.

A control experiment on the same machine found four third-party drivers
(DptfManager, iaLPSSi_GPIO, iaStorAC, VirtualButtons) that still load with a
real `Cross Certificate Chain`. `iaStorAC.sys` has an expired signing
certificate, an expired cross-certificate and an expired MCVR, yet loads thanks
to a 2020 timestamp. That is the proof that **expiry is fixable by timestamp,
revocation is not**, and it is why the replacement leaf had to be unrevoked.

`fakesign.ps1` now hard-fails if the revoked WoSign thumbprint comes back, and
`driver-release.yml` asserts the same in CI.

## What a build does

`scripts\package.ps1` dot-sources `driver-signing/scripts/fakesign.ps1`:

1. Resolve the code-signing PFX, TSA key and cross-certificate. Locally the
   first two come from `signing-assets\`, or from
   `private-files-no-upload\signing-assets\` when the private material is
   staged there (both gitignored); in CI they are reconstructed from base64
   secrets into `RUNNER_TEMP` by `restore-secrets.ps1`. The cross-certificate
   defaults to `driver-signing/certs/cross-mcvr-verisign-g5.cer`.
2. Validate that the forged time lies inside the PFX validity window, that the
   leaf is not the known-revoked WoSign certificate, that the cross-certificate
   is MCVR-issued and valid at the forged time, that `root-ca.cer` is
   self-signed, that `tsa.crt` is issued by it, that both are valid at the
   forged time, and that `tsa.crt` carries `timeStamping`.
3. Stage `TimeStamping.exe` plus `TSA.crt` / `TSA.key` into a temp folder, start
   it on `127.0.0.1:1003`, and stop/delete it at the end (also on failure).
4. For each driver folder: rewrite `DriverVer` in the staged INF only, run
   `Inf2Cat`, then sign every `.sys` / `.cat` with
   `signtool sign /f <pfx> /fd sha256 /ac <cross-cert> /tr http://localhost:1003/2015-01-01T00:00:00 /td sha256`.
   Fallbacks: sign-then-`signtool timestamp`, then the opt-in
   `-SystemTimeWorkaround` clock shift (stop W32Time, set the clock, sign,
   restore). `-CrossCert <cer>` overrides the default.
5. Write `out/package/signing.json` (now including `crossCertificate`) and copy
   **one** certificate — our own root — into `out/package/trust/`. The manifest
   records `ownCa = true`, `thirdPartyRoots = []`, and the root / TSA / cross
   certificate thumbprints.

GitHub Actions (`driver-release.yml`) checks that no `*.pfx / *.pvk / *.key /
*.p12` or `MyCerts/` / `signing-assets/` / `private-files-no-upload/` paths
are tracked, decodes the three secrets into `RUNNER_TEMP`, builds, verifies the
manifest, the leaf thumbprint and the cross-certificate, uploads the
installer/ZIP plus a signed-drivers artifact, and always deletes the decoded
private keys.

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
  still block it, and antivirus may flag the timestamp trick.
- **The code-signing certificate is leaked third-party property.** The whole
  scheme is a community research workaround for your own machine. Do not use it
  in production, on managed corporate machines, or in anything distributed
  commercially. FakeSign's own disclaimer restricts its tools to security
  research / non-commercial technical exploration (verbatim in
  `driver-signing/tools/licenses/DISCLAIMER-FakeSign-EN.txt` and the ZHCN
  version). Get a proper EV certificate and WHQL/attestation signing for real
  distribution.
- **Cross-signed drivers have a limited future.** Microsoft's 2026-04
  "Windows Driver Policy" stops trusting cross-signed drivers by default, with
  rollout starting on Windows 11 24H2/25H2/26H1 and Server 2025. The LTSC 2021
  test machine currently has the policy inactive
  (`VerifiedAndReputablePolicyState=0`, empty `CiPolicies`), but a future
  update can close this window.
- **Installing a CA root is a system-wide trust change.** Here it is our own
  root, and the uninstaller removes it. FakeSign's `CA-INSTALL.reg` also sets
  `HKLM\SOFTWARE\Policies\Microsoft\SystemCertificates\AuthRoot\DisableRootAutoUpdate=1`;
  we deliberately do **not** do that, because it disables the system's root
  certificate updates. If a Windows update ever drops the root and the driver
  stops loading, that registry value is a manual, reversible workaround.
- **Regenerating the CA changes the root thumbprint.** Update `TSA_KEY_B64` and
  re-install on machines that trusted the previous root (see
  `driver-signing/SECRETS.md`).

## Files

| File | Role |
|---|---|
| `driver-signing/README.md` | canonical operational guide and trust model |
| `driver-signing/SECRETS.md` | the three GitHub secrets, certificate rotation, lifecycle |
| `driver-signing/certs/root-ca.cer`, `tsa.crt` | public own timestamp root and TSA responder |
| `driver-signing/certs/codesign-leaf.cer` | public part of the current code-signing leaf |
| `driver-signing/certs/codesign-intermediate.cer` | VeriSign Class 3 Code Signing 2010 CA (chain element) |
| `driver-signing/certs/cross-mcvr-verisign-g5.cer` | MCVR cross-certificate passed to `signtool /ac` |
| `driver-signing/scripts/export-secrets.ps1`, `restore-secrets.ps1` | base64 secret export / CI restore |
| `driver-signing/scripts/fakesign.ps1` | checks, `DriverVer` rewrite, signing, manifest |
| `scripts/package.ps1` | `-SignMode FakeSign|Test`, `-SystemTimeWorkaround`, `-CrossCert` |
| `scripts/install-on-chromebook.ps1` | imports/removes the own root; no BCD changes |
| `out/package/signing.json`, `out/package/trust/` | build-time manifest and the one root shipped |
