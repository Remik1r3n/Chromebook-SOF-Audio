# Third-party notices

This project bundles or derives from the following. Each keeps its own license.

| Part | Where | License | File |
|---|---|---|---|
| sklhdaudbus (HDA bus driver), CoolStar | `drivers/sklhdaudbus`, unchanged | BSD-3-Clause | `drivers/sklhdaudbus/LICENSE.txt` |
| da7219 (headset codec driver), CoolStar | `drivers/da7219`, unchanged | Apache-2.0 | `drivers/da7219/LICENSE.txt` |
| rt5682 (headset codec driver), CoolStar | `drivers/rt5682` (build fix) | Apache-2.0 | `drivers/rt5682/LICENSE.txt` |
| max98357a (speaker amp driver), CoolStar | `drivers/max98357a`, unchanged | Apache-2.0 | `drivers/max98357a/LICENSE.txt` |
| SimpleAudioSample (PortCls sample), Microsoft | `drivers/cbsof/cbsof/pc` (modified) | MS-PL | `drivers/cbsof/cbsof/pc/LICENSE-MS-PL.txt` |
| SOF firmware `sof-glk.ri`, `sof-cml.ri` and their topologies, Intel / Sound Open Firmware (sof-bin v2026.09.2) | `drivers/cbsof/firmware` | SOF firmware release licence | `drivers/cbsof/firmware/LICENCE.Intel` |
| Linux SOF host driver (`sound/soc/sof`) and SOF IPC3 headers: the DSP boot, IPC and topology logic follows them | `drivers/cbsof/cbsof`, `tools` | BSD-3-Clause (dual BSD/GPL-2.0, used under BSD-3) | — |
| FakeSign (PIKACHUIM): local RFC 3161 / Authenticode timestamp responder and the hooked `HookSigntool` signer | `driver-signing/tools` (build-time only) | MIT + the upstream disclaimer licence (research / non-commercial use only) | `driver-signing/tools/licenses/LICENSE-FakeSign-MIT.txt`, `DISCLAIMER-FakeSign-EN.txt`, `DISCLAIMER-FakeSign-ZHCN.txt` |
| BouncyCastle.Crypto.dll, Newtonsoft.Json.dll (bundled by FakeSign) | `driver-signing/tools` (build-time only) | Bouncy Castle licence / MIT | `driver-signing/tools/licenses/LICENSES.md` |
| FuckCertVerifyTime (wanttobeno): origin of the code-signing leaves supplied as the `CODESIGN_PFX_B64` secret | not shipped; only the resulting signature is shipped | mixed / per-folder notices | `driver-signing/tools/licenses/LICENSE-FuckCertVerifyTimeValidity-MIT.txt` |
| Code-signing leaf `00D4265D…` (`CN=山东爱书人现代教育科技有限公司`) and its issuer CA `808D6264…` (Thawte Code Signing CA - G2) | public certificate in `driver-signing/certs/`; private key only as a GitHub secret | publicly issued X.509 certificates, no source code | — |
| Microsoft cross-certificate for thawte Primary Root CA, `5538E9FE…` | `driver-signing/certs/cross-mcvr.cer` | publicly distributed Microsoft cross-signing certificate (Microsoft fwlink 321785); no source code | — |
| Own timestamp root CA (`root-ca.cer`) | `driver-signing/certs`, `out/package/trust`, listed in `out/package/signing.json` | self-generated from the maintainer's own CA key, kept outside git in `private-files-no-upload/MyCerts` | — |

Only the **tools** from those upstream projects are redistributed (MIT / MIT-style
licences, full texts under `driver-signing/tools/licenses/`). FakeSign additionally
imposes a disclaimer licence limiting the technique to security research and
non-commercial technical exploration; both language versions are shipped in that
folder. **No third-party CA root or timestamp certificate is shipped or trusted
as a trust anchor**: the single root in `out/package/trust/` was re-issued from
the maintainer's own CA private key. The public certificates in
`driver-signing/certs/` are signing-chain elements (leaf, issuer CA, and the
Microsoft cross-certificate that links them to the built-in Microsoft Code
Verification Root); they contain no private keys and are never imported into the
user's certificate store. The code-signing private key is supplied only as a
private GitHub secret. The release drivers use a forged timestamp and are
**not** Microsoft WHQL / attestation signed. See `driver-signing/README.md`
for the trust model and `docs/SIGNING.md` for the limits and distribution
caveats.

Upstream revisions are listed in `drivers/UPSTREAM.txt` and
`drivers/cbsof/firmware/SOURCE.txt`.

This project does not contain, and was not derived from, CoolStar's closed
`csaudiointcsof` driver.
