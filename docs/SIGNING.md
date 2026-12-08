# Driver signing without test signing

The operational guide (certificates, secrets, build commands, thumbprints) is
**[driver-signing/README.md](../driver-signing/README.md)** and
**[driver-signing/SECRETS.md](../driver-signing/SECRETS.md)**. This page records
the trust model, what changes on a user's PC, and the limits.

> **Real-machine status (2026-12-08).** Three 0.7.0 packages have been installed
> on Windows 10 Enterprise LTSC 2021 (19044.7846) and **all three were refused**
> (Kernel-PnP 219, CodeIntegrity 3004/3089). All three CI builds were green.
> Package 1 failed because the chain had no `/ac` cross-certificate
> (`VerificationError=7`); package 2 because the leaf is in the kernel-mode
> revocation list (`VerificationError=4`, 20-byte SHA-1 TBS hash); package 3
> (the thawte SHA256 leaf) was **also** `VerificationError=4`, but its blacklist
> entry uses the 32-byte SHA-256 TBS hash — the SHA-1-only KMRL check missed it.
> Secure Boot was measured OFF and the 2026-04 policy inactive, so neither is a
> suspect. **The KMRL check must screen BOTH hash forms; a green `signtool /kp`
> plus a SHA-1-only PASS still is not acceptance.** See
> [Decide before swapping](#decide-before-swapping-the-certificate-again) and
> [Acceptance criteria](#acceptance-criteria).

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
  before 2015-07-29. A self-made CA is not in that set. The signing PFX is a
  pre-2015-07-29 code-signing leaf (`00D4265D…`,
  `CN=山东爱书人现代教育科技有限公司`, valid 2015-04-07 .. 2017-04-06) issued by
  `Thawte Code Signing CA - G2`, supplied only as the `CODESIGN_PFX_B64` GitHub
  secret. The PFX also carries that issuer CA (`808D6264…`) so `signtool` can
  embed the whole chain in the Authenticode blob. The leaf carries
  `EKU = Code Signing` and `keyUsage = digitalSignature`. Both of its TBS hashes
  are absent from the target machine's KMRL, and the forged signing time is
  `2016-01-31T00:00:00` (the leaf's NotBefore is after 2015-01-01).
- `driver-signing/certs/cross-mcvr.cer` (`5538E9FE…`) is the **public Microsoft
  cross-certificate** for `thawte Primary Root CA`, issued by MCVR in 2011
  (Microsoft fwlink 321785). `signtool /ac` puts it into the signature. It is a
  signing-chain element, **not a trust anchor we install**: MCVR is already
  trusted by Windows, so the "own CA only" policy is unchanged. `fakesign.ps1`
  refuses to build without it. The filename is deliberately generic — swapping
  the leaf only requires replacing this one public certificate.
- The timestamp chain is entirely ours: `driver-signing/certs/root-ca.cer`
  -> `driver-signing/certs/tsa.crt`. The root was re-issued from the maintainer's
  own `private-files-no-upload/MyCerts/LaJCA.pvk` CA key (same subject and
  public key as `LaJCA.cer`) with a `2000-01-01 .. 2099-12-31` validity window,
  because Windows validates the counter-signature at the forged time
  `2016-01-31`, not today. The TSA responder certificate has
  `EKU = timeStamping`, `keyUsage = digitalSignature`.
  **No third-party self-signed root is shipped, imported or trusted.**

## Why the first two packages failed

### Package 1 — revoked WoSign leaf, no cross-certificate

The first package used the WoSign leaf `6BC96493…` from `FuckCertVerifyTime`:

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

### Package 2 — clean in user mode, blacklisted by the kernel

The second package used `DF788AA0…` (Beijing JoinHope, VeriSign-issued) plus the
`57534CCC…` MCVR cross-certificate. **Every user-mode check passed**: all ten
files were `Valid`, `signtool verify /v /kp` produced a complete independent
`Cross Certificate Chain` with `Number of errors: 0`, and the kernel reported
`KnownRoot=8` (MCVR 2006) — confirming the root fix had landed. **The drivers
still failed to load**, with `VerificationError=4` ("Revoked signature").

Root cause: `C:\Windows\System32\CodeIntegrity\driver.stl` (34,515 bytes on the
test machine, CTL `ThisUpdate=2026-07-11`) is a `szOID_KMOD_REVOCATION_LIST`
CTL. Its extension holds TWO sets of records: a SHA-1 region (78 x 32-byte
records whose first 20 bytes are `SHA1(TBSCertificate)`) and a SHA-256 region
(32-byte `SHA256(TBSCertificate)` hashes). Which form the kernel reports in
CodeIntegrity 3089 (`PublisherTBSHashSize` 20 vs 32) follows the leaf's
signature algorithm, but a policy binary may carry either form for a given
certificate. `0308508B5A3FCD330BBF28931F8E1A9C93C3EE69`, exactly the
`PublisherTBSHash` from the second failure, is the first SHA-1 entry.
Kernel CI matches that hash with no time dimension: forged timestamps,
CRL/OCSP caches, root trust and `signtool /kp` can neither see nor override it.

The third failure (the thawte SHA256 code-signing leaf) exposed the blind spot.
Its TBS SHA-1 `793928D727D8FA74ACA6405372EE68D378107F91` was absent from
`driver.stl`, `driversipolicy.p7b` and `VbsSiPolicy.p7b`, `X509Chain` built a
clean chain at 2015-01-01, and `signtool verify /v /kp` was green - yet 3089
reported `VerificationError=4`, `PublisherTBSHashSize=32` and
`PublisherTBSHash=8438D529...FF6B25`. That value is exactly
`SHA256(TBSCertificate)` of that leaf and IS present in `driver.stl`
(offset 12974) and `driversipolicy.p7b`. Secure Boot was measured OFF, the
2026-04 policy inactive and `KnownRoot=8` (MCVR), so none of those were the
cause. **Checking only the 20-byte SHA-1 is what let this leaf through.**
`check-kmrl.ps1` and `screen-candidates.ps1` now screen BOTH forms. These
verdicts are machine- and update-specific: the KMRL grows with Windows Updates.

A control experiment on the same machine found four third-party drivers
(DptfManager, iaLPSSi_GPIO, iaStorAC, VirtualButtons) that still load with a
real `Cross Certificate Chain`. `iaStorAC.sys` has an expired signing
certificate, an expired cross-certificate and an expired MCVR, yet loads thanks
to a 2020 timestamp. That is the proof that **expiry is fixable by timestamp,
revocation is not**.

`fakesign.ps1` now hard-fails on all five known-bad leaves, and
`driver-release.yml` asserts the same in CI.

## Decide before swapping the certificate again

Package 3 used a leaf that was **not** in the KMRL and still failed, so the leaf
is no longer the only suspect. Three inputs never changed across the three
failed builds: the own timestamp CA, the forged signing time, and the machine's
firmware / policy state. Before picking another leaf, run this **elevated on the
machine that just failed**:

```powershell
powershell -ExecutionPolicy Bypass -File diagnostics\screen-candidates.ps1 -ShowEvents
```

`diagnostics\` ships inside the release ZIP (and is installed under `{app}`).
The script finds `candidates.json` beside itself and `signing.json` one folder
up, then reports, in one pass:

| Check | Why it decides the next step |
|---|---|
| `Confirm-SecureBootUEFI` | On Windows 10 1607+ a cross-signed driver is only permitted when Secure Boot is OFF, the PC was upgraded from an older release, or the leaf predates 2015-07-29. If Secure Boot is actually ON, **no** leaf will ever load. |
| `VerifiedAndReputablePolicyState` | A non-zero 2026-04 Windows Driver Policy blocks cross-signed drivers regardless of the leaf. |
| Last CodeIntegrity 3089 | `4` = KMRL hit (a new leaf can help); `7` = `/ac` chain broken (a new leaf will not help); `9` = timestamp chain untrusted (a new leaf will not help). |
| `signing.json` leaf TBS SHA-1 **and** SHA-256 | Says directly whether the previous failure was even a KMRL problem. Both forms must be checked. |
| Both TBS hashes of all 14 candidates vs `driver.stl` | The KMRL is machine- and update-specific; analysis done on a different machine is not evidence. |

If the newest `VerificationError` is 7 or 9, or Secure Boot / the 2026-04 policy
is active, the script stops with exit code 3: fix that blocker instead of
rotating certificates again. Only `VerificationError=4` plus a CLEAN candidate
justifies another leaf swap. With no readable 3089 event it exits 4 and prints
a conditional pick — still not permission to guess.

`candidates.json` is public metadata (thumbprints, TBS SHA-1 + SHA-256, validity, chain,
forged signing times) derived from the 51 source PFXes. It contains **no private
keys and no PFX passwords**. Each candidate records the MCVR cross-certificate
it needs:

| Chain | `/ac` file | SHA-1 |
|---|---|---|
| thawte / Thawte-G2 | `certs\cross-mcvr.cer` (default) | `5538E9FEC14030B740152349E115A1165D29074A` |
| VeriSign G5 | `certs\cross-mcvr-verisign-g5.cer` | `57534CCC33914C41F70E2CBB2103A1DB18817D8B` |

Two build inputs must follow the chosen leaf: `-SignTime` (many 2015-issued
leaves only cover `2016-01-31T00:00:00`) and `-CrossCert`. Both are exposed as
`sign_time` / `cross_cert` on the manual `workflow_dispatch`, and CI now asserts
that `signing.json` agrees with them. The own TSA and root are valid 2000–2099,
so either forged time is inside their window; Microsoft's policy keys off the
leaf's **issue date** (before 2015-07-29), not the timestamp year.

### Current pick (2026-12-08)

The dual-hash rescreen of all 51 source PFXes left two CLEAN candidates:
`cn-00d426` (Thawte-G2) and `cn-dc24dc` (VeriSign-G5). `screen-candidates.ps1`
picked `cn-00d426`, and `check-kmrl.ps1` returned `RESULT: PASS` for both TBS
hashes on the target machine, so that leaf is now installed:

| | |
|---|---|
| Leaf | `00D4265D065A40675F8B8127354A9FF9CF5653DA` (2015-04-07 .. 2017-04-06) |
| Issuer | `Thawte Code Signing CA - G2` (`808D6264…`) |
| `/ac` | `certs\cross-mcvr.cer` (default) |
| `sign_time` | `2016-01-31T00:00:00` (now the workflow / `package.ps1` default) |

The PFX was rebuilt from the source bundle with the existing
`CODESIGN_PFX_PASSWORD`, so only `CODESIGN_PFX_B64` had to be rotated.
`A7DC8CB9…` (MEDIATEK, SHA-1 KMRL hit) and `FE6885F6…` (thawte, SHA-256 KMRL
hit) are both blacklisted so neither can be shipped again by accident. A green
CI run still does **not** prove kernel acceptance — repeat the acceptance
checks below on the target machine.

## What a build does

`scripts\package.ps1` dot-sources `driver-signing/scripts/fakesign.ps1`:

1. Resolve the code-signing PFX, TSA key and cross-certificate. Locally the
   first two come from `signing-assets\`, or from
   `private-files-no-upload\signing-assets\` when the private material is
   staged there (both gitignored); in CI they are reconstructed from base64
   secrets into `RUNNER_TEMP` by `restore-secrets.ps1`. The cross-certificate
   defaults to `driver-signing/certs/cross-mcvr.cer`.
2. Validate that the forged time lies inside the PFX validity window, that the
   leaf is not one of the known revoked / KMRL-blacklisted certificates, that
   the cross-certificate is MCVR-issued and valid at the forged time, that
   `root-ca.cer` is self-signed, that `tsa.crt` is issued by it, that both are
   valid at the forged time, and that `tsa.crt` carries `timeStamping`.
   It also computes the leaf's **TBS SHA-1 and SHA-256** (both KMRL lookup hashes).
3. Stage `TimeStamping.exe` plus `TSA.crt` / `TSA.key` into a temp folder, start
   it on `127.0.0.1:1003`, and stop/delete it at the end (also on failure).
4. For each driver folder: rewrite `DriverVer` in the staged INF only, run
   `Inf2Cat`, then sign every `.sys` / `.cat` with
   `signtool sign /f <pfx> /fd sha256 /ac <cross-cert> /tr http://localhost:1003/2016-01-31T00:00:00 /td sha256`.
   Fallbacks: sign-then-`signtool timestamp`, then the opt-in
   `-SystemTimeWorkaround` clock shift (stop W32Time, set the clock, sign,
   restore). `-CrossCert <cer>` overrides the default.
5. Write `out/package/signing.json` (now including `crossCertificate` and
   `codeSigningCertificate.tbsSha1` + `tbsSha256`) and copy **one** certificate — our own
   root — into `out/package/trust/`. The manifest records `ownCa = true`,
   `thirdPartyRoots = []`, and the root / TSA / cross certificate thumbprints.

GitHub Actions (`driver-release.yml`) checks that no `*.pfx / *.pvk / *.key /
*.p12` or `MyCerts/` / `signing-assets/` / `private-files-no-upload/` paths
are tracked, decodes the three secrets into `RUNNER_TEMP`, builds, verifies the
manifest, the leaf thumbprint and the cross-certificate, uploads the
installer/ZIP plus a signed-drivers artifact, and always deletes the decoded
private keys.

## Acceptance criteria

CI success only proves the Authenticode blob was written and the chain material
is present. **All four** checks below are required before the driver can be
considered working. Three green builds have already failed these tests:

0. On the **target machine**, **first**:
   `diagnostics\screen-candidates.ps1 -ShowEvents` (elevated) reports Secure
   Boot OFF, the 2026-04 policy inactive, and the last 3089 `VerificationError`.
   If that code is 7 or 9, stop — this is not a certificate problem.
1. On the build machine:
   `signtool verify /v /kp out\package\cbsof\cbsof.sys` prints an independent
   `Cross Certificate Chain` and `Number of errors: 0`.
2. On the **target Windows machine**, before installing:
   `powershell -ExecutionPolicy Bypass -File driver-signing\scripts\check-kmrl.ps1`
   prints `RESULT: PASS` — BOTH the leaf's TBS SHA-1 and TBS SHA-256 are absent
   from that machine's `driver.stl` and SI policy files. Screening only one form
   produced a false PASS on the fourth attempt. This check is invisible to
   `signtool` and must be repeated after Windows Updates.
3. After installing: no CodeIntegrity 3004 / 3089 and no Kernel-PnP 219 events,
   and the drivers show `State=Running` in `Win32_SystemDriver`.

## What the installer does

`scripts/package.ps1 -SignMode FakeSign|Test` writes `out/package/package-mode.ini`
(`[package] mode=...`). The Inno Setup wizard extracts that file at runtime and
`install-on-chromebook.ps1` reads it, so **both** package types are handled by
the same installer, the same ZIP and the same script. `-ExpectedMode` is passed
from the wizard as a cross-check; a mismatch is reported as a warning.

`install-on-chromebook.ps1 -Setup -Options <list>` turns nearly every step into
a switch: `precheck`, `trust`, `testsigning`, `diag`, `bus`, `clean`, `dsp`,
`guard`, `log`. Omitting `-Options` means "all"; the literal `none` means
"nothing". The wizard's checkbox page builds this list.

- **FakeSign package**: imports the single CA listed in `signing.json` into
  `Cert:\LocalMachine\Root`. It never runs `bcdedit /set testsigning on` and
  never imports `cbsof-test.cer`. Optionally runs `diagnostics\check-kmrl.ps1`
  on the target machine first (both TBS hashes) and aborts with exit 5 if the
  leaf is blacklisted. No restart unless `UpdateDriverForPlugAndPlayDevices`
  asks for one.
- **Test / legacy package**: imports `cbsof-test.cer` into `Root` and
  `TrustedPublisher`, and turns test signing on if it was off. If test signing
  was already on, the driver is installed immediately with **no** restart.
  Otherwise a one-time SYSTEM startup task (`-Finish`) performs the swap after
  the single required restart, so the user never restarts twice.
- **State**: `install-state.json` records the exact certificate thumbprints,
  the BCD state before/after, and the `oemNN.inf` published names of every
  driver package this install added. `install-result.ini` +
  `install-guide.txt` give the wizard a machine-readable result and a numbered,
  step-by-step user guide.
- **Uninstall**: reads `install-state.json` and removes exactly those objects:
  trusted certificates (including the legacy test certificate, which older
  releases never removed), all `cbsof.inf` packages, the bus/codec drivers it
  added, the stale `System32\drivers\cbsof.sys`, the startup task, the cbsof
  device registry values (`CbsofLog*`, `CbsofJack`, `CbsofPowerUpPending`), a
  leftover `Services\cbsof` key, and all state/log/result/guide files. A custom
  checkbox form in the uninstaller lets each step be skipped, and asks whether
  to turn test signing **off**, **re-enable/keep** it, or leave the BCD alone.
  When `install-state.json` is missing (an install made by an older release),
  it falls back to the shipped manifests and a driver-store scan so cleanup is
  still complete. `UninstallNeedRestart` is driven by a result ini in
  `%SystemRoot%\Temp`, so at most one restart is requested.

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
- **The kernel revocation list grows, and it uses two hash forms.** A Windows
  Update can add the current leaf's TBS SHA-1 OR SHA-256 to `driver.stl` at any
  time, with no user-mode symptom. Re-run `check-kmrl.ps1` (which screens
  both) before every install.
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
  certificate updates.
- **Regenerating the CA changes the root thumbprint.** Update `TSA_KEY_B64` and
  re-install on machines that trusted the previous root (see
  `driver-signing/SECRETS.md`).
- **Fallback.** If this route stops working: `-SignMode Test` plus a manual
  `bcdedit /set testsigning on`, or EV + WHQL/attestation signing.

## Files

| File | Role |
|---|---|
| `driver-signing/README.md` | canonical operational guide and trust model |
| `driver-signing/SECRETS.md` | the three GitHub secrets, certificate rotation, lifecycle |
| `driver-signing/certs/root-ca.cer`, `tsa.crt` | public own timestamp root and TSA responder |
| `driver-signing/certs/codesign-leaf.cer` | public part of the current code-signing leaf |
| `driver-signing/certs/codesign-intermediate.cer` | thawte SHA256 Code Signing CA (retired [12] leaf chain element) |
| `driver-signing/certs/codesign-intermediate-verisign-g5.cer` | VeriSign Class 3 Code Signing 2010 CA, for VeriSign-G5 leaves |
| `driver-signing/certs/codesign-intermediate-thawte-g2.cer` | Thawte Code Signing CA - G2, **current `cn-00d426` leaf chain element** |
| `driver-signing/certs/cross-mcvr.cer` | thawte Primary Root CA cross-certificate (default `signtool /ac`) |
| `driver-signing/certs/cross-mcvr-verisign-g5.cer` | VeriSign G5 cross-certificate, for VeriSign-G5 leaves |
| `driver-signing/candidates.json` | public metadata for 14 candidate leaves; no keys, no passwords |
| `driver-signing/scripts/screen-candidates.ps1` | one-shot 3089 + Secure Boot + KMRL diagnosis on the target machine |
| `driver-signing/scripts/check-kmrl.ps1` | single-leaf KMRL check; run before every install |
| `driver-signing/scripts/export-secrets.ps1`, `restore-secrets.ps1` | base64 secret export / CI restore |
| `driver-signing/scripts/fakesign.ps1` | checks, `DriverVer` rewrite, signing, manifest |
| `scripts/package.ps1` | `-SignMode FakeSign\|Test`, `-SystemTimeWorkaround`, `-SignTime`, `-CrossCert`; ships `out/package/diagnostics/` |
| `scripts/install-on-chromebook.ps1` | dual-mode install/uninstall, `-Options` switches, `install-state.json`, `install-result.ini`, numbered `install-guide.txt` |
| `installer/cbsof.iss` | runtime package-mode detection, install options page, restart plan, uninstall checkbox form |
| `out/package/package-mode.ini` | `[package] mode=FakeSign\|Test`, read by the wizard and the install script |
| `out/package/signing.json`, `out/package/trust/` | build-time manifest and the one root shipped |
