# Windows 侧操作手册（阶段 8-10）

在装有 **Visual Studio 2022 + WDK 10** 的远程 Windows 机器上执行。
项目路径：`csaudiointcsof\csaudiointcsof.sln`（只含 x64 Debug/Release，
`WindowsKernelModeDriver10.0` toolset，WDM，`CompileAsC`，链接
`ntoskrnl.lib;hal.lib;wmilib.lib;portcls.lib`）。

## 阶段 8 — WDK 构建

```
msbuild csaudiointcsof.sln /p:Configuration=Release /p:Platform=x64 /m
```

预期产物：`Source\Main\x64\Release\csaudiointcsof.sys`

已知风险点（按出现顺序处理）：
1. 头文件冲突：`csaudiointcsof.h` 在非 mock 下 include `driver.h`
   （ntddk/portcls/ks/ksmedia）。若与 WDK 头冲突，优先删掉重复 include。
2. `guids.cpp` 里 KSCATEGORY_AUDIO / KSDATAFORMAT_* 与 ksmedia.h 的 INITGUID
   定义可能重复（LNK2005）。对策：把这 3 个 well-known GUID 从 guids.cpp 删掉，
   只保留 2 个自定义 GUID（代码里实际用的是地址 unk_140023540 等，
   符号名只是装饰）。
3. C 编译下 K&R 风格隐式声明已在 Linux 门禁压平；MSVC /W4 下会有大量警告，
   不影响链接（TreatWarningAsError=false）。
4. 入口符号：DriverEntry 必须以 `extern "C"`-等价方式导出——C 编译下
   `NTSTATUS __stdcall DriverEntry(...)` 名字不修饰，OK。

## 阶段 9 — 二进制对比 + QEMU 测试

1. 对比：把新 .sys 用 IDA 打开，与
   `unpack-1.0.5-1/installer/drivers/csaudiointcsof/csaudiointcsof.sys.unpacked/ida/csaudiointcsof.sys.i64`
   对比，脚本 `analysis/diff_idb2.py`（同函数地址做反汇编级 diff，允许重定位差异）。
2. 功能测试：QEMU + 安装包（阶段 10 产物）在测试 Chromebook/虚拟机里安装，
   验证设备出现、声音拓扑加载（sof-*.ri / waves_params / intcsof3_vollim.bin
   从 `../dist/csaudiointcsof/` 复制到 `%SystemRoot%\system32\DRIVERS\`）、\CallBack\CsAudioCallbackAPI
   设备接口出现。

## 阶段 10 — 签名 + inf2cat + NSIS 重打包

```
inf2cat /driver:Source\Main\x64\Release /os:10_X64 /verbose   -> 生成 csaudiointcsof.cat
signtool sign /fd SHA256 /a /t <timestamp> csaudiointcsof.sys   (或用测试证书 signtool sign /a /s My /t ...)
```

安装包结构（见 `../unpack-1.0.5-1/STRUCTURE.md`）：原包是 NSIS-3 自解压
（7z 可直接解开），核心文件在 `installer/drivers/csaudiointcsof/`：
`csaudiointcsof.sys` + `csaudiointcsof.cat` + `csaudiointcsof.inf` + `sof-*.ri`。
重打包两种路线：
- **A. 替换原包**：7z 解开 `csaudiointcsof.1.0.5-1-installer.exe`，把新 .sys/.cat/.inf
  放进 `installer/drivers/csaudiointcsof/`（原包目录名与驱动文件名原样不动——新构建产物本来就是 `csaudiointcsof.*`），
  删除旧 .cat 后重新 inf2cat，再用 NSIS 重新编译或 7z 重新打包自解压。
- **B. 简化包**（推荐先验证）：只打 `drivers/csaudiointcsof/` 目录，
  安装用 `pnputil /add-driver csaudiointcsof.inf /install`，固件 .ri 与
  intcsof3_vollim.bin 复制到 `%SystemRoot%\system32\DRIVERS\`。

然后用原安装包的 NSIS 脚本（unpack-1.0.5-1 里的脚本）把新 .sys/.cat 替换
`installer/drivers/csaudiointcsof/` 下的文件，注意：
- **硬件 ID 保持原样**（INF 里 9 个 CTLR_DEV_xxxx，含 51CC，不改 54CC）
- 对外文件名就是 `csaudiointcsof.sys` / `.inf` / `.cat`（项目名=原驱动名；磁盘文件夹名 `csaudiointcsof_re` 仅用于区分工作区，不进包）
- 固件与数据文件（`../dist/csaudiointcsof/` 下的 sof-*.ri / intcsof3_vollim.bin；原 .cat 在 `../unpack-1.0.5-1/installer/drivers/csaudiointcsof/`）原样带走
- 版本资源保持 1.0.5.0（见 csaudiointcsof.rc）

## 回滚

任何阶段失败都不要覆盖原产物；原始二进制 sha256：
`032db9fed881e9027e32ef1d13d5fd01cbbef7da1f483856a841a54d608886c1`
（见 MANIFEST.txt）
