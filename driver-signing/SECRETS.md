# GitHub Actions secrets

私钥绝不进仓库。做法：把私钥文件转成**单行 base64** 存成 repository secret，
构建时由 `driver-signing/scripts/restore-secrets.ps1` 解码到
`$RUNNER_TEMP\cbsof-signing\`（工作区之外），构建结束由 `if: always()` 步骤删除。

## 三个 secret

| Secret 名 | 内容 | 本地来源 | 大小 |
|---|---|---|---|
| `CODESIGN_PFX_B64` | 精简 PFX：thawte 叶证书 + 私钥 + 签发者中间 CA | `private-files-no-upload/signing-assets/ca/codesign.pfx` | 5,588 字符 |
| `TSA_KEY_B64` | TSA 响应私钥（未加密 PKCS#8 PEM）的 base64 | `private-files-no-upload/signing-assets/ca/tsa.key` | 2,272 字符 |
| `CODESIGN_PFX_PASSWORD` | 上面 PFX 的密码，明文 | `private-files-no-upload/signing-assets/secrets/CODESIGN_PFX_PASSWORD.txt` | 32 字符 |

GitHub 单个 secret 上限 64 KB，这里远低于上限。`CA` 根私钥
（`private-files-no-upload/signing-assets/ca/ca.key`）**不需要**进 CI：证书已经
签好并作为公开文件提交，只有重新运行 `make-ca.ps1` 时才用到它。这把钥匙建议
离线保存。

> 已在本机生成好：`private-files-no-upload/signing-assets/secrets/` 下的
> `CODESIGN_PFX_B64.txt`、`TSA_KEY_B64.txt`、`CODESIGN_PFX_PASSWORD.txt`，
> 以及说明文件 `github-secrets.txt`。**整个 `private-files-no-upload/` 已
> gitignore**，`signing-assets/` 和 `MyCerts/` 另有独立规则兜底。

## 2026-12-07 第三次换证书后需要做什么

第二个包（Beijing JoinHope `DF788AA0…`）在用户态全绿、交叉证书也生效，但实机
仍被内核拒绝：它的 **TBSCertificate SHA-1**
`0308508B5A3FCD330BBF28931F8E1A9C93C3EE69` 是
`C:\Windows\System32\CodeIntegrity\driver.stl`（KMRL）的第一条，
CodeIntegrity 3089 报 `VerificationError=4`（Revoked signature）。这份列表
`signtool /kp` 和 X509Chain 都看不到，所以 CI 全绿并不代表能加载。

现在换成 `FE6885F629D920DCE90FB03F0DB7B95709811C0D`（`CN=善君 韦`，
thawte SHA256 Code Signing CA 签发，2014-12-29..2015-12-30）。它的 TBS SHA-1
是 `793928D727D8FA74ACA6405372EE68D378107F91`，在测试机上不在
`driver.stl` / `driversipolicy.p7b` / `VbsSiPolicy.p7b` 里，也没有缓存的
CRL/OCSP 吊销记录。

- **只需重新粘贴 `CODESIGN_PFX_B64`**（5,588 字符，取自
  `private-files-no-upload/signing-assets/secrets/CODESIGN_PFX_B64.txt`）。
  PFX 密码沿用原值，自有 CA / TSA 没变，所以 `CODESIGN_PFX_PASSWORD` 和
  `TSA_KEY_B64` 都不用动。
- 新 PFX 是 4,190 字节，含 leaf + 私钥 + thawte 中间 CA，仍用 3DES PBE，
  Windows PowerShell 5.1 / .NET Framework 可读。
- 上一版 PFX 已备份为
  `private-files-no-upload/signing-assets/ca/codesign-verisign-joinhope.pfx.bak`
  （不要上传）；更早的 WoSign 版是 `codesign-wosign.pfx.bak`。
- 公开证书 `driver-signing/certs/` 下：`codesign-leaf.cer` 与
  `codesign-intermediate.cer` 已刷新，新增通用的 `cross-mcvr.cer`
  （`5538E9FE…`，fwlink 321785），旧的 `cross-mcvr-verisign-g5.cer` 已删除。
  这几份**需要提交**，workflow 会检查它们存在。
- 新增 `driver-signing/scripts/check-kmrl.ps1`，在**目标 Windows 机器**上运行，
  检查叶证书 TBS SHA-1 是否命中本机 `driver.stl` / SI policy。

> ⚠️ **secret 没轮换之前不要跑 workflow**：runner 会拿到上一版
> `DF788AA0…` PFX，被 `fakesign.ps1` 的黑名单直接挡下。这是故意的防呆。

重跑 workflow 前确认 Actions 页 `Run workflow` 的 `sign_mode` 仍是 `FakeSign`。

### 验收顺序（三条都要过）

1. `signtool verify /v /kp out\package\cbsof\cbsof.sys` 出现独立
   `Cross Certificate Chain` 且 `Number of errors: 0`。
2. 在目标机器跑 `powershell -ExecutionPolicy Bypass -File driver-signing\scripts\check-kmrl.ps1`
   ，输出 `RESULT: PASS`。没有仓库时可直接传 `signing.json` 里的值：
   `check-kmrl.ps1 -TbsSha1 793928D727D8FA74ACA6405372EE68D378107F91`。
   **Windows 更新会增长 KMRL，每次装机前都要重跑。**
3. 实机安装后没有 CodeIntegrity 3004 / 3089、没有 Kernel-PnP 219，
   `Win32_SystemDriver` 显示 `Running`。

## 首次设置

1. 本地生成（或重新生成）三个值：

   ```powershell
   # 重新生成自己的 CA / TSA 证书（会改变根证书指纹，通常不需要重复做）
   powershell -ExecutionPolicy Bypass -File driver-signing\scripts\make-ca.ps1

   # 从本地私钥生成 base64 文本
   powershell -ExecutionPolicy Bypass -File driver-signing\scripts\export-secrets.ps1

   # 若要从大 PFX 重新打包：必须按指纹选证书。
   # 那个 PFX 有 14 张证书、14 把私钥，不选就会拿到已过期且被吊销的第一张。
   powershell -ExecutionPolicy Bypass -File driver-signing\scripts\export-secrets.ps1 `
       -SourcePfxPath "private-files-no-upload\FuckCertVerifyTime\代码签名数字证书\代码签名数字证书（含私钥）.pfx" `
       -SourcePfxPassword "bbs.kafan.cn" `
       -SourceThumbprint "FE6885F629D920DCE90FB03F0DB7B95709811C0D"
   ```

   `-SourceChainPath` 可显式指定中间 CA；省略时自动使用
   `driver-signing\certs\codesign-intermediate.cer`。脚本会把叶证书 + 私钥 +
   中间 CA 一起打进新 PFX，并同步刷新 `certs\codesign-leaf.cer`；遇到已知
   被吊销 / 命中 KMRL 的指纹会警告。

