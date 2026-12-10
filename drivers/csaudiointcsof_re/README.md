# csaudiointcsof

> **交接文档：`HANDOFF.md`**（工作区地图 / 日常命令 / 剩余工作 / 踩坑记录），新会话先读它。 — rebuild of `csaudiointcsof.sys` v1.0.5.0 from binary

The original source was lost (PDB path in the binary:
`C:\Users\cbookdev\Documents\GitHub\csaudiointcsof\Source\Main\x64\Release\csaudiointcsof.pdb`,
CodeView GUID `6CFFA426-A2A9-4BC4-945A-03AD96CDE0921` age 1 — not on the MS symbol
server, and `github.com/cbookdev/csaudiointcsof` is gone/404).

This project reconstructs the driver with **IDA Pro 9.4 + Hex-Rays** from the
shipped binary. The original repo layout (`Source\Main\`) is preserved.

**Status (2026-12-10): full pipeline green on Windows — `sh tools/rebuild_src.sh`
exit 0 / PIPELINE DONE / all gates 0; msbuild Release x64 links `csaudiointcsof.sys`
(177152 B); signed + repacked deliverables live next to this dir in
`../dist/csaudiointcsof/` and `../csaudiointcsof.1.0.5-1-installer.rebuilt.exe`.
See `HANDOFF.md` §5 for stages 8-10.**

## Layout (mirrors the original repo)

```
csaudiointcsof_re/
├── csaudiointcsof.sln / LICENSE.txt / .gitignore
├── HANDOFF.md / README.md / RECOVERY_NOTES.md / WINDOWS_BUILD.md / MANIFEST.txt
├── tools/
│   ├── rebuild_src.sh                    # ★ pipeline entry: regenerate all + 3 gates
│   ├── pristine/                         # clean decompile snapshot (pipeline restores from here)
│   ├── clean.py / semantic_names.py / apply_renames.py / gen_project.py / split_clusters.py
│   ├── gen_mock.py + mock_wdk/           # mock WDK headers for the syntax gate
│   ├── fix_cluster01.py / fix_thunks.py / fix_crt_thunks.py / fix_undeclared.py
│   ├── fix_context.py / annotate.py / sync_header.py / gen_layout.py
│   ├── gen_globals.py / gen_xmmword_macros.py / decompile_all.py (standalone, idalib)
│   └── rename_map.txt / page_funcs.txt / win_compat.h / xmmword_macros.h
└── Source/Main/                          # original project dir (per PDB path)
    ├── csaudiointcsof.vcxproj(.filters) / .rc / .inf / common.ver
    ├── driver.h / trace.h / resource.h / win_compat.h / xmmword_macros.h
    ├── 19 build TUs: driver.cpp adapter.cpp board.cpp callback.cpp codec.cpp crt.cpp
    │   devtable.cpp dsp_core.cpp dsp_power.cpp notify.cpp pool.cpp smbios.cpp
    │   unit_08..12.cpp globals.cpp guids.cpp
    ├── csaudiointcsof.h / globals.h / strings.h   # hand-maintained heads
    └── src/                              # pipeline workspace (regenerated — never hand-edit)
        ├── decompiled/ + decompiled_all.c        # 306 functions (restored from pristine/)
        ├── by_cluster/                 # 17 cluster TUs (gate checks each)
        ├── csaudiointcsof.c / .h       # single-TU merge (gate checks whole)
        ├── functions.json / strings.json          # read by gen_project.py
        ├── globals.h                   # read by gen_globals/fix_undeclared/...
        └── bindata/                    # only these 7 are read by the pipeline:
            ├── facts.json  clusters.json  context_layout.md
            ├── data_init.txt  known_guids.json  hwid_check.txt
            └── data_section.bin         # raw .data bytes of the original .sys
```

## Naming constraints (do NOT rename)

- File/section/internal names `csaudiointcsof` / `CSAUDIOINTCSOF*` / `CsAudioIntcSOF` are kept
  exactly as in the original binary.
- Hardware IDs (`CSAUDIO\ADSP&CTLR_VEN_8086&CTLR_DEV_xxxx`, 9 IDs) unchanged — they must
  keep matching the ADSP PCI devices. Code compare chain uses `54CC`, INF uses `51CC`
  (both preserved from the original; see `src/bindata/hwid_check.txt`).

## Build

1. Windows + **Visual Studio 2022** + WDK via NuGet (no installer needed):
   `curl -L -o wdk.nupkg https://www.nuget.org/api/v2/package/Microsoft.Windows.WDK.x64/10.0.26100.1591`
   → `7z x wdk.nupkg -owdk` → msbuild with `/p:WDKContentRoot=<wdk>/c/`.
   Full step-by-step (incl. the 17.0→18.0 task-DLL shim and rc/mt/signtool copy):
   **WINDOWS_BUILD.md** / HANDOFF.md §5.
2. `msbuild Source/Main/csaudiointcsof.vcxproj /p:Configuration=Release /p:Platform=x64
   /p:WDKContentRoot=...` → `Source/Main/x64/Release/csaudiointcsof/csaudiointcsof.sys`
   (gitignored; current verified build: 177152 B).
3. Source regeneration + syntax gates: `sh tools/rebuild_src.sh` (Git-Bash; uses
   MSVC `cl /Zs` as the gate on Windows when clang is absent).
4. Runtime files `sof-*.ri` ×5 + `intcsof3_vollim.bin` ship in the installer's
   `drivers/csaudiointcsof/` — copies live in `../dist/csaudiointcsof/`.

## What the driver does (from RE — guide for cleanup)

- WDM kernel audio bus driver for Intel SOF ADSP (`CSAUDIO\ADSP...`), 52
  ntoskrnl imports + WDF loader stubs (`WdfVersionBind`/`WdfLdrQueryInterface`).
- `DriverEntry` @0x140001ad0 → init @0x14003517C → main init @0x140001AFC.
- Reads board identity from BIOS registry
  (`HKLM\HARDWARE\DESCRIPTION\System\BIOS`: `SystemSKU`, `SystemProductName`),
  matches an internal codename table (Snappy, Alan, Bigdaddy, Collis, Copano, …).
- Loads volume limits from `\SystemRoot\system32\DRIVERS\intcsof3_vollim.bin`
  (LVSC: 208 entries × 36 B = int32 limit + wchar[16]; 178 boards limited).
- Loads SOF firmware `sof-{apl,glk,cnl,jsl,tgl}.ri`; Waves MaxxAudio on TGL/ADL
  uses `sof-tgl-waves.ri` / `sof-adl-waves.ri` + `waves_params_%ls_%ls.bin`.
- Topology override: `HKLM\SOFTWARE\CoolStar\SOF\TopologyOverride`;
  4ch enable flag file `sof_enable4ch.txt`; device interface
  `\CallBack\CsAudioCallbackAPI`; KS categories: KSCATEGORY_AUDIO,
  KSDATAFORMAT_TYPE_AUDIO, KSDATAFORMAT_SUBTYPE_PCM (all found in .rdata);
  custom GUIDs `91D83FC5-3D6F-4E6D-B69E-0EA26CD382E7` @0x140023dc0 and
  `D944281A-AFE9-4695-A043-D7F62B89538E` @0x140024480.
- INF: DRM level 1300, PETrust, MEDIA class; endpoints Speaker/Headphones/
  MicArray/MicJack via portcls.
- Version resource (recreated in `csaudiointcsof.rc`): CompanyName CoolStar,
  FileDescription/ProductName "CoolStar SOF Audio (Intel I2S)", 1.0.5.0,
  (C) 2024 CoolStar.

## Reproducing the decompilation

```
# IDA Pro 9.4 idalib (pip package idapro) on the analysis machine
python tools/decompile_all.py <csaudiointcsof.sys.i64> Source/Main/src
python tools/gen_project.py
```

Ready-made fully-analyzed IDA database:
`../unpack-1.0.5-1/installer/drivers/csaudiointcsof/csaudiointcsof.sys.unpacked/ida/csaudiointcsof.sys.i64`
(pseudocode/, xrefs.txt, names.txt, strings.txt, imports/exports.txt, analysis.txt).

全部恢复事实（驱动行为、GUID、上下文布局、HWID 差异）汇总见 **`RECOVERY_NOTES.md`**。

## Status (2026-12-10 — ALL 10 PHASES GREEN)

- **Pipeline**: `sh tools/rebuild_src.sh` exit 0, `PIPELINE DONE`, all three gates 0
  (layout 19 files / 17 clusters / single TU) — verified on win32 via MSVC `cl /Zs` gate.
- **Windows build (phase 8)**: msbuild Release x64 with NuGet WDK
  (`Microsoft.Windows.WDK.x64 10.0.26100.1591` → `tools/wdk_dl/`, gitignored) links
  `Source/Main/x64/Release/csaudiointcsof/csaudiointcsof.sys` = **177152 B**, entry rva
  0x301b0 (INIT), exports DriverEntry, imports ntoskrnl.exe + portcls.sys.
  Original: 224968 B, entry 0x1ad0.
- **Phase 9**: 306/306 functions, 172/172 strings, version resource — all covered.
  Instruction-level spot-check done (DriverEntry / WdfBindAndInit / LoadSofFirmware /
  sub_14003517C); remaining diffs are section-layout only (.rdata/.data sizes, fothk,
  .edata, pdata 218 vs 222) — all explained in HANDOFF.md §5.
- **Phase 10**: signed with osslsigncode 2.16 + self-written RFC3161 TSA (timestamp
  pinned to 2015-01-01 inside leaf validity). Deliverables in `../dist/csaudiointcsof/`:
  `.sys` 184128 B sha256 `06049e37…ca69bc`, `.cat` 13106 B sha256 `49522bf5…721f`,
  `.inf` (only DriverVer date differs from original). Rebuilt installer:
  `../csaudiointcsof.1.0.5-1-installer.rebuilt.exe` 1109943 B sha256 `10bda383…45c7`
  (7z-reseal of original NSIS payload with swapped driver files; re-extract verified).
- **Semantic naming**: `tools/rename_map.txt` 143 entries; full entry/power/firmware/
  board/codec chains named (DriverEntry → CRT init → WdfBindAndInit → DriverInitMain;
  AddDevice, StartDevice, CreateAdapterContext, DetectCodec, LoadSofFirmware, …).
  2026-12-10 第二轮命名（+22 条，241→220 个未命名）：CRT 内联 RtlFillMemory/
  RtlCopyMemory/RtlCompareMemory、HDA 寄存器读写 HdaRegRead32/Write32、IPC 命令族
  IpcSendCommand/IpcSendCommandCore/IpcWriteAndWait/IpcTransferBlock/IpcAllocAndSend/
  IpcSetStreamParams、池分配释放 AllocSofObject/FreeSofObject/FreePoolTag_SASM、
  HdaReadRegBytes/FreeIpcWindow/ParseIpcResponse、WaitForPowerCondition 等。
- **Structures**: `CSAUDIO_CONTEXT` (0xC90 B, pack(1)) with 42 semantic fields,
  `_Static_assert`-locked offsets; 206 access sites rewritten to field access.
- **Globals/GUIDs**: `globals.cpp` 94 symbols with real .data initializers from
  `bindata/data_init.txt`; `guids.cpp` 5 DEFINE_GUID. Hand-maintained tails survive
  regeneration via `// ===== HAND_TAIL =====`.
- **HWID**: code compare chain has `54CC`, INF has `51CC` — both kept as-is (matches original).

## Remaining work (external environment needed)

1. **Formal re-sign** with the CI leaf (GitHub secret `CODESIGN_PFX_B64`, cn-00d426,
   SignTime 2016-01-31) — run `driver-signing/scripts/check-kmrl.ps1` for dual TBS
   hash PASS, then re-sign .sys/.cat and re-pack the installer.
2. **QEMU smoke test** (install driver in VM) and **real-machine install** (no yellow bang).
3. Optional polish (diminishing returns): more `sub_*` names in clusters 08-12/16,
   hand-written style for hotspot functions (style reference: CoolStar's public
   `csaudiosstcatpt` repo, no longer vendored).
