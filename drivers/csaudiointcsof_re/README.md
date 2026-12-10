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
├── csaudiointcsof.sln                 # VS2022 solution
├── LICENSE.txt  .gitignore  README.md
├── tools/
│   ├── decompile_all.py                  # idalib: .i64 -> decompiled/*.c + json
│   ├── gen_project.py                    # regenerates header/strings/TU from dumps
│   └── rename_map.txt                    # 79 meaningful IDA symbols for renaming
└── Source/Main/                          # original project dir (per PDB path)
    ├── csaudiointcsof.vcxproj(.filters)  # WDK driver project (WDM, x64)
    ├── csaudiointcsof.sln-level files: .rc .inf driver.h trace.h resource.h common.ver
    └── src/
        ├── csaudiointcsof.c           # ★ ALL 306 functions, single TU (26k lines)
        ├── csaudiointcsof.h           # 306 prototypes
        ├── strings.h                    # 72 wide + 218 ascii string constants
        ├── globals.h                    # 94 referenced .data/.bss symbols
        ├── by_cluster/                  # ★ 17 files — heuristic original-.cpp split
        │   └── INDEX.txt                #   (functions within 0x400 bytes = same TU)
        ├── decompiled/                  # one .c per function (306 files)
        ├── decompiled_all.c              # concatenated reference
        └── functions.json / strings.json / imports.json / names.json
        └── bindata/                     # segments/globals/guids/clusters dumps
            ├── known_guids.json         # KSCATEGORY_AUDIO, KSDATAFORMAT_*, + 2 custom
            └── rdata_ptr_targets.json
```

## Rename map (csaudiointcsof → csaudiointcsof)

| old | new |
|---|---|
| `csaudiointcsof.sys/.inf/.cat` | `csaudiointcsof.sys/.inf/.cat` |
| INF sections `CSAUDIOINTCSOF*` | `CSAUDIOINTCSOF*` |
| `CsAudioIntcSOF.sys` (InternalName/OriginalFilename) | `CsAudioIntcSOF.sys` |
| pool/debug prefixes, PDB path | renamed accordingly |

Hardware IDs (`CSAUDIO\ADSP&CTLR_VEN_8086&CTLR_DEV_xxxx`) were **intentionally
left unchanged** — they must keep matching the ADSP PCI devices.

## Build

1. Windows + **Visual Studio 2022** + **WDK 10/11**.
2. Open `csaudiointcsof.sln` → `Release | x64` → Build.
   Output: `Source\Main\x64\Release\csaudiointcsof.sys` (same path shape as the
   original PDB, so new PDBs land where the old ones did).
3. Test-sign: `bcdedit /set testsigning on`, sign with your test cert
   (`signtool sign /a /fd sha256 ...`), install via the renamed INF.
   For release: WHQL/attestation signing regenerates the `.cat`.
4. Copy `dist\sof-*.ri` + `dist\intcsof3_vollim.bin` to
   `C:\Windows\System32\drivers\` (the INF CopyFiles section does this too).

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
# IDA Pro 9.4 idalib: /home/remik1r3n/Applications/ida-pro-9.4 (pip package idapro)
python tools/decompile_all.py <csaudiointcsof.sys.i64> Source/Main/src
python tools/gen_project.py
```

Ready-made fully-analyzed IDA database:
`../unpack-1.0.5-1/installer/drivers/csaudiointcsof/csaudiointcsof.sys.unpacked/ida/csaudiointcsof.sys.i64`
(pseudocode/, xrefs.txt, names.txt, strings.txt, imports/exports.txt, analysis.txt).

全部恢复事实（驱动行为、GUID、上下文布局、HWID 差异）汇总见 **`RECOVERY_NOTES.md`**。

## Status (2026-12-09)

