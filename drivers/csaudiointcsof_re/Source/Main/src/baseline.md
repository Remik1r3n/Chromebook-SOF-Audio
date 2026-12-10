# baseline.md — 事实基线 + 阶段进展（合并版）

> 说明：原顶层 `baseline.md`（Phase 1 事实基线）与本文件（阶段进展）已合并，
> 全部事实另见 `RECOVERY_NOTES.md`（consolidated 汇总）。

---

## 第一部分：事实基线（Phase 1，2026-12-09）

源二进制: `csaudiointcsof.sys` v1.0.5.0
sha256: `032db9fed881e9027e32ef1d13d5fd01cbbef7da1f483856a841a54d608886c1`
IDA 数据库: `../../unpack-1.0.5-1/installer/drivers/csaudiointcsof/csaudiointcsof.sys.unpacked/ida/csaudiointcsof.sys.i64`
CodeView PDB: `C:\Users\cbookdev\Documents\GitHub\csaudiointcsof\Source\Main\x64\Release\csaudiointcsof.pdb`
GUID `6CFFA426-A2A9-4BC4-945A-03AD96CDE0921` age 1 (不在微软符号服务器)

## PE 概要
- imagebase 0x140000000, machine 0x8664, subsystem 1 (NATIVE), EP RVA 0x1ad0
- timestamp 1771413903  sections: 8
- .pdata entries: 222   base relocs: 496   debug dirs: 2

## 节
  - `.text` VA 0x1000 vsize 0x21e2e
  - `.rdata` VA 0x23000 vsize 0x664c
  - `.data` VA 0x2a000 vsize 0x4de0
  - `.pdata` VA 0x2f000 vsize 0xa68
  - `PAGE` VA 0x30000 vsize 0x4a36
  - `INIT` VA 0x35000 vsize 0x9b6
  - `.rsrc` VA 0x36000 vsize 0x420
  - `.reloc` VA 0x37000 vsize 0x418

## 导入表（52 个，全部来自 ntoskrnl）
  - `ExFreePoolWithTag` @ 0x140023030
  - `IoRegisterDeviceInterface` @ 0x140023038
  - `IoOpenDeviceInterfaceRegistryKey` @ 0x140023040
  - `IoSetDeviceInterfacePropertyData` @ 0x140023048
  - `ZwClose` @ 0x140023050
  - `ZwCreateKey` @ 0x140023058
  - `ZwOpenKey` @ 0x140023060
  - `RtlFreeUnicodeString` @ 0x140023068
  - `ZwEnumerateValueKey` @ 0x140023070
  - `ZwSetValueKey` @ 0x140023078
  - `KeInitializeSpinLock` @ 0x140023080
  - `KeAcquireSpinLockRaiseToDpc` @ 0x140023088
  - `KeReleaseSpinLock` @ 0x140023090
  - `KeFlushQueuedDpcs` @ 0x140023098
  - `RtlRaiseException` @ 0x1400230a0
  - `ExAllocatePoolWithTag` @ 0x1400230a8
  - `RtlInitUnicodeString` @ 0x1400230b0
  - `ExFreePool` @ 0x1400230b8
  - `RtlGetVersion` @ 0x1400230c0
  - `ZwEnumerateKey` @ 0x1400230c8
  - `MmGetSystemRoutineAddress` @ 0x1400230d0
  - `towlower` @ 0x1400230d8
  - `MmGetPhysicalAddress` @ 0x1400230e0
  - `MmFreeContiguousMemory` @ 0x1400230e8
  - `MmAllocateContiguousMemory` @ 0x1400230f0
  - `RtlCopyUnicodeString` @ 0x1400230f8
  - `DbgPrintEx` @ 0x140023100
  - `towupper` @ 0x140023108
  - `wcsncmp` @ 0x140023110
  - `KeDelayExecutionThread` @ 0x140023118
  - `KeQuerySystemTimePrecise` @ 0x140023120
  - `ExNotifyCallback` @ 0x140023128
  - `ZwQueryKey` @ 0x140023130
  - `ZwQueryValueKey` @ 0x140023138
  - `swprintf_s` @ 0x140023140
  - `__chkstk` @ 0x140023148
  - `DbgPrint` @ 0x140023150
  - `wcscmp` @ 0x140023158
  - `ExCreateCallback` @ 0x140023160
  - `ExRegisterCallback` @ 0x140023168
  - `ExUnregisterCallback` @ 0x140023170
  - `ObfDereferenceObject` @ 0x140023178
  - `strcmp` @ 0x140023180
  - `KeGetCurrentIrql` @ 0x140023188
  - `ZwCreateFile` @ 0x140023190
  - `ZwQueryInformationFile` @ 0x140023198
  - `ZwReadFile` @ 0x1400231a0
  - `MmMapLockedPagesSpecifyCache` @ 0x1400231a8
  - `MmUnmapLockedPages` @ 0x1400231b0
  - `MmAllocatePagesForMdl` @ 0x1400231b8
  - `MmFreePagesFromMdlEx` @ 0x1400231c0
  - `__C_specific_handler` @ 0x1400231c8

