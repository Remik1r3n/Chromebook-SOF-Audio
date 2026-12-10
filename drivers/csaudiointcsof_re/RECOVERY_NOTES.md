# csaudiointcsof 恢复笔记（ consolidated ）

源二进制：`../unpack-1.0.5-1/installer/drivers/csaudiointcsof/csaudiointcsof.sys`
sha256 `032db9fed881e9027e32ef1d13d5fd01cbbef7da1f483856a841a54d608886c1`
版本 1.0.5.0，PDB `C:\Users\cbookdev\Documents\GitHub\csaudiointcsof\Source\Main\x64\Release\csaudiointcsof.pdb`
PDB GUID `6CFFA426-A2A9-4BC4-945A-03AD96CDE0921` age 1（msdl 404、GitHub repo 404，外部源已耗尽）。

## 驱动事实

- WDM 驱动（非 KMDF），内嵌 WDF loader 桩：DriverEntry@0x140001AD0
  → CRT init sub_14003517C → WdfBindAndInit@0x140001AFC
  （WdfVersionBind → WdfLdrQueryInterface → 注册 → DriverInitMain@0x140035000；
  失败走 WdfUnbindCleanup@0x140001AA0 回滚）
- 全局：qword_14002DBC8=g_DriverObject、qword_14002DBC0=g_WdfFunctions、
  unk_14002D1C0=g_WdfDriverGlobals、qword_14002DBD0=g_OrigUnload、
  DestinationString=保存的注册表路径（Buffer→unk_14002D990）
- 52 个 ntoskrnl 导入 + WDF 桩函数经 MmGetSystemRoutineAddress 解析
- AddDevice@0x140030000 = PcAddAdapterDevice 包装；StartDevice@0x140030650
  = CreateAdapterContext → QI → PcRegisterAdapterPowerManagement →
  QueryAndInitEndpoints → RegisterWaveTopologyPorts（与 CoolStar 公开的 csaudiosstcatpt 同构）
- pool tag 0x5341534D（ExAllocatePoolWithTag/ExFreePoolWithTag）
- 设备接口 `\CallBack\CsAudioCallbackAPI`（CreateCallbackDeviceInterface@0x140017960）
- 运行时加载（均来自 `%SystemRoot%\system32\DRIVERS\`）：
  sof-{apl,glk,cnl,jsl,tgl}.ri（LoadSofFirmware@0x140007E00）、
  sof-{tgl,adl}-waves.ri + waves_params_%ls_%ls.bin（LoadWavesParams@0x140020900）、
  intcsof3_vollim.bin 208×36B（DetectBoardAndLoadVolLim@0x1400164F4）
- BIOS 读取：HKLM\...\BIOS 的 SystemSKU / SystemProductName 匹配代号表
  （Snappy/Bigdaddy/Collis/Copano/ADL Kano/Volmar/Zavala...）
- 注册表 HKLM\SOFTWARE\CoolStar\SOF\TopologyOverride（ReadTopologyOverrideRegistry@0x14001E11C）
- codec 检测字符串：cs35l41 / da7219 / nau8825 / max98357a / max98373 / max98390 /
  max98360a(-ssp1/ssp2/tdm) / 2ch-pdm0 / *-tplg（DetectCodec@0x14001E2D0）
- 支持的 PCI CTLR_DEV 比较链 @0x1400342A6（IsSupportedControllerDevice@0x1400322B0）：
  51CA/51C8/**54CC**/54C8/A0C8/02C8/4DC8/3198/5A98 —— **代码里是 54CC，INF 里是 51CC**，
  原样保留（见 src/bindata/hwid_check.txt）
- INF 9 个硬件 ID：CSAUDIO\ADSP&CTLR_VEN_8086&CTLR_DEV_{02C8,3198,4DC8,51C8,51CA,51CC,54C8,5A98,A0C8}
- 端点：Wave/Topology × Speaker/Headphones/MicArray1/MicJack；DRM 1300

## 关键 GUID（guids.cpp）

- KSCATEGORY_AUDIO 6994AD04-93EF-11D0-A3CC-00A0C9223196 @0x140023540
- KSDATAFORMAT_TYPE_AUDIO 73647561-0000-0010-8000-00AA00389B71 @0x140024060
- KSDATAFORMAT_SUBTYPE_PCM 00000001-0000-0010-8000-00AA00389B71 @0x14002A400
- 自定义 91D83FC5-3D6F-4E6D-B69E-0EA26CD382E7 @0x140023DC0
- 自定义 D944281A-AFE9-4695-A043-D7F62B89538E @0x140024480

## 上下文结构（CSAUDIO_CONTEXT，0xC90 字节，pack(1)）

字段与偏移由 `tools/fix_context.py` 从热点访问自动生成并用 _Static_assert 验证，
语义名见 FIELD_NAMES；热点分布见 `src/bindata/context_layout.md`。
重点：+0x960 u32PanicCount、+0xBA8 u32State、+0x870 pIpcWindow、+0x908 u32HdaRegOffset、
+0x9D0 u32PowerMask、+0xA24 u8CodecConfig、+0xA26 u16CodecId、+0xA28 u32SampleRate、
+0xC28 pBufVolLim、+0xC40 pBufParams。

## .data 指针表

0x14002DCE0 起 8 张 0x100 步长表（打包 RVA，globals.cpp 原样落盘）；
0x14002E5E0 起为内嵌代码/跳板。（原 `vtables.md` 分析记录已随未读留档清理，
表内容以 globals.cpp 落盘为准。）

## 工程与管线

- 17 个语义 TU 在 `Source/Main/`（driver/adapter/dsp_core/...），vcxproj 已挂好，
  CompileAsC + portcls.lib（Debug/Release 均已配）
- `tools/rebuild_src.sh` 一键再生全部源码并跑三层语法门禁（布局 19 文件 / 17 簇 / 单 TU，当前全 0；
  Windows 上无 clang 时自动改用 MSVC `cl /Zs`）
- 工作文件在 `Source/Main/src/`：decompiled/（306 函数）、by_cluster/、bindata/、
  pristine 快照在 `tools/pristine/`
- Windows 阶段 8-10 见 `WINDOWS_BUILD.md`
