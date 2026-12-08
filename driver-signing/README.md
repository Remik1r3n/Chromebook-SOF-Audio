# driver-signing —— 只用自己信任的根证书完成驱动签名

这个目录放**所有可以公开**的签名材料。目标是：GitHub Actions 从空仓库
checkout 出来，就能直接产出**已签名、不需要 testsigning** 的驱动安装包。

私钥不在这里。私钥以 base64 存进 GitHub Actions Secret，构建时由
`scripts/restore-secrets.ps1` 还原到 runner 的临时目录，构建结束后删除。

> **2026-12-08 第三轮实机结论**：已经连续三个包、三次 CI 全绿，但**三次实机
> 全部被拒绝加载**。第 1 个包缺 `/ac` 交叉证书（`VerificationError=7`），第 2 个包
> 的叶证书命中内核 KMRL（`VerificationError=4`），第 3 个包用的 thawte 叶证书
> **并不在 KMRL 里**，却仍然失败——而当时没有读 3089 日志，所以失败原因未知。
>
> 因此**不要第四次盲目换证书**。三次构建里始终没变的是：自有时间戳 CA、伪造
> 签名时间、以及目标机的固件 / 策略状态。请先在目标机上以管理员身份运行
> `diagnostics\screen-candidates.ps1 -ShowEvents`（发布包内自带）：它会一次读出
> Secure Boot 状态、2026-04 策略状态、最近一条 3089 的 `VerificationError`、
> 上一个包的叶证书 TBS SHA-1 是否命中 KMRL，以及 14 张候选证书在本机
> `driver.stl` 里的黑白名单。只有 `VerificationError=4` 且有 CLEAN 候选时，
> 换证书才有意义；7 / 9 或 Secure Boot 开着时换任何叶证书都是白费。

## 信任模型（重要）

一次驱动签名涉及**两条互相独立的证书链**，别混在一起：

| | 代码签名链（签 `.sys` / `.cat`） | 时间戳链（给签名盖时间） |
|---|---|---|
| 验证者 | Windows 内核代码完整性策略 | WinVerifyTrust 校验 RFC3161 计数器签名 |
| 能否自己生成 | **不能** | **能，而且现在就是自己的** |
| 根证书 | Microsoft Code Verification Root，系统内置，**不需要我们导入** | `certs/root-ca.cer`，**自己的**，装机时导入 `LocalMachine\Root` |
| 私钥位置 | `CODESIGN_PFX_B64` secret | `TSA_KEY_B64` secret |

- 内核只认 **2015-07-29 之前签发、能经交叉证书链到 Microsoft Code Verification
  Root** 的代码签名证书。当前用的是 `certs/codesign-leaf.cer`（`FE6885F6…`，
  `CN=善君 韦`，2014-12-29..2015-12-30，EKU = Code Signing），由
  `thawte SHA256 Code Signing CA`（`D00CFDBF…`）签发；PFX 里同时带这张中间 CA，
  让 signtool 能把整条链写进 Authenticode blob。
- `certs/cross-mcvr.cer`（`5538E9FE…`）是微软 2011 年签发给
  `thawte Primary Root CA` 的**公开交叉证书**（官方 fwlink 321785），
  `signtool /ac` 会把它放进签名。它是签名链的一环，**不是我们安装/信任的根**：
  MCVR 本来就在 Windows 内核信任列表里，因此「只信任自有 CA」的策略没有变。
  文件名故意不带 CA 名字，以后换叶子证书只需替换这一个公开文件。
  `fakesign.ps1` **缺少它会直接报错**。
- 时间戳链完全是自己的：`certs/root-ca.cer` ← `certs/tsa.crt`。仓库里**没有**
  Pikachu / JemmyLoveJenny 或任何第三方自签根证书，`signing.json` 里的
  `trust` 数组恒定只有 1 张，就是自己的根。安装程序只导入这一张，卸载时按指纹
  精确移除。
