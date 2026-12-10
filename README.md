# Chromebook SOF Audio for Windows (personal fork)

# Statement
The upstream maintainer has singled me out in a baffling manner, implying that I am distributing malicious software. I wish to clarify that this fork was created solely for my personal use—specifically to remove the "Test Mode" watermark—and has never been distributed in any form. I have not created any releases, nor have I promoted it anywhere; in fact, I haven’t even mentioned its existence to a single other person.

I have no intention for anyone else to install my fork, nor do I want anyone to install my Certificate Authority (CA). I ​​used my own CA simply because a CA is a technical requirement for signing drivers. What was I supposed to do—go out and find some random CA on the internet instead?

This repository remains here only because I neglected to set it to "private". However, given my strong dissatisfaction with being singled out by the original author, I am keeping this statement posted.

DO NOT use my fork, if you think it's wrong to play Roblox (at home alone) without paying a bunch of extra cash of signing to Microsoft.

---

Open Windows 10/11 audio drivers for Intel **Gemini Lake** and **Comet Lake** Chromebooks running
[MrChromebox](https://mrchromebox.tech) UEFI firmware. No license key, no
per-device activation: the whole stack is open source.

**Works:** speakers, headphones, the headset microphone and the built-in
microphones, with automatic switching when a headset is plugged/unplugged.

HDMI / DisplayPort audio is not part of this package: it goes through the
Intel Display Audio driver that Windows installs on its own, and keeps working
alongside these drivers.

## Supported hardware

The driver targets Google **Octopus** boards with DA7219 and Google **Hatch**
boards with RT5682. Both configurations use a MAX98357A speaker amp.

| Board | Chromebook | Status |
|---|---|---|
| Bobba | Acer Chromebook 311 (C733) | tested (all features) |
| Dorp | HP Chromebook 14 G6 | tested (all features) |
| Fleex | Dell Chromebook 3100 | works (all features), [reported by a user](https://github.com/ferrellsl/Chromebook-SOF-Audio/issues/2) |
| Jinlon | HP Chromebook x360 13c | Comet Lake port, Windows hardware testing pending |

Other Gemini Lake Chromebooks (Celeron N4000/N4020/N4100/N4120, Pentium
Silver N5000/N5030) with the same codec and amp should work too, but are
untested. If yours works, please open an issue with the board name and model so it can be added here.
The installer checks for a Gemini Lake (`8086:3198`) or Comet Lake
(`8086:02C8`) audio DSP.

## Install

1. In the MrChromebox firmware setup, make sure **Secure Boot is off**.
2. Download `Chromebook-SOF-Audio-Setup-x.y.z.exe` from
   [Releases](https://github.com/ferrellsl/Chromebook-SOF-Audio/releases) and run it.
3. Follow the wizard. It automatically checks hardware and Secure Boot
   compatibility before installing, and prompts for a restart only when needed
   (**at most one restart**).

### Two build modes

`scripts\package.ps1` builds either **FakeSign** (default) or **Test**
packages; each installer adapts its prompts and summary automatically:

| | FakeSign / own CA (default) | Test / self-signed |
|---|---|---|
| Signature | forged timestamp chaining to **our own** CA root | legacy self-signed test certificate |
| Test signing | **not needed**, no watermark, no BCD change | turned **on** by the installer |
| Certificate trusted | exactly one root (`signing.json`) | `cbsof-test.cer` in Root + TrustedPublisher |
| Restarts | usually **zero**, at most one | exactly **one**; a startup task finishes the swap automatically |
| Uninstall | removes that one root by thumbprint | removes the test cert; asks whether to turn test signing off |

Build both with `scripts\package.ps1 -SignMode FakeSign` and
`-SignMode Test`. Both the installer and `install-on-chromebook.ps1` support
both modes via `package-mode.ini`.

The FakeSign signature is **not** WHQL/attestation. It is a community
workaround for your own machine: Secure Boot must stay off, and HVCI / WDAC /
Smart App Control or antivirus software may still block the driver. See
[docs/SIGNING.md](docs/SIGNING.md) for how it works, the security impact of
trusting a CA, and the distribution caveats.

### Uninstall

Uninstall from **Settings > Apps**. It removes the trusted certificate(s),
all `cbsof` driver packages, the bus/codec drivers this install added, any
leftover startup task or service entry, and `cbsof` device registry values.
If Windows Test Signing is enabled on the PC, the uninstaller asks whether to
turn it off or keep it enabled.

If CoolStar's audio driver is installed, the installer takes over the audio
DSP device from it; uninstalling gives it back. The bus and codec drivers are
CoolStar's open-source ones, built from source here; where CoolStar's own
signed copies are already installed, Windows keeps using those.

A zip with the same files is on the Releases page too. From an administrator
PowerShell in the unpacked folder:

```powershell
powershell -ExecutionPolicy Bypass -File .\install-on-chromebook.ps1 -Setup
```

Without `-Setup`, `install-on-chromebook.ps1` updates only the `cbsof` DSP
driver (`-Restore`, `-ShowLog`, `-ClearGuard`, and `-Uninstall` are also
supported).

## Troubleshooting

From an administrator PowerShell in `C:\Program Files\Chromebook SOF Audio`:

```powershell
powershell -ExecutionPolicy Bypass -File .\get-3-logs.ps1
```

writes `log.txt` (the driver's own log) and a few other files to the Desktop.
Please attach them to an issue.

## How it works

`cbsof.sys` replaces CoolStar's closed `csaudiointcsof.sys` on the audio DSP
device. It boots Intel's Sound Open Firmware (SOF v2.2, community-signed, as
used by Linux) on the DSP, sets up the same pipelines Linux uses for this
hardware, and presents them to Windows as PortCls WaveRT endpoints. Jack
detection comes from the headset codec driver's HID reports. Details are in
[docs/DESIGN.md](docs/DESIGN.md).

| Folder | What it is |
|---|---|
| `drivers/cbsof` | the SOF DSP driver (this project) |
| `drivers/cbsof/firmware` | Intel SOF firmware + topology, and the pipeline files generated from it |
| `drivers/sklhdaudbus`, `drivers/da7219`, `drivers/rt5682`, `drivers/max98357a` | CoolStar's open-source bus and codec drivers |
| `tools` | `tplg2ipc.py`: turns the SOF topology into the IPC messages the driver sends |
| `installer`, `scripts` | installer, install script, packaging |
| `driver-signing` | all **public** signing material: our own CA certificates, local timestamp server, signing scripts and secret setup |
| `docs/SIGNING.md` | how the no-test-signing release is built and what it changes on the PC |
| `driver-signing/tools/licenses` | full MIT / disclaimer licence texts for the vendored build-time signing tools |

The upstream `FakeSign` / `FuckCertVerifyTime` checkouts, the original
`MyCerts` certificates and the local private keys are **not** part of this
repository. They are kept outside git (`private-files-no-upload/`, also listed
in `.gitignore`); only the public binaries, certificates and licence texts
needed to reproduce a signed build live in `driver-signing/`.

## Building

Visual Studio 2022 with the WDK 10.0.26100, and Inno Setup 7 for the
installer:

```powershell
powershell -ExecutionPolicy Bypass -File scripts\package.ps1
```

builds all five drivers (Release|x64), fake-signs them with a forged timestamp
from the **local** timestamp server in `driver-signing\` (no network needed),
and writes the installer and zip to `out\release`. Private keys are read from
`signing-assets\`, or from `private-files-no-upload\signing-assets\` when the
local checkout keeps them there (both gitignored); the first-time setup and the
base64 GitHub secrets are described in
[driver-signing/SECRETS.md](driver-signing/SECRETS.md).

If `signtool` refuses the expired code-signing certificate, add
`-SystemTimeWorkaround`. Pass `-SignMode Test` to fall back to the old
self-signed test certificate (which does need `bcdedit /set testsigning on`).
Details and troubleshooting: [docs/SIGNING.md](docs/SIGNING.md).

Run **Build driver release** from the repository's Actions tab to download
the signed installer, ZIP and a separate signed-drivers artifact. GitHub Actions
reconstructs the private keys from three base64 repository secrets and never
commits or uploads them. Pushing a tag such as `v0.7.0` also creates a draft
GitHub Release with the installer and ZIP attached. The tag must match the
release version in `cbsof.inf`.

## License

MIT for this project's own code (see [LICENSE](LICENSE)). Bundled parts keep
their own licenses; see [THIRD-PARTY-NOTICES.md](THIRD-PARTY-NOTICES.md).

This is an independent project, not affiliated with Google, Intel or CoolStar.
