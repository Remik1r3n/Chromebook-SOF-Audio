# driver-signing —— 只用自己信任的根证书完成驱动签名

这个目录放**所有可以公开**的签名材料。目标是：GitHub Actions 从空仓库
checkout 出来，就能直接产出**已签名、不需要 testsigning** 的驱动安装包。

私钥不在这里。私钥以 base64 存进 GitHub Actions Secret，构建时由
`scripts/restore-secrets.ps1` 还原到 runner 的临时目录，构建结束后删除。

## 信任模型（重要）

一次驱动签名涉及**两条互相独立的证书链**，别混在一起：

| | 代码签名链（签 `.sys` / `.cat`） | 时间戳链（给签名盖时间） |
|---|---|---|
| 验证者 | Windows 内核代码完整性策略 | WinVerifyTrust 校验 RFC3161 计数器签名 |
| 能否自己生成 | **不能** | **能，而且现在就是自己的** |
| 根证书 | 微软根，Windows 本来就信任，**不需要我们导入** | `certs/root-ca.cer`，**自己的**，装机时导入 `LocalMachine\Root` |
| 私钥位置 | `CODESIGN_PFX_B64` secret | `TSA_KEY_B64` secret |

- 内核只认 **2015-07-29 之前签发、交叉签名到 Microsoft Code Verification
  Root** 的代码签名证书。自签 CA 签出来的驱动一律退回 testsigning，所以那张
  早已注销的 WoSign 证书（`certs/codesign-leaf.cer`，2014-05-05..2015-05-06）
  仍然绕不开。它**不是被信任的根**，只是签名者，其链最终落到 Windows 已经信任的
  微软根上。
- 时间戳链完全是自己的：`certs/root-ca.cer` ← `certs/tsa.crt`。仓库里**没有**
  Pikachu / JemmyLoveJenny 或任何第三方自签根证书，`signing.json` 里的
  `trust` 数组恒定只有 1 张，就是自己的根。安装程序只导入这一张，卸载时按指纹
  精确移除。
- 本地 TSA（`tools/TimeStamping.exe`）只在构建时监听 `127.0.0.1`，把签名时间伪造成
  `2015-01-01T00:00:00`，正好落在代码签名证书有效期内。构建结束立即关闭。

### 为什么要「重签」自己的根证书

Windows 是按**伪造出来的签名时间**（2015）去校验时间戳证书链的，不是按今天。
`private-files-no-upload/MyCerts/LaJCA.cer` 的 `notBefore` 是 2022-06-18，
在 2015 年还不存在，链会失败。

所以 `scripts/make-ca.ps1` 用 `private-files-no-upload/MyCerts/LaJCA.pvk`
里**你自己的那把 CA 私钥**
（已校验：`LaJCA.pvk` 的模数与 `LaJCA.cer` 完全一致）重新签发了一张同
subject、同公钥、有效期 `2000-01-01 .. 2099-12-31` 的自签根证书，再在它下面
签发带 `timeStamping` EKU 的 TSA 响应证书。这仍然是**你自己的 CA**，只是把
有效期窗口改对了；公共 FakeSign 的根证书同样是 2000..2099。

> 因此装机时导入的是 `certs/root-ca.cer`，不是原始 CA 证书。重新生成
> CA 会改变根证书指纹，必须更新 GitHub secret 并在已安装的机器上重装。

## 目录内容

| 路径 | 说明 | 可公开 |
|---|---|---|
| `certs/root-ca.cer` | 自己的自签时间戳根，装机时导入 | ✅ |
| `certs/tsa.crt` | 自己的 TSA 响应证书，EKU = timeStamping | ✅ |
| `certs/codesign-leaf.cer` | 代码签名证书的**公开部分**（无私钥） | ✅ |
| `tools/TimeStamping.exe` + 依赖 DLL | FakeSign 的本地 RFC3161 服务器（MIT） | ✅ |
| `tools/hooked/` | 手工兜底用的 HookSigntool GUI 签名器（MIT） | ✅ |
| `tools/licenses/` | 第三方许可证全文 | ✅ |
| `config/tsa-config.json` | 本地 TSA 配置模板，不含任何密钥 | ✅ |
| `scripts/restore-secrets.ps1` | CI：base64 secret → 临时文件 | ✅ |
| `scripts/export-secrets.ps1` | 本地：私钥文件 → base64 文本 | ✅ |
| `scripts/make-ca.ps1` | 本地：用 `private-files-no-upload/MyCerts` 的 CA 私钥重签根 + TSA 证书 | ✅ |
| `scripts/fakesign.ps1` | 签名引擎（由 `scripts/package.ps1` 加载） | ✅ |
| `tools/licenses/` | FakeSign MIT + 上游免责许可（中英）、FuckCertVerifyTimeValidity MIT 全文 | ✅ |
| `../private-files-no-upload/signing-assets/` | **全部私钥**：CA key、TSA key、PFX、base64 secret 文本、明文密码；整个目录 gitignored | ❌ |
| `../private-files-no-upload/MyCerts/` | 你自己的原始证书与**未加密** CA 私钥；整个目录 gitignored | ❌ |
| `../private-files-no-upload/FakeSign/`、`FuckCertVerifyTime/` | 上游源码 checkout（含大量第三方根证书与私钥 PFX），只需其中几个二进制，已挑进 `tools/` | ❌ |
| `../private-files-no-upload/chromebook-linux-audio/` | Linux 侧 SOF 配置/拓扑参考仓库，与 Windows 驱动构建签名无关；所需固件已在 `drivers/cbsof/firmware/` | ❌ |