- 本地 TSA（`tools/TimeStamping.exe`）只在构建时监听 `127.0.0.1`，把签名时间伪造成
  `-SignTime`（默认 `2015-01-01T00:00:00`，也可设 `2016-01-31T00:00:00`），
  必须落在代码签名证书和自有 TSA 证书的有效期内。构建结束立即关闭。

### 为什么换了三次证书都没成功

| 失败原因 | 伪造时间戳能否解决 | 用户态 `signtool /kp` 能否发现 |
|---|---|---|
| 证书已过期 | **能**（伪造时间落回有效期） | 会报，但时间戳能修 |
| 证书被吊销，且吊销时间倒填到 NotBefore | **不能** | 会报 `CERT_E_REVOKED` |
| 根被 Windows CTL 显式不信任 | **不能** | 会报 |
| 签名里没有微软交叉证书 | **不能**（内核 `VerificationError=7` 无效根） | 会报，且 `/kp` 无 `Cross Certificate Chain` |
| **叶证书命中内核 KMRL（`driver.stl`）** | **不能**（匹配无时间维度） | **完全看不出来，`/kp` 显示 Valid / 0 errors** |

第三次失败用的是 `FE6885F6…`（TBS `793928D7…`），它**不在**这份 KMRL 里，
用户态链也全绿，却仍然加载不了。由于当时没有读 3089，根因至今未确认——
可能是 `/ac` 链、时间戳链、Secure Boot 实际状态或 2026-04 策略。这也正是
`screen-candidates.ps1` 存在的原因：先把错误码拿到手，再决定要不要换证书。

最后一行是第二次实机失败的根因，也是最容易踩的坑：
`C:\Windows\System32\CodeIntegrity\driver.stl` 是一个
`szOID_KMOD_REVOCATION_LIST` CTL，扩展里每条 32 字节记录的前 20 字节是叶证书
**TBSCertificate 的 SHA-1**（不是证书指纹）。上一个叶证书的
`0308508B5A3FCD330BBF28931F8E1A9C93C3EE69` 就是列表第一条，正好等于 3089 事件的
`PublisherTBSHash`。大 PFX 里 14 张证书有 11 张在这份列表里（2026-07-11 版），
只有 4 张没命中，其中仅 `FE6885F6…` 同时满足「伪造时间在有效期内、未被 OCSP 吊销、
未进 KMRL、未进 SI policy」。

同一台机器上的对照组（DptfManager / iaLPSSi_GPIO / iaStorAC / VirtualButtons）
都带真正的 `Cross Certificate Chain` 且 `/kp` 通过；其中 iaStorAC 的签名证书、
交叉证书、MCVR 全都过期，仍靠时间戳正常加载 → **过期可救、吊销不可救**。

### 为什么要「重签」自己的根证书

Windows 是按**伪造出来的签名时间**（2015）去校验时间戳证书链的，不是按今天。
`private-files-no-upload/MyCerts/LaJCA.cer` 的 `notBefore` 是 2022-06-18，
在 2015 年还不存在，链会失败。

所以 `scripts/make-ca.ps1` 用 `private-files-no-upload/MyCerts/LaJCA.pvk`
里**你自己的那把 CA 私钥**（已校验：`LaJCA.pvk` 的模数与 `LaJCA.cer` 完全一致）
重新签发了一张同 subject、同公钥、有效期 `2000-01-01 .. 2099-12-31` 的自签根证书，
再在它下面签发带 `timeStamping` EKU 的 TSA 响应证书。这仍然是**你自己的 CA**，
只是把有效期窗口改对了。

> 因此装机时导入的是 `certs/root-ca.cer`，不是原始 CA 证书。重新生成
> CA 会改变根证书指纹，必须更新 GitHub secret 并在已安装的机器上重装。

## 目录内容