## 导出
  (none — driver, no exports)

## 函数（306 个）— 17 个地址簇（疑似原 .cpp 划分）
  - cluster 1: 0x140001000–0x140002768 (86 funcs)
  - cluster 2: 0x140005f2c–0x140005f84 (2 funcs)
  - cluster 3: 0x140006400–0x140006504 (6 funcs)
  - cluster 4: 0x140007818–0x140007e00 (8 funcs)
  - cluster 5: 0x1400164f4–0x1400164f4 (1 funcs)
  - cluster 6: 0x1400175a4–0x140018d38 (33 funcs)
  - cluster 7: 0x14001a024–0x14001a918 (10 funcs)
  - cluster 8: 0x14001bc9c–0x14001bc9c (1 funcs)
  - cluster 9: 0x14001c328–0x14001c328 (1 funcs)
  - cluster 10: 0x14001ca94–0x14001ca94 (1 funcs)
  - cluster 11: 0x14001d234–0x14001d234 (1 funcs)
  - cluster 12: 0x14001da50–0x14001da50 (1 funcs)
  - cluster 13: 0x14001e11c–0x14001e2d0 (3 funcs)
  - cluster 14: 0x14001fae8–0x140021f00 (58 funcs)
  - cluster 15: 0x140030000–0x140031e84 (32 funcs)
  - cluster 16: 0x1400322b0–0x14003499c (60 funcs)
  - cluster 17: 0x140035000–0x14003517c (2 funcs)

## 字符串（174 条，IDA 识别）
完整列表+引用函数: `bindata/string_xrefs.json`

## 被代码引用的全局/数据符号
`bindata/global_xrefs.json`（6 个命名符号） + 代码内 `&sym` 引用 94 个（`globals.h` / `bindata/data_init.txt`）

## 已知 GUID
  - KSCATEGORY_AUDIO = `6994AD04-93EF-11D0-A3CC-00A0C9223196` @ 0x140023540
  - KSDATAFORMAT_SUBTYPE_PCM = `00000001-0000-0010-8000-00AA00389B71` @ 0x14002a400
  - KSDATAFORMAT_TYPE_AUDIO = `73647561-0000-0010-8000-00AA00389B71` @ 0x140024060
自定义候选: `bindata/rdata_ptr_targets.json`（91D83FC5-3D6F-4E6D-B69E-0EA26CD382E7 @ 0x140023dc0, D944281A-AFE9-4695-A043-D7F62B89538E @ 0x140024480）

## 语法门禁（Linux mock WDK）
`tools/syntax_check.sh`（clang -fsyntax-only, mock shim in `tools/mock_wdk/`）
当前基线: 单 TU 约 20 个 error，全部为待清理项：
- 6 处"too few arguments"（Hex-Rays 调用点/定义签名不一致）
- 3 处 lvalue-cast 赋值（`*(T*)&x = v`）
- 2 处不可赋值表达式
- 少量未声明标识符（清理中陆续补入 globals.h）
目标: 每清完一个簇，该簇文件 0 error。

## 已知结构性事实（逆向结论）
- DriverEntry @0x140001ad0 → sub_14003517C ( CRT/init ) → sub_140001AFC（主初始化）
- sub_140001AFC 是 WDF loader 绑定桩：WdfVersionBind / WdfLdrQueryInterface / WdfVersionUnbind，
  全局 qword_14002DBC8=DriverObject、qword_14002DBB8=WdfDriverGlobals、unk_14002D1C0=WDF版本/函数表
