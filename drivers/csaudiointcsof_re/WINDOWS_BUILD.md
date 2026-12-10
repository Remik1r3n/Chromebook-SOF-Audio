# Windows 侧操作手册（阶段 8-10，2026-12-10 全部已完成）

在装有 **Visual Studio 2022** 的 Windows 机器上执行（WDK 不再需要安装，见下）。
项目路径：`csaudiointcsof_re/csaudiointcsof.sln`（x64 Debug/Release，
`WindowsKernelModeDriver10.0` toolset，WDM，`CompileAsC`，链接
`ntoskrnl.lib;hal.lib;wmilib.lib;portcls.lib`）。

## 阶段 8 — WDK 构建（已完成 2026-12-10）

WDK 用 NuGet 包即可，无需安装：
```sh
curl -L -o wdk.nupkg https://www.nuget.org/api/v2/package/Microsoft.Windows.WDK.x64/10.0.26100.1591
7z x wdk.nupkg -otools/wdk_dl/WDK          # tools/wdk_dl/ 已 gitignore，按需下载
# shim：targets 要 18.0 任务 DLL，nupkg 只带 17.0
cp tools/wdk_dl/WDK/c/build/10.0.26100.0/bin/Microsoft.DriverKit.Build.Tasks.17.0.dll      tools/wdk_dl/WDK/c/build/10.0.26100.0/bin/Microsoft.DriverKit.Build.Tasks.18.0.dll
cp tools/wdk_dl/WDK/c/build/10.0.26100.0/bin/Microsoft.DriverKit.PackageVerifier.17.0.dll  tools/wdk_dl/WDK/c/build/10.0.26100.0/bin/Microsoft.DriverKit.PackageVerifier.18.0.dll
# shim：x86 bin 目录从 x64 拷；rc/mt/signtool 从 stock SDK 拷
for e in $(ls tools/wdk_dl/WDK/c/bin/10.0.26100.0/x64/*.exe); do cp "$e" tools/wdk_dl/WDK/c/bin/10.0.26100.0/x86/; done
cp "C:/Program Files (x86)/Windows Kits/10/bin/10.0.26100.0/x64/"{rc.exe,mt.exe,mt.exe.config,signtool.exe,signtool.exe.manifest} tools/wdk_dl/WDK/c/bin/10.0.26100.0/x64/
cp "C:/Program Files (x86)/Windows Kits/10/bin/10.0.26100.0/x86/signtool.exe" tools/wdk_dl/WDK/c/bin/10.0.26100.0/x86/

MSBUILD=$(ls "C:/Program Files/Microsoft Visual Studio/"*/Community/MSBuild/Current/Bin/amd64/MSBuild.exe | tail -1)
"$MSBUILD" Source/Main/csaudiointcsof.vcxproj /p:Configuration=Release /p:Platform=x64 /p:WDKContentRoot="C:/Users/remik1r3n/Downloads/coolstar_prod/csaudiointcsof_re/tools/wdk_dl/WDK/c/" /v:m /nologo
```
产物：`Source/Main/x64/Release/csaudiointcsof/csaudiointcsof.sys`（gitignored）
—— 已验证 **177152 B**，PE32+ 0x8664，entry rva 0x301b0（INIT 段），导出 DriverEntry。
原二进制 224968 B、entry 0x1ad0。仅 Inf2Cat MSB6006 预期失败（阶段 10 单独处理）。

源码再生 + 语法门禁（任意阶段改了 tools/ 之后）：
```sh
sh tools/rebuild_src.sh     # exit 0 + PIPELINE DONE + 三层门禁全 0
```

## 阶段 9 — 二进制对比（已完成）+ QEMU 测试（待外部环境）

1. 对比：新 .sys 用 IDA 打开，与
   `../unpack-1.0.5-1/installer/drivers/csaudiointcsof/csaudiointcsof.sys.unpacked/ida/csaudiointcsof.sys.i64`
   对比，脚本 `../analysis/diff_idb2.py`。
   已完成指令级 spot-check：DriverEntry（44B vs 44B，opcode 序列一致）、
   WdfBindAndInit（调用序列一一对应）、LoadSofFirmware（固件路径字符串逐串一致）、
   sub_14003517C。节表差异（.rdata/.data/ fothk/.edata/pdata 218 vs 222）均已归因，见 HANDOFF.md §5。