| 路径 | 说明 | 可公开 |
|---|---|---|
| `certs/root-ca.cer` | 自己的自签时间戳根，装机时导入 | ✅ |
| `certs/tsa.crt` | 自己的 TSA 响应证书，EKU = timeStamping | ✅ |
| `certs/codesign-leaf.cer` | 当前代码签名证书的**公开部分**（无私钥） | ✅ |
| `certs/codesign-intermediate.cer` | thawte SHA256 Code Signing CA（当前默认链中间证书） | ✅ |
| `certs/codesign-intermediate-verisign-g5.cer` | VeriSign Class 3 Code Signing 2010 CA（VeriSign-G5 候选用） | ✅ |
| `certs/codesign-intermediate-thawte-g2.cer` | Thawte Code Signing CA - G2（Thawte-G2 候选用，与上面 thawte SHA256 CA 不是同一张） | ✅ |
| `certs/cross-mcvr.cer` | thawte Primary Root CA 交叉证书（MCVR 签发），默认 `signtool /ac` | ✅ |
| `certs/cross-mcvr-verisign-g5.cer` | VeriSign G5 交叉证书（MCVR 签发），VeriSign-G5 链专用 | ✅ |
| `candidates.json` | 51 个源 PFX 里筛出的 14 张候选的**公开元数据**（指纹、TBS SHA-1、有效期、链、可用签名时间）；无私钥、无密码 | ✅ |
| `scripts/screen-candidates.ps1` | 目标机一次性诊断：3089 错误码 + Secure Boot + 策略 + 全部候选的 KMRL 比对，并给出构建命令 | ✅ |
| `scripts/check-kmrl.ps1` | 单张叶证书的 TBS SHA-1 是否命中内核 KMRL | ✅ |
| `tools/TimeStamping.exe` + 依赖 DLL | FakeSign 的本地 RFC3161 服务器（MIT） | ✅ |
| `tools/hooked/` | 手工兜底用的 HookSigntool GUI 签名器（MIT） | ✅ |
| `tools/licenses/` | MIT 全文 + FakeSign 中英免责许可 + FuckCertVerifyTimeValidity MIT | ✅ |
| `config/tsa-config.json` | 本地 TSA 配置模板，不含任何密钥 | ✅ |
| `scripts/restore-secrets.ps1` | CI：base64 secret → 临时文件 | ✅ |
| `scripts/export-secrets.ps1` | 本地：私钥文件 → base64 文本，支持按指纹选证书 | ✅ |
| `scripts/make-ca.ps1` | 本地：用 `private-files-no-upload/MyCerts` 的 CA 私钥重签根 + TSA 证书 | ✅ |
| `scripts/fakesign.ps1` | 签名引擎（由 `scripts/package.ps1` 加载） | ✅ |
| `../private-files-no-upload/signing-assets/` | **全部私钥**：CA key、TSA key、PFX、base64 secret 文本、明文密码；整个目录 gitignored | ❌ |
| `../private-files-no-upload/MyCerts/` | 你自己的原始证书与**未加密** CA 私钥；整个目录 gitignored | ❌ |
| `../private-files-no-upload/FakeSign/`、`FuckCertVerifyTime/` | 上游源码 checkout（含大量第三方根证书与私钥 PFX），只需其中几个二进制，已挑进 `tools/` | ❌ |

当前证书指纹：

| 证书 | SHA-1 指纹 |
|---|---|
| `root-ca.cer` | `AC:3D:39:45:81:9B:E3:04:0B:B9:DE:47:D7:57:14:DB:9E:61:4D:9C` |
| `tsa.crt` | `75:23:6E:91:20:7B:44:8E:51:EE:A0:98:43:04:F2:7D:BC:A1:D0:9A` |
| `codesign-leaf.cer` | `FE:68:85:F6:29:D9:20:DC:E9:0F:B0:3F:0D:B7:B9:57:09:81:1C:0D` |
| `codesign-leaf.cer` 的 **TBS SHA-1（KMRL 查找键）** | `79:39:28:D7:27:D8:FA:74:AC:A6:40:53:72:EE:68:D3:78:10:7F:91` |
| `codesign-intermediate.cer` | `D0:0C:FD:BF:46:C9:8A:83:8B:C1:0D:C4:E0:97:AE:01:52:C4:61:BC` |
| `cross-mcvr.cer` | `55:38:E9:FE:C1:40:30:B7:40:15:23:49:E1:15:A1:16:5D:29:07:4A` |
| 旧 WoSign 叶证书（已弃用/被吊销） | `6B:C9:64:93:68:64:37:60:19:02:34:FB:B8:39:5F:4C:AC:C2:C9:CB` |
| 旧 Beijing JoinHope 叶证书（命中内核 KMRL） | `DF:78:8A:A0:0E:B4:00:B5:52:92:35:18:10:8E:B1:D4:F5:B7:17:6B` |

