# GitHub Actions secrets

私钥绝不进仓库。做法：把私钥文件转成**单行 base64** 存成 repository secret，
构建时由 `driver-signing/scripts/restore-secrets.ps1` 解码到
`$RUNNER_TEMP\cbsof-signing\`（工作区之外），构建结束由 `if: always()` 步骤删除。

## 三个 secret

| Secret 名 | 内容 | 本地来源 | 大小 |
|---|---|---|---|
| `CODESIGN_PFX_B64` | 精简 PFX（只有带私钥的那张叶证书）的 base64 | `private-files-no-upload/signing-assets/ca/codesign.pfx` | 3,892 字符 |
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

## 首次设置

1. 本地生成（或重新生成）三个值：

   ```powershell
   # 重新生成自己的 CA / TSA 证书（会改变根证书指纹，通常不需要重复做）
   powershell -ExecutionPolicy Bypass -File driver-signing\scripts\make-ca.ps1

   # 从本地私钥生成 base64 文本；如果要从别处的大 PFX 重新打包：
   powershell -ExecutionPolicy Bypass -File driver-signing\scripts\export-secrets.ps1 `
       -SourcePfxPath "private-files-no-upload\FuckCertVerifyTime\代码签名数字证书\代码签名数字证书（含私钥）.pfx" `
       -SourcePfxPassword "bbs.kafan.cn"
   ```

   这一步只有在需要重新打包 PFX 时才用；日常构建直接读
   `private-files-no-upload/signing-assets/ca/codesign.pfx`，脚本会自动找到它。

2. 打开仓库 → `Settings` → `Secrets and variables` → `Actions` →
   `New repository secret`，逐个填入上表三个名字，值从
   `private-files-no-upload/signing-assets/secrets/*.txt` 复制
   （**单行、不要带换行**）。
3. 触发 `Actions` → `Build driver release` → `Run workflow`（或推 `vX.Y.Z` tag）。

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