2. QEMU 装驱动冒烟测试：**仍待做**（本机无 qemu）。装 `../csaudiointcsof.1.0.5-1-installer.rebuilt.exe`，
   验证设备出现、拓扑加载、`\CallBack\CsAudioCallbackAPI` 接口出现。

## 阶段 10 — 签名 + 重打包（已完成 2026-12-10）

原计划用 signtool + TimeStamping.exe，本机受限（系统钟 2026 非 admin、PFX 过期、
HttpListener 无 URL ACL），改用 **osslsigncode 2.16 + 自写 Python RFC3161 TSA**：
```sh
# TSA：裸 socket 监听 127.0.0.1:1003 调 openssl ts -reply，patch 响应 DER 里 genTime 为 20150101000000Z
osslsigncode sign -pkcs12 <codesign.pfx> -pass <pw> -h sha256 \
  -ac driver-signing/certs/cross-mcvr.cer -ts http://localhost:1003/2015-01-01T00:00:00 \
  -in csaudiointcsof.sys -out csaudiointcsof.signed.sys
```
验收：`osslsigncode verify` → digest 匹配、链到 Microsoft Code Verification Root、
countersign 时间戳 2015-01-01。本机 `signtool verify` 报 0x80091007/0x800B0101 属环境限制
（原版 .sys 同机同错），不作为失败判据。

产物（交付物在项目根之外）：
- `../dist/csaudiointcsof/csaudiointcsof.sys` — 184128 B, sha256 `06049e37bbb23615e76aa6f0130ca4d0c6d657badd4f2a66189ef24498ca69bc`
- `../dist/csaudiointcsof/csaudiointcsof.cat` — 13106 B, sha256 `49522bf536d1bddaf95598e934ad46e5a2e8be44d999de4d566ac2cb0986721f`
- `../dist/csaudiointcsof/csaudiointcsof.inf` — 仅 DriverVer 日期与原包不同
- `../csaudiointcsof.1.0.5-1-installer.rebuilt.exe` — 1109943 B, sha256 `10bda383d50a58407180b2b26b371145f7704ba8f0766e61a38cee9f983045c7`

重打包路线（走的 A）：原包是 NSIS-3 自解压，7z 直接解开 → 替换
`drivers/csaudiointcsof/{csaudiointcsof.sys,.cat,.inf}` → `7z a -t7z -mx=9` 打包
`$PLUGINSDIR drivers utils uninstall.exe` → `cat 7zCon.sfx archive.7z > exe`。
重提取核验内嵌 .sys sha256 与 dist 一致；固件 sof-*.ri / intcsof3_vollim.bin 与原包逐字节一致。

**正式发布待办**：从 GitHub secret `CODESIGN_PFX_B64` 解码 cn-00d426 叶覆盖
`private-files-no-upload/signing-assets/ca/codesign.pfx`，SignTime `2016-01-31T00:00:00`，
跑 `driver-signing/scripts/check-kmrl.ps1` 双 TBS hash PASS 后重签 .sys/.cat 并重打包。

约束（任何重打包都要守住）：
- 硬件 ID 保持原样（INF 9 个 CTLR_DEV_xxxx 含 51CC；代码链含 54CC，均不动）
- 对外文件名 `csaudiointcsof.sys/.inf/.cat` 不变；磁盘文件夹名 `csaudiointcsof_re` 不进包
- 固件与数据文件原样带走（`../dist/csaudiointcsof/` 的 sof-*.ri ×5 / intcsof3_vollim.bin）
- 版本资源保持 1.0.5.0（见 csaudiointcsof.rc）

## 回滚

任何阶段失败都不要覆盖原产物；原始二进制 sha256：
`032db9fed881e9027e32ef1d13d5fd01cbbef7da1f483856a841a54d608886c1`
（见 MANIFEST.txt；原包在 `../csaudiointcsof-1.0.5-1/`、深度解包在 `../unpack-1.0.5-1/`）