交叉证书来自微软官方 fwlink 321785 的 ZIP；中间 CA 来自叶证书 AIA 指向的公开地址
`http://tl.symcb.com/tl.crt`。两者都是公开证书、不含私钥，也不作为信任锚导入。

## 本地构建（Windows + VS2022 + WDK 10.0.26100 + Inno Setup 6）

```powershell
# 0) 只需一次：生成 base64 secret 文本（值写进 private-files-no-upload\signing-assets\secrets\，不打印）
powershell -ExecutionPolicy Bypass -File driver-signing\scripts\export-secrets.ps1

# 1) 装机前必做（管理员）：在目标机器上一次性拿全诊断，先看 3089 错误码
powershell -ExecutionPolicy Bypass -File diagnostics\screen-candidates.ps1 -ShowEvents
# 发布 ZIP 自带 diagnostics\；脚本会自己找同目录 candidates.json 和上一级 signing.json
# 只想查单张叶子时仍可用：
# powershell -ExecutionPolicy Bypass -File <path>\check-kmrl.ps1 -TbsSha1 <signing.json 里的 tbsSha1>

# 2) 构建：默认 FakeSign + 自有 CA + 本地 TSA + MCVR 交叉证书
powershell -ExecutionPolicy Bypass -File scripts\package.ps1 -SystemTimeWorkaround
# 换候选后必须同时给出签名时间和匹配的交叉证书，例如 MEDIATEK / VeriSign G5：
# powershell -ExecutionPolicy Bypass -File scripts\package.ps1 -SystemTimeWorkaround `
#     -SignTime 2016-01-31T00:00:00 -CrossCert driver-signing\certs\cross-mcvr-verisign-g5.cer

# 3) 验收签名链：必须出现独立的 Cross Certificate Chain 且 Number of errors: 0
signtool verify /v /kp out\package\cbsof\cbsof.sys

# 回到旧的测试签名（需要 testsigning）
powershell -ExecutionPolicy Bypass -File scripts\package.ps1 -SignMode Test
```

从大 PFX 重新打包时**必须指定指纹**，否则会拿到已过期且被吊销的第一张证书。
指纹请取自 `screen-candidates.ps1` 的 `PICK` 输出，**不要**照抄已经实机失败过的
`FE6885F629D920DCE90FB03F0DB7B95709811C0D`：

```powershell
powershell -ExecutionPolicy Bypass -File driver-signing\scripts\export-secrets.ps1 `
    -SourcePfxPath "<private-files-no-upload\new-signing\证书50张\<候选>.pfx>" `
    -SourcePfxPassword "<该 PFX 的密码>" `
    -SourceThumbprint "<screen-candidates.ps1 输出的 PICK 指纹>" `
    -SourceChainPath "<与该叶证书 issuer 匹配的中间 CA .cer>"
