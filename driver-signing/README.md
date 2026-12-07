# driver-signing —— 只用自己信任的根证书完成驱动签名

这个目录放**所有可以公开**的签名材料。目标是：GitHub Actions 从空仓库
checkout 出来，就能直接产出**已签名、不需要 testsigning** 的驱动安装包。

私钥不在这里。私钥以 base64 存进 GitHub Actions Secret，构建时由
`scripts/restore-secrets.ps1` 还原到 runner 的临时目录，构建结束后删除。

> **2026-12-07 实机结论与换证书**：0.7.0 在 Win10 LTSC 2021（Secure Boot / HVCI
> 关闭、无 testsigning）上安装后驱动被拒绝加载（Kernel-PnP 219、
> CodeIntegrity 3004/3089）。原因不是伪造时间戳，而是代码签名链：旧 WoSign
> 证书**已被吊销且吊销时间倒填到 NotBefore**、根被 Windows 显式拉黑、且签名里
> **没有微软交叉证书**。现在已换成未吊销的 VeriSign 叶证书 + 中间 CA +
> MCVR 交叉证书，脚本会在签名前强制校验。新包仍需再装一次实机确认。

## 信任模型（重要）

一次驱动签名涉及**两条互相独立的证书链**，别混在一起：

| | 代码签名链（签 `.sys` / `.cat`） | 时间戳链（给签名盖时间） |
|---|---|---|
| 验证者 | Windows 内核代码完整性策略 | WinVerifyTrust 校验 RFC3161 计数器签名 |
| 能否自己生成 | **不能** | **能，而且现在就是自己的** |
| 根证书 | Microsoft Code Verification Root，系统内置，**不需要我们导入** | `certs/root-ca.cer`，**自己的**，装机时导入 `LocalMachine\Root` |
| 私钥位置 | `CODESIGN_PFX_B64` secret | `TSA_KEY_B64` secret |

- 内核只认 **2015-07-29 之前签发、能经交叉证书链到 Microsoft Code Verification
  Root** 的代码签名证书。自签 CA 签出来的驱动一律退回 testsigning。当前用的是
  `certs/codesign-leaf.cer`（`DF788AA0…`，Beijing JoinHope Image Technology，
  2014-05-16..2015-05-16），**未被吊销**；PFX 里同时带它的签发者
  `VeriSign Class 3 Code Signing 2010 CA`（`495847A9…`），让 signtool 能把整条链
  写进 Authenticode blob。
- `certs/cross-mcvr-verisign-g5.cer`（`57534CCC…`）是微软 2011 年签发给 VeriSign
  G5 根的**公开交叉证书**，`signtool /ac` 会把它放进签名。它是签名链的一环，
  **不是我们安装/信任的根**：MCVR 本来就在 Windows 内核信任列表里，因此「只信任
  自有 CA」的策略没有变。`fakesign.ps1` 现在**缺少它会直接报错**，不再产出
  注定加载不了的包。
- 时间戳链完全是自己的：`certs/root-ca.cer` ← `certs/tsa.crt`。仓库里**没有**
  Pikachu / JemmyLoveJenny 或任何第三方自签根证书，`signing.json` 里的
  `trust` 数组恒定只有 1 张，就是自己的根。安装程序只导入这一张，卸载时按指纹
  精确移除。
- 本地 TSA（`tools/TimeStamping.exe`）只在构建时监听 `127.0.0.1`，把签名时间伪造成
  `2015-01-01T00:00:00`，正好落在代码签名证书有效期内。构建结束立即关闭。

### 为什么换掉了 WoSign 证书

| 问题 | 伪造时间戳能否解决 |
|---|---|
| 证书已过期 | **能**（伪造时间落回有效期） |
| 证书被吊销，且吊销时间倒填到 NotBefore | **不能**，任何签名时间都在吊销之后 |
| 根被 Windows CTL 显式不信任 | **不能**，手工导入根也压不过 |
| 签名里没有微软交叉证书 | **不能**，内核链到不了 MCVR（`VerificationError=7`） |

同一台机器上的对照组（DptfManager / iaLPSSi_GPIO / iaStorAC / VirtualButtons）
都带真正的 `Cross Certificate Chain` 且 `signtool verify /kp` 通过；其中
iaStorAC 的签名证书、交叉证书、MCVR 全都过期，仍靠时间戳正常加载。这就是
「过期可救、吊销不可救」的直接证据。所以换叶子证书的同时必须补 `/ac`。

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
| `certs/codesign-intermediate.cer` | VeriSign Class 3 Code Signing 2010 CA（链中间证书） | ✅ |
| `certs/cross-mcvr-verisign-g5.cer` | 微软 MCVR 签发的公开交叉证书，传给 `signtool /ac` | ✅ |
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
| `codesign-leaf.cer` | `DF:78:8A:A0:0E:B4:00:B5:52:92:35:18:10:8E:B1:D4:F5:B7:17:6B` |
| `codesign-intermediate.cer` | `49:58:47:A9:31:87:CF:B8:C7:1F:84:0C:B7:B4:14:97:AD:95:C6:4F` |
| `cross-mcvr-verisign-g5.cer` | `57:53:4C:CC:33:91:4C:41:F7:0E:2C:BB:21:03:A1:DB:18:81:7D:8B` |
| 旧 WoSign 叶证书（**已弃用/被吊销**） | `6B:C9:64:93:68:64:37:60:19:02:34:FB:B8:39:5F:4C:AC:C2:C9:CB` |