- 板卡识别: 读 `HKLM\HARDWARE\DESCRIPTION\System\BIOS` 的 SystemSKU/SystemProductName，匹配内部代号表
- 固件: `\SystemRoot\system32\DRIVERS\sof-{apl,glk,cnl,jsl,tgl}.ri` + waves 变体; 参数 `waves_params_%ls_%ls.bin`
- 限幅: `intcsof3_vollim.bin`（LVSC, 208×36B）; 拓扑覆盖: `HKLM\SOFTWARE\CoolStar\SOF\TopologyOverride`
- 设备接口: `\CallBack\CsAudioCallbackAPI`; 4 声道开关文件 `sof_enable4ch.txt`
- INF 硬件 ID（9 个）: CSAUDIO\ADSP&CTLR_VEN_8086&CTLR_DEV_{5A98,3198,02C8,4DC8,51C8,51CA,51CC,54C8,A0C8}

---

## 第二部分：阶段进展记录

## 阶段 2 完成：mock-WDK Linux 语法门禁归零（2026-12-09）

- 门禁命令：`clang -fsyntax-only -x c -std=gnu89 -w -Wno-error=int-conversion -Wno-error=incompatible-pointer-types -Wno-error=implicit-function-declaration -ferror-limit=0 -Itools/mock_wdk -ISource/Main/src <file>`
- 结果：**17/17 簇 0 错误，单 TU csaudiointcsof.c 0 错误**（26206 行）
- 关键基础设施：
  - `tools/pristine/` 保存全新反编译产物；`rebuild_src.sh` 每次先从 pristine 恢复再清洗（clean.py 非幂等，避免粘性污染）
  - `tools/clean.py` 单遍清洗：rename、类型别名、cpuid、_OWORD/__m128 联合体赋值、结构体标量 memset、PHYSICAL_ADDRESS 算术、指针差分、数据符号调用强转、函数指针返回归一化等
  - `tools/mock_wdk/` mock WDK 头（ntddk.h + imports.h + imports_extra.h），含 IUnknown/MockVtbl/PORT/MINIPORT 带 lpVtbl 的最小结构
  - `tools/sync_header.py` 从 TU 定义同步原型到 csaudiointcsof.h（跳过 imports/CRT 名）
- 注意：门禁只保"可解析"，语义还原（结构体、全局、GUID、命名）是阶段 4-7 的工作

## 阶段 2 最终状态（2026-12-09，管线化后复核）

- `tools/rebuild_src.sh` 一条命令完整再生：pristine 恢复 → clean → rename →
  gen_project → split_clusters → gen_mock → fix_cluster01 → fix_thunks →
  fix_undeclared（标量默认/下标转数组，按 clang 行号回查）→ 别名追加(幂等) →
  annotate → sync_header → gen_layout → gen_globals → 双层门禁