```

脚本会对已知被吊销 / 命中 KMRL / 已实机失败的指纹发出警告。挑新证书时先在目标
机器跑一遍 `screen-candidates.ps1`，Windows 更新随时可能把新 hash 加进列表。

私钥默认从 `signing-assets\ca\` 读取；若本地把私有材料收进了
`private-files-no-upload\`，脚本会自动回退到
`private-files-no-upload\signing-assets\ca\`。CI 里则由
`CBSOF_SIGNING_PFX` / `CBSOF_TSA_KEY` / `CBSOF_SIGNING_PFX_PASSWORD` 指定。

## GitHub Actions

`SECRETS.md` 说明三个 secret 怎么设。工作流 `.github/workflows/driver-release.yml`：

1. checkout（**不再需要** `FakeSign/` 和 `FuckCertVerifyTime/` 这两个带嵌套
   `.git` 的上游 checkout；所需二进制已作为普通文件收进 `driver-signing/tools/`）。
2. `No private keys in the repository`：扫描 `git ls-files`，并检查交叉证书、
   中间 CA、叶证书、`check-kmrl.ps1` 等公开资产齐全。
3. `Restore signing secrets`：解码到 `$RUNNER_TEMP\cbsof-signing\`。
4. `Build and sign driver packages`：`scripts\package.ps1 -SystemTimeWorkaround`，
   并传入手动触发时的 `sign_time` / `cross_cert` 输入（默认
   `2015-01-01T00:00:00` + `cross-mcvr.cer`）。产物里多出 `out\package\diagnostics\`。
5. `Check signing manifest and signatures`：校验 `signing.json`（`ownCa=true`、
   `trust` 恰好 1 张且与 `root-ca.cer` 指纹一致）、**代码签名叶证书不是被吊销 /
   命中 KMRL / 已实机失败过的指纹**、`signTime` 与所选输入一致、交叉证书确由
   MCVR 签发且指纹与本次选择的 `/ac` 文件一致、每个 `.sys` / `.cat` 都有签名；
   同时打印叶证书的 TBS SHA-1。
6. `Cleanup signing secrets`：`if: always()`，删除临时私钥目录。
7. 上传安装包 / ZIP，以及单独的「已签名驱动」artifact。

## 验收标准（四条都要过）

0. 先在**目标机器**上以管理员运行 `diagnostics\screen-candidates.ps1 -ShowEvents`：
   Secure Boot 关闭、2026-04 策略未激活、最近一条 3089 的 `VerificationError`
   是 4 而不是 7 / 9。否则先修对应的问题，不要换证书。
1. `signtool verify /v /kp` 出现独立 `Cross Certificate Chain` 且
   `Number of errors: 0`。
2. 在**目标机器**上 `check-kmrl.ps1` 输出 `RESULT: PASS`（叶证书 TBS SHA-1 不在
   `driver.stl` / SI policy 里）。这一步 `signtool` 看不见，且 Windows 更新后要重跑。
3. 实机安装后没有 CodeIntegrity 3004 / 3089、没有 Kernel-PnP 219，
   `Win32_SystemDriver` 显示 `Running`。

**CI 成功 ≠ 内核接受**，这句话已经应验过三次。

## 限制与风险

- **Secure Boot 必须关闭**。Win10 1607+ 开启时只认 WHQL / 认证签名。这不是 WHQL
  签名，HVCI / WDAC / Smart App Control / 企业策略仍可能拦截。
- **代码签名证书是第三方泄露证书**。整套方案属于社区研究性质的本机绕行手段，
  不要用于生产、商用分发或受管设备。FakeSign 的免责许可限制在安全研究 /
  非商业技术探索；正式分发请走 EV + WHQL/attestation。
- **内核 KMRL 会随 Windows 更新增长**。2026-07-11 版已经拉黑 14 张候选里的 11 张；
  当前叶证书随时可能被加进去，且用户态完全无症状。每次装机前重跑 `check-kmrl.ps1`。
- **交叉签名的窗口在收窄**。微软 2026-04「Windows Driver Policy」默认不再信任
  交叉签名驱动，rollout 从 Win11 24H2/25H2/26H1 + Server 2025 开始。测试机
  LTSC 2021 目前策略未激活（`VerifiedAndReputablePolicyState=0`、`CiPolicies` 空），
  但未来更新可能封死这条路。
- **导入根证书是系统级信任变更**。现在导入的只有自己那一把钥匙对应的根，
  卸载时按指纹移除。FakeSign 官方脚本里的
  `DisableRootAutoUpdate=1` 会禁用系统根证书自动更新，本流程**不会**自动设置。
- **都不行时的退路**：`-SignMode Test` + 手动 `bcdedit /set testsigning on`，
  或 EV + WHQL/attestation 正式签名。