已经生成好的证书指纹：

| 证书 | SHA-1 指纹 |
|---|---|
| `root-ca.cer` | `AC:3D:39:45:81:9B:E3:04:0B:B9:DE:47:D7:57:14:DB:9E:61:4D:9C` |
| `tsa.crt` | `75:23:6E:91:20:7B:44:8E:51:EE:A0:98:43:04:F2:7D:BC:A1:D0:9A` |
| `codesign-leaf.cer` | `6B:C9:64:93:68:64:37:60:19:02:34:FB:B8:39:5F:4C:AC:C2:C9:CB` |

## 本地构建

```powershell
# 0) 只需一次：生成 base64 secret 文本
#    （值写进 private-files-no-upload\signing-assets\secrets\，不打印）
powershell -ExecutionPolicy Bypass -File driver-signing\scripts\export-secrets.ps1

# 1) 日常构建：默认 FakeSign + 自有 CA + 本地 TSA
powershell -ExecutionPolicy Bypass -File scripts\package.ps1

# 过期证书被 signtool 拒绝时（临时改系统时钟，秒级还原）
powershell -ExecutionPolicy Bypass -File scripts\package.ps1 -SystemTimeWorkaround

# 回到旧的测试签名（需要 testsigning）
powershell -ExecutionPolicy Bypass -File scripts\package.ps1 -SignMode Test
```

私钥默认从 `signing-assets\ca\` 读取；若本地把私有材料收进了
`private-files-no-upload\`，脚本会自动回退到
`private-files-no-upload\signing-assets\ca\`，无需设置环境变量。CI 里则由
`CBSOF_SIGNING_PFX` / `CBSOF_TSA_KEY` / `CBSOF_SIGNING_PFX_PASSWORD` 指定。

## GitHub Actions

`SECRETS.md` 说明三个 secret 怎么设。工作流 `.github/workflows/driver-release.yml`：

1. checkout（**不再需要** `FakeSign/` 和 `FuckCertVerifyTime/` 这两个带嵌套
   `.git` 的上游 checkout —— 它们本来也拉不到内容，现在留在
   `private-files-no-upload/`；所需二进制已作为普通文件收进
   `driver-signing/tools/`，SHA-256 已逐个核对一致）。
2. `Restore signing secrets`：解码到 `$RUNNER_TEMP\cbsof-signing\`，环境变量只传路径。
3. `Build and sign driver packages`：`scripts\package.ps1 -SystemTimeWorkaround`。
4. `Check signing manifest and signatures`：校验 `signing.json`（`ownCa=true`、
   `trust` 恰好 1 张且与 `root-ca.cer` 指纹一致）、每个 `.sys` / `.cat` 都有签名、
   仓库里没有误提交的私钥。
5. `Cleanup signing secrets`：`if: always()`，删除临时私钥目录。
6. 上传安装包 / ZIP，以及单独的「已签名驱动」artifact。

## 限制与风险

- **Secure Boot 必须关闭**。Win10 1607+ 开启时只认 WHQL / 认证签名，这一点没变。
  这不是 WHQL 签名，HVCI / WDAC / Smart App Control / 企业策略仍可能拦截。
- **代码签名证书是第三方已注销的证书**，且已从微软信任列表移除。整套方案属于
  社区研究性质的本机绕行手段，不要用于生产、商用分发或受管设备。需要正式签名
  请走 EV + WHQL/attestation。
- **导入根证书是系统级信任变更**。现在导入的只有你自己那一把钥匙对应的根，
  卸载时按指纹移除。FakeSign 官方脚本里的
  `DisableRootAutoUpdate=1` 会禁用系统根证书自动更新，本流程**不会**自动设置。
- **交叉签名证书**：某些环境下内核需要签名里带微软的 cross-certificate。
  若驱动加载报签名链错误，用 `-CrossCert <path>`（传给 `signtool /ac`）补上对应的
  交叉证书。
- **过期证书被 signtool 拒绝**：默认参数下脚本会先试一次性签名、再试
  「先签后盖时间戳」。仍失败时用 `-SystemTimeWorkaround`，或手工用
  `tools/hooked/CSignTool.exe`（`hook.ini` 已指向本地 TSA 与 2015-01-01）。
- **本机是 Linux，Windows 侧未实机构建**：`TimeStamping.exe` 是否接受该 PKCS#8
  私钥、`signtool` 对过期 PFX 的实际行为，需要在 Windows 上跑一次确认。