- **Phase 1-3 done**: facts baseline (`src/baseline.md`), mock-WDK Linux syntax gate
  **0 errors on all 17 cluster TUs + the single 26k-line TU** (reference patterns were
  taken from CoolStar's public `csaudiosstcatpt` repo, no longer vendored here).
- **Source layout**: 17 per-TU files materialized under `Source/Main/` by
  `tools/gen_layout.py` (driver.cpp, adapter.cpp, dsp_core.cpp, board.cpp, ...) and
  wired into `csaudiointcsof.vcxproj`. Working artifacts stay in `Source/Main/src/`
  (`decompiled/`, `by_cluster/`, `bindata/`). Regeneration pipeline:
  `tools/rebuild_src.sh` (restores `tools/pristine/` -> clean -> rename -> split ->
  header sync -> mock -> gate).
- **Semantic naming**: `tools/rename_map.txt` now 108 entries (manual evidence +
  `tools/semantic_names.py` string-heuristic auto-names), applied by
  `tools/apply_renames.py` inside the pipeline. Key functions named:
  DriverEntry, WdfBindAndInit, DriverInitMain, AddDevice, StartDevice,
  HdaDspCorePowerUp/Down, DspCoreResetEnter/Leave, LoadSofFirmware, LoadWavesParams,
  LoadVolumeLimitTable, DetectBoardAndLoadVolLim, ReadSystemSKU/ProductName,
  ReadTopologyOverrideRegistry, CreateCallbackDeviceInterface, DetectCodec,
  IsSupportedControllerDevice, CheckFirmwarePanic, ValidateValidBits, ...
- **Globals/GUIDs**: `Source/Main/globals.cpp` (94 symbols with real .data
  initializers from `bindata/data_init.txt`) and `Source/Main/guids.cpp`
  (5 DEFINE_GUID incl. KSCATEGORY_AUDIO, KSDATAFORMAT_*, 2 custom) generated by
  `tools/gen_globals.py`; declarations in `globals.h` (scalars by default,
  arrays only where subscripted; xmmword_* are `__m128[]`).
- **HWID check** (`src/bindata/hwid_check.txt`): INF declares 9 CTLR_DEV ids; the
  in-code compare chain (@0x1400342A6, devtable.cpp) matches 51CA/51C8/54CC/54C8/
  A0C8/02C8/4DC8/3198/5A98 — note code has **54CC** while INF has **51CC**; both kept
  as-is.

## Remaining work

Linux 侧（阶段 5-7 剩余，可继续在本机做）：
1. 深度结构体还原：约 2300 处 `LONGLONG` 指针改为真实结构体指针
   （设备扩展上下文、PORT/MINIPORT vtbl 等），在 `csaudiointcsof.h` 定义。
2. 其余 ~1300 处 `sub_*` 调用点命名（rename_map.txt 已有 121 条（另 42 个 CSAUDIO_CONTEXT 语义字段），已覆盖全部入口/电源/固件/板卡链；`src/bindata/context_layout.md` 有上下文偏移热点表，`src/bindata/vtables.md` 有 .data 指针表说明，
   `tools/semantic_names.py` 可按字符串启发式继续扩展）。
3. 与 CoolStar 公开的 `csaudiosstcatpt` 逐文件对照，把关键函数改写成可读的手写风格。

Windows 侧（阶段 8-10）：见 **`WINDOWS_BUILD.md`**（msbuild 构建 →
IDA 二进制对比 `analysis/diff_idb2.py` + QEMU 安装测试 → sign/inf2cat/NSIS 重打包）。

## Legacy notes (superseded)

## Old remaining list (phase 4-8)

1. Semantic pass per TU (phases 4-7): restore struct types for the 2332
   LONGLONG-pointer sites, define device-extension context structs in
   `csaudiointcsof.h`, real initializers for the 94 globals (bindata/globals.json).
2. GUIDs from `bindata/known_guids.json`; KS/portcls descriptor tables at
   0x14002DCE0+ (0x100-stride).
3. Phase 8: WDK build on the Windows machine, then phase 9 binary diff vs
   original (analysis/diff_idb2.py) + QEMU install test, phase 10 sign/inf2cat/NSIS.

## Legacy notes (superseded by the above)


1. Rename `sub_*` functions using `tools/rename_map.txt` + `names.json`;
   split `src/csaudiointcsof.c` into the `by_cluster/` files (or finer).
2. Replace `LONGLONG`/`ULONGLONG` pointer uses (2332 sites) with real struct
   pointers — define device/extension context structs in `csaudiointcsof.h`.
3. Define the 94 globals from `globals.h` in one .c with real initializers
   (read initial values from the original .data dump in bindata/globals.json).
4. Remove CRT/security leftovers: `__security_check_cookie` (1), `_guard_*` (5).
5. Define the GUIDs from `bindata/known_guids.json` / `rdata_ptr_targets.json`.
6. Wire the KS/portcls structures (KSPIN_DESCRIPTOR etc.) — the big .data tables
   at 0x14002DCE0+ (0x100-stride entries) are likely topology/pin descriptors.
7. Add `src/csaudiointcsof.c` → compile, fix type errors iteratively.