交叉证书来自微软官方 fwlink 321787 的 ZIP，与公开的
`kxproject/kx-audio-driver` 镜像 SHA-256 完全一致（`26a11c6f…`）；中间 CA 来自
叶证书 AIA 指向的公开地址。两者都是公开证书、不含私钥，也不作为信任锚导入。

## 本地构建（Windows + VS2022 + WDK 10.0.26100 + Inno Setup 6）

```powershell
# 0) 只需一次：生成 base64 secret 文本（值写进 private-files-no-upload\signing-assets\secrets\，不打印）
powershell -ExecutionPolicy Bypass -File driver-signing\scripts\export-secrets.ps1

# 1) 日常构建：默认 FakeSign + 自有 CA + 本地 TSA + MCVR 交叉证书
powershell -ExecutionPolicy Bypass -File scripts\package.ps1 -SystemTimeWorkaround

# 2) 验收签名链（关键）：必须出现独立的 Cross Certificate Chain 且 Number of errors: 0
signtool verify /v /kp out\package\cbsof\cbsof.sys

# 回到旧的测试签名（需要 testsigning）
powershell -ExecutionPolicy Bypass -File scripts\package.ps1 -SignMode Test
```

从大 PFX 重新打包时**必须指定指纹**，否则会拿到已过期且被吊销的第一张证书：

```powershell
powershell -ExecutionPolicy Bypass -File driver-signing\scripts\export-secrets.ps1 `
    -SourcePfxPath "private-files-no-upload\FuckCertVerifyTime\代码签名数字证书\代码签名数字证书（含私钥）.pfx" `
    -SourcePfxPassword "bbs.kafan.cn" `
    -SourceThumbprint "DF788AA00EB400B552923518108EB1D4F5B7176B"
```

私钥默认从 `signing-assets\ca\` 读取；若本地把私有材料收进了
`private-files-no-upload\`，脚本会自动回退到
`private-files-no-upload\signing-assets\ca\`。CI 里则由
`CBSOF_SIGNING_PFX` / `CBSOF_TSA_KEY` / `CBSOF_SIGNING_PFX_PASSWORD` 指定。

## GitHub Actions

`SECRETS.md` 说明三个 secret 怎么设。工作流 `.github/workflows/driver-release.yml`：

1. checkout（**不再需要** `FakeSign/` 和 `FuckCertVerifyTime/` 这两个带嵌套
   `.git` 的上游 checkout；所需二进制已作为普通文件收进 `driver-signing/tools/`）。
2. `No private keys in the repository`：扫描 `git ls-files`，并检查交叉证书、
   中间 CA、叶证书等公开资产齐全。
3. `Restore signing secrets`：解码到 `$RUNNER_TEMP\cbsof-signing\`。
4. `Build and sign driver packages`：`scripts\package.ps1 -SystemTimeWorkaround`。
5. `Check signing manifest and signatures`：校验 `signing.json`（`ownCa=true`、
   `trust` 恰好 1 张且与 `root-ca.cer` 指纹一致）、**代码签名叶证书不是被吊销的
   WoSign 指纹**、交叉证书确由 MCVR 签发且指纹与 manifest 一致、每个
   `.sys` / `.cat` 都有签名。
6. `Cleanup signing secrets`：`if: always()`，删除临时私钥目录。
7. 上传安装包 / ZIP，以及单独的「已签名驱动」artifact。

## 限制与风险

- **Secure Boot 必须关闭**。Win10 1607+ 开启时只认 WHQL / 认证签名。这不是 WHQL
  签名，HVCI / WDAC / Smart App Control / 企业策略仍可能拦截。
- **代码签名证书是第三方泄露证书**。整套方案属于社区研究性质的本机绕行手段，
  不要用于生产、商用分发或受管设备。FakeSign 的免责许可限制在安全研究 /
  非商业技术探索；正式分发请走 EV + WHQL/attestation。
- **交叉签名的窗口在收窄**。微软 2026-04「Windows Driver Policy」默认不再信任
  交叉签名驱动，rollout 从 Win11 24H2/25H2/26H1 + Server 2025 开始。测试机
  LTSC 2021 目前策略未激活（`VerifiedAndReputablePolicyState=0`、`CiPolicies` 空），
  但未来更新可能封死这条路。
- **导入根证书是系统级信任变更**。现在导入的只有自己那一把钥匙对应的根，
  卸载时按指纹移除。FakeSign 官方脚本里的
  `DisableRootAutoUpdate=1` 会禁用系统根证书自动更新，本流程**不会**自动设置。
- **CI 成功 ≠ 内核接受**。CI 只能证明签名 blob 写进去了、链材料齐了；
  `signtool verify /v /kp` 输出 `Cross Certificate Chain` 且无错误，以及实机
  安装后没有 3004 / 219 事件，才是真正的验收标准。runner 缺少目标机器上的
  缓存 CRL，吊销状态可能与实机不同。