- 门禁结果：**17/17 簇 0 错误；单 TU 0 错误；布局层 Source/Main/*.cpp 全部 0 错误**
  （含 globals.cpp 94 个带真实初值的全局 + guids.cpp 5 个 DEFINE_GUID）
- 修复记录：xmmword 全局统一声明为 `__m128[]`，`(__m128)xmmword_X` → `xmmword_X[0]`；
  `DestinationString` 改为全局 UNICODE_STRING（原为 sub_140001AFC 局部，
  sub_140001AA0 的 WdfVersionUnbind 实际引用该全局）
- 阶段 3（布局固化）完成：`tools/gen_layout.py` 生成 17 个语义命名 TU 到
  `Source/Main/` 并写入 vcxproj（driver/adapter/dsp_core/board/callback/...）

## 阶段 4 进展（2026-12-09）：语义命名 + 全局/GUID 固化

- rename_map.txt 108 条（手工证据 + semantic_names.py 字符串启发式），管线内 apply_renames 应用
- 关键函数已命名：DriverEntry / WdfBindAndInit / DriverInitMain / AddDevice /
  StartDevice / HdaDspCorePowerUp(Dn) / DspCoreResetEnter(Leave) / LoadSofFirmware /
  LoadWavesParams / LoadVolumeLimitTable / DetectBoardAndLoadVolLim /
  ReadSystemSKU / ReadSystemProductName / ReadTopologyOverrideRegistry /
  CreateCallbackDeviceInterface / DetectCodec / IsSupportedControllerDevice /
  CheckFirmwarePanic / ValidateValidBits / WaitHipcieDone
- globals.cpp 94 个全局带真实 .data 初值；guids.cpp 5 个 DEFINE_GUID
- 门禁复核：17 簇 + 单 TU + 布局层全部 0 错误（rebuild_src.sh 一键复现）
- 仍待阶段 5-7：深度结构体还原（2332 处 LONGLONG 指针）、KS 描述符表、
  其余 ~1300 处 sub_* 命名、与 reference/csaudiosstcatpt 逐文件对照

## 阶段 8 前置修复（2026-12-09，Linux 侧可验证的 Windows 构建配置）

- vcxproj：两份配置均加 `<CompileAs>CompileAsC</CompileAs>`（反编译代码是 C，
  K&R 风格声明在 C++ 下不合法）；两份配置 Link 均加 `portcls.lib`
  （PcAddAdapterDevice/PcRegisterAdapterPowerManagement 等在 portcls.lib）
- driver.h：pool tag 修正为二进制实际值 `0x5341534Du`（原误写 'FONS'）
- 头文件链：gen_project 生成的 csaudiointcsof.h 在 `#ifndef MOCK_WDK` 下
  `#include "driver.h"`（Windows 侧拿到 portcls.h/ks.h/ksmedia.h）；
  mock 侧由 gen_mock.py 生成的 ntddk.h 定义 MOCK_WDK 跳过，门禁不受影响
- trace.h：`extern "C"` 加 `#ifdef __cplusplus` 保护（C 编译会语法错误）

## 阶段 8 前置 + 命名补充（2026-12-09，本轮）

- vcxproj：CompileAsC（两份配置）、portcls.lib（两份 Link）、pool tag 0x5341534D、
  trace.h extern "C" 加 __cplusplus 保护、头文件链 MOCK_WDK 条件 include driver.h
- WINDOWS_BUILD.md：阶段 8-10 Windows 侧 runbook（msbuild/inf2cat/signtool/NSIS）
- rename_map.txt 116 条；新增 CreateAdapterContext / QueryAndInitEndpoints /
  RegisterWaveTopologyPorts 等 StartDevice 链函数名
- bindata/vtables.md：.data 0x100 步长表说明（打包 RVA，globals.cpp 原样落盘）
- 门禁终检：布局层 + 17 簇 + 单 TU 全部 0 错误

## 阶段 5 进展（2026-12-09，本轮）

- 上下文布局分析：主上下文对象约 0xC90 字节，热点偏移统计落盘
  `src/bindata/context_layout.md`（+0x870/+0x8F8/+0x908 指针；+0x960 panic 计数；
  +0x96C/+0x9AC codec 字符串；+0x9D0 电源状态；+0xA08/+0xA24/+0xA26/+0xA28 codec 参数；
  +0xBA8 状态）——供阶段 6 定义结构体字段名
- csaudiointcsof.h（非 MOCK_WDK 段）新增文档级结构体：
  `struct CUnknown`（lpVtbl +0x00、INonDelegatingUnknown +0x08、析构字段 +0x150/+0x870/+0x8A8/+0xC28/+0xC40）
  与 `struct CSAUDIO_CONTEXT` 骨架（代码仍以裸偏移访问，零风险）
- CUnknown 方法命名：NonDelegatingQueryInterface(0x140002020)、
  NonDelegatingRelease(0x140002080)、Destructor(0x1400020B0)、
  CheckFirmwarePanic(0x140002150)、AllocatePoolObject(0x140001888)
- rename_map.txt 121 条；305 函数中已命名 ~40%，入口/电源/固件/板卡/入口链全部有名
- 门禁：布局层 + 17 簇 + 单 TU 全部 0 错误

## 阶段 5 完成（2026-12-09，结构体固化）

- `tools/fix_context.py`（已入管线）：扫描所有 a1 偏移 >= 0x400 的函数（54 个
  上下文宿主函数），按 `(T*)(a1+N)` 解引用热点生成 `struct CSAUDIO_CONTEXT`
  字段（42 个，#pragma pack(1)，插入原型标记前以免被 sync_header 截断）
- 机械替换 206 处 `*(T *)(a1 + N)` → `((struct CSAUDIO_CONTEXT *)a1)->f_XXX`
- 偏移正确性用 _Static_assert 验证（f_860/f_870/f_BA8/sizeof==0xC90 全部通过）
- _OWORD/__m128 偏移（如 +0x96C）保留裸指针访问（mock 下 _OWORD 为 8 字节，
  与 Windows 16 字节不同，避免双构建偏移漂移）
- 门禁终检：布局层 + 17 簇 + 单 TU 全部 0 错误

## 精修轮（2026-12-09）

- CSAUDIO_CONTEXT 字段语义化（FIELD_NAMES）：u32PanicCount/u32State/pIpcWindow/
  u32HdaRegOffset/u32PowerMask/u8CodecConfig/u16CodecId/u32SampleRate/pBufVolLim/
  pBufParams/owCodecGuid0-1 等，_Static_assert 验证偏移全部正确（sizeof==0xC90）
- _OWORD 源类型解引用保留裸指针（mock 8 字节 vs Windows 16 字节，避免漂移）
- RECOVERY_NOTES.md：全部恢复事实汇总；WINDOWS_BUILD.md 补充 NSIS 原包结构与
  两条重打包路线（7z 替换 / pnputil 简化包）
- 门禁终检：全 0

## 全面复核（2026-12-09，最终审计）

- 管线：`rebuild_src.sh` exit 0（修复末尾 grep -c 在 0 匹配时的退出码陷阱，加 `|| true` + PIPELINE DONE 标记）
- 门禁：布局层 19 文件 0 错误、17/17 簇 0 错误、单 TU 0 错误
- 工程：vcxproj 27 个引用全部存在、磁盘 19 个 .cpp 全部被引用；filters 与 vcxproj ClCompile
  集合一致（补入 globals.cpp/guids.cpp）；显式 `<TargetName>csaudiointcsof</TargetName>`
  （Debug/Release 均有，对外打包时再改名 csaudiointcsof.sys，见 WINDOWS_BUILD.md）
- INF：与原包硬件 ID 逐字节一致（9 个 CTLR_DEV_*，含 51CC）
- dist/：sof-*.ri ×5 + intcsof3_vollim.bin 与原包 sha256 全部一致
- MANIFEST：源二进制 sha256 032db9fe... 与磁盘文件一致
- rename_map 119 条函数地址均为有效函数（其余为 data/thunk 地址，合法）
- 语义名抽查：DriverEntry(__stdcall)/WdfBindAndInit/DriverInitMain/AddDevice/StartDevice/
  CreateAdapterContext/DetectCodec/LoadSofFirmware/DetectBoardAndLoadVolLim 全部就位
- 结构体：_Static_assert 验证 CSAUDIO_CONTEXT 偏移（u32PanicCount=0x960、u32State=0xBA8、
  pIpcWindow=0x870、pBufVolLim=0xC28、sizeof=0xC90）全部通过
- 旧名残留：仅溯源注释（"rebuilt from csaudiointcsof.sys v1.0.5.0"），符合规则
- 文档：README/RECOVERY_NOTES/WINDOWS_BUILD/MANIFEST/baseline/context_layout/vtables/hwid_check 齐全


## 命名策略修正（2026-12-09，最终）

- 磁盘文件夹保持 `csaudiointcsof/`（仅工作区目录名），项目/驱动名统一改为 **`csaudiointcsof`**
- 全部改名：csaudiointcsof.sln→csaudiointcsof.sln、vcxproj/filters/rc/inf/h、src/csaudiointcsof.c/.h、
  dist/csaudiointcsof.cat.orig、TargetName、版本字符串 CsAudioIntcSOF.sys、pool tag 宏 CSAUDIOINTCSOF_POOL_TAG
- 管线同步：clean.py/gen_project.py 的 rename() 目标改为 csaudiointcsof→csaudiointcsof、CsAudioIntcSOF→CsAudioIntcSOF
- 保留原名 csaudiointcsof 的地方仅两处：INF 硬件 ID（CSAUDIO\ADSP&...）与溯源注释/原包路径
- 对外打包文件名：csaudiointcsof.sys / .inf / .cat（WINDOWS_BUILD.md 阶段 10 已更新）
- 改名后管线 exit 0，三层门禁全 0；MANIFEST.txt 已重新生成（912 文件 sha256）

## 命名纠正（2026-12-09，最终口径）

- 项目即对 `csaudiointcsof` 的精准还原：sln/vcxproj/.rc/.inf/.h/.c、TargetName、版本字符串、
  运行时字符串（INF 服务名 CSAUDIOINTCSOF_SA、PDB 路径、二进制内驱动名）全部原样 csaudiointcsof
- 磁盘文件夹名：旧名（含拼写错误）→ **`csaudiointcsof_re`**（_re=逆向重建，仅区分工作区）
- 删除了 clean.py/gen_project.py 中把驱动名改成错拼的 rename 规则（pristine 本来就是干净的）
- 全工作区错拼残留 grep = 0；INF 名字与服务段与原包 diff 一致；硬件 ID 9 个与原包一致
- 管线从 csaudiointcsof_re 再生 exit 0，三层门禁全 0