2. 打开仓库 → `Settings` → `Secrets and variables` → `Actions` →
   `New repository secret`，逐个填入上表三个名字，值从
   `private-files-no-upload/signing-assets/secrets/*.txt` 复制
   （**单行、不要带换行**）。
3. 触发 `Actions` → `Build driver release` → `Run workflow`（或推 `vX.Y.Z` tag）。

## 可用的替代叶证书（按内核 KMRL 重新评估过）

大 PFX 里在 `2015-01-01` 伪造时间下 `X509Chain` 能构建出空状态（未吊销）的有三张，
但**只有一张没进内核 KMRL**：

| 指纹（SHA-1） | Subject | 有效期 | 签发者 | 内核 KMRL |
|---|---|---|---|---|
| `DF788AA00EB400B552923518108EB1D4F5B7176B` | Beijing JoinHope Image Technology Ltd. | 2014-05-16..2015-05-16 | VeriSign Class 3 Code Signing 2010 CA | ❌ 命中（列表第一条） |
| `D715230B535C8937B469632EC6158761FD18AD21` | Shenzhen Luyoudashi Technology Co., Ltd. | 2014-05-06..2015-05-06 | 同上 | ❌ 命中 |
| `FE6885F629D920DCE90FB03F0DB7B95709811C0D` | 善君 韦 | 2014-12-29..2015-12-30 | thawte SHA256 Code Signing CA | ✅ 未命中（**当前使用**） |

前两张对应 `cross-mcvr-verisign-g5.cer`（fwlink 321787）；当前 thawte 那张对应的
交叉证书是 fwlink 321785，已作为通用的 `certs/cross-mcvr.cer` 提交。
`6BC9649368643760190234FBB8395F4CACC2C9CB`（WoSign）是 OCSP 吊销且吊销时间
倒填到 NotBefore。以上四张（含 WoSign）都被 `fakesign.ps1` 明确拒绝，不要再使用。

14 张候选里另外 10 张不是过期窗口不对，就是同样命中 KMRL（合计 11 张命中）。
**这份结论只对 2026-07-11 版的 `driver.stl` 成立**，Windows 更新随时可能变化；
换新证书前一定先在目标机器跑 `check-kmrl.ps1 -LeafCert <候选.cer>`。

## 轮换 / 重新签发 CA 时

`make-ca.ps1` 会生成新的 TSA 私钥和根证书指纹，因此：

1. 重跑 `export-secrets.ps1`，更新 `TSA_KEY_B64`（以及按需更新 PFX secret）。
2. 替换 secret 后重新跑一次 workflow。
3. **已安装过旧版驱动的机器必须重装**：`signing.json` 里的根指纹变了，旧机器
   信任的是旧根，新时间戳链不会通过校验。卸载脚本会按记录的指纹移除旧根。

## 安全边界

- 工作流只由 `workflow_dispatch` 和 `v*` tag 触发，**不要在 pull_request 事件里**
  暴露这些 secret（fork PR 默认拿不到 secret，但仍不要放松这条规则）。
- `restore-secrets.ps1` 用 `::add-mask::` 屏蔽密码，且从不打印任何 secret 值。
- 解码出的文件只在 `$RUNNER_TEMP`；`Cleanup signing secrets` 用 `if: always()`
  保证失败时也删除。本地 TSA 的临时工作目录（含 `TSA.key`）由
  `Stop-FakeSignTsa` 删除，`package.ps1` 的 `trap` 保证异常时也执行。
- CI 有一步 `No private keys in the repository`，扫描全部 `git ls-files`，
  拒绝 `*.pfx / *.pvk / *.key / *.p12`、`TSA.key`，以及任何位于
  `MyCerts/`、`signing-assets/`、`private-files-no-upload/` 下的被跟踪文件。
- 上传的 artifact 只有 `out/release/` 的安装包、ZIP 和 `out/package/` 里已经
  签好名的驱动；**不含私钥、不含 secret 文本**。
