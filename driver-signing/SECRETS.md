# GitHub Actions secrets

私钥绝不进仓库。做法：把私钥文件转成**单行 base64** 存成 repository secret，
构建时由 `driver-signing/scripts/restore-secrets.ps1` 解码到
`$RUNNER_TEMP\cbsof-signing\`（工作区之外），构建结束由 `if: always()` 步骤删除。

## 三个 secret

| Secret 名 | 内容 | 本地来源 | 大小 |
|---|---|---|---|
| `CODESIGN_PFX_B64` | 精简 PFX：`cn-00d426` 叶证书 + 私钥 + Thawte-G2 中间 CA | `private-files-no-upload/signing-assets/ca/codesign.pfx` | 5,648 字符 |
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

## 2026-12-08 第五轮：换证书前先诊断，别再盲试

第三个包（thawte SHA256 叶证书 `FE6885F629D920DCE90FB03F0DB7B95709811C0D`，
TBS SHA-1 `793928D727D8FA74ACA6405372EE68D378107F91`）的 SHA-1 **不在 KMRL**，
用户态 `/kp` 也全绿，却仍然实机失败。补读 3089 后确认：`VerificationError=4`、
`PublisherTBSHashSize=32`，内核按 32 字节的
`SHA256(TBSCertificate) = 8438D529…FF6B25` 命中了 `driver.stl` 另一段记录。
**只查 20 字节 SHA-1 的 KMRL 预检是盲的**，现已改为两种哈希都查。
该指纹已加入 `fakesign.ps1` / `export-secrets.ps1` / CI 的黑名单，
防止再产出一个必然失败的包。

### 第 0 步（必须先做）

在**目标 Windows 机器**上以管理员运行发布包里的
`diagnostics\screen-candidates.ps1 -ShowEvents`。它会一次输出：

- Secure Boot 实际状态（`Confirm-SecureBootUEFI`）与 2026-04 策略状态；
- 最近 3089 事件的 `VerificationError`：`4` 才可换叶证书，`7` 是 `/ac` 链，
  `9` 是时间戳链，两者换证书都无效；
- 上一包 `signing.json` 的叶证书 TBS SHA-1 **与** SHA-256 是否命中本机 KMRL（两种都要查）；
- `candidates.json` 里 14 张候选在本机 `driver.stl` / SI policy 的黑白名单；
- 第一张「链可用 + KMRL CLEAN + 没试过」的候选及其完整构建命令。

脚本退出码：`0` 有候选、`1` 无干净候选、`2` 找不到策略文件、`3` 不是证书问题、
`4` 没读到 3089（此时给出的是**有条件**的候选，不是许可）。

### 当前实装：`cn-00d426`（Thawte-G2 链）

双哈希重筛 51 个 PFX / 210 张证书后，14 个候选里 10 个被 KMRL 拉黑，包括此前
误推为首推的 `tw-a7dc8c` MEDIATEK（SHA-1 TBS `28F9CCE3…` 命中 `driver.stl`
offset 695）。只剩 `cn-00d426` 与 `cn-dc24dc` 两种哈希都 CLEAN；
`screen-candidates.ps1` 在目标机上的 `PICK` 是 `cn-00d426`，
`check-kmrl.ps1` 双哈希实测 `RESULT: PASS`，因此选它：

| 项 | 值 |
|---|---|
| 叶证书 | `00D4265D065A40675F8B8127354A9FF9CF5653DA`（`CN=山东爱书人现代教育科技有限公司`） |
| 有效期 | 2015-04-07 .. 2017-04-06（早于 2015-07-29 规则线） |
| 签发者 | `Thawte Code Signing CA - G2`（`808D6264…`） |
| TBS SHA-1 / SHA-256 | `D0EECDA8…8853` / `48135340…D850`（目标机双 CLEAN） |
| 伪造签名时间 | **`2016-01-31T00:00:00`**（该叶 NotBefore 晚于 2015-01-01，故 workflow / `package.ps1` 默认值已改） |
| 交叉证书 | `cross-mcvr.cer`（`5538E9FE…`，thawte Primary Root CA，**默认即可**） |
| 中间 CA | `codesign-intermediate-thawte-g2.cer` |

私钥已重新打包，`private-files-no-upload/signing-assets/secrets/` 下：

- `CODESIGN_PFX_B64-cn00d426.txt`（5,648 字符，单行；`CODESIGN_PFX_B64.txt` 同步）
  是从 `山东爱书人现代教育科技有限公司（2015-2017）.pfx` 按指纹抽出
  叶证书 + 私钥 + Thawte-G2 中间 CA 后重打的 3DES PBE PFX（4,234 B），
  **沿用现有 `CODESIGN_PFX_PASSWORD`**，所以只需轮换 `CODESIGN_PFX_B64` 一个
  secret（`TSA_KEY_B64` 不用动）。旧 PFX 备份为
  `ca/codesign-cn-fe6885.pfx.bak`。
- 公开文件 `certs/codesign-leaf.cer` 已同步换成新叶证书（不含私钥）。

手动 `Run workflow`：`sign_mode=FakeSign`、`sign_time=2016-01-31T00:00:00`、
`cross_cert=cross-mcvr.cer`（后两项现在都是默认值）。本地等价命令：

```powershell
.\scripts\package.ps1 -SignMode FakeSign -SystemTimeWorkaround
```

若要改用备选 `cn-dc24dc`（VeriSign-G5 链），必须把 `cross_cert` 换成
`cross-mcvr-verisign-g5.cer`（`57534CCC…`）、中间 CA 换成
`codesign-intermediate-verisign-g5.cer`，并用
`export-secrets.ps1 -SourceThumbprint ... -SourceChainPath ...` 重新打包
（`candidates.json` 是公开文件，**不含密码**）。用错交叉证书会得到
`VerificationError=7`。

> ⚠️ 新 secret 生效前不要跑 workflow：runner 仍会拿到上一版 thawte PFX，
> 被黑名单挡下。`FE6885F6…` 与 `A7DC8CB9…` 都已在
> `fakesign.ps1` / `export-secrets.ps1` / CI 的黑名单里，这是故意的防呆。

### 验收顺序（四条都要过）

0. `screen-candidates.ps1` 报告 Secure Boot OFF、策略未激活、
   最近 3089 为 `VerificationError=4`，且推荐候选在本机 KMRL 中 CLEAN。
1. `signtool verify /v /kp out\package\cbsof\cbsof.sys` 出现独立
   `Cross Certificate Chain` 且 `Number of errors: 0`。
2. 目标机器上 `check-kmrl.ps1` 输出 `RESULT: PASS`。Windows 更新会增长 KMRL，
   每次装机前都要重跑。
3. 实机安装后没有 CodeIntegrity 3004 / 3089、没有 Kernel-PnP 219，
   `Win32_SystemDriver` 显示 `Running`。

**CI 全绿已经连续三次不等于内核接受。**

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
       -SourcePfxPassword "<该 PFX 的密码>" `
       -SourceThumbprint "<screen-candidates.ps1 输出的 PICK 指纹>"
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

## 可用的替代叶证书

候选清单在 **`driver-signing/candidates.json`**（公开元数据，14 张候选，
无私钥、无 PFX 密码）。字段包括指纹、TBS SHA-1 + SHA-256、有效期、签发链、可用的伪造
签名时间、所需的 `/ac` 交叉证书和中间 CA，以及是否已在实机失败过。

选哪一张**不能靠查表**：`driver.stl` 随 Windows 更新增长，且每台机器可能不同。
一律先在目标机器跑 `screen-candidates.ps1`，由它按本机 KMRL 实时筛选。

已确认不可用的五张（全部在 `fakesign.ps1` / `export-secrets.ps1` / CI 黑名单里）：

| 指纹（SHA-1） | 原因 |
|---|---|
| `6BC9649368643760190234FBB8395F4CACC2C9CB` | WoSign，OCSP 吊销且吊销时间倒填到 NotBefore，无 `/ac` |
| `DF788AA00EB400B552923518108EB1D4F5B7176B` | Beijing JoinHope，KMRL SHA-1 第一条（3089 / `VerificationError=4`） |
| `D715230B535C8937B469632EC6158761FD18AD21` | Shenzhen Luyoudashi，KMRL 命中 |
| `A7DC8CB973EF5F54AF0889549D84DEE51A7DB839` | MEDIATEK，SHA-1 TBS 命中 `driver.stl`（曾被误推为首推） |
| `FE6885F629D920DCE90FB03F0DB7B95709811C0D` | thawte SHA256，SHA-256 TBS 命中 `driver.stl` / `driversipolicy.p7b`（run #10 实机失败） |

交叉证书与链必须配套：thawte / Thawte-G2 链用 `certs\cross-mcvr.cer`
（`5538E9FE…`），VeriSign-G5 链用 `certs\cross-mcvr-verisign-g5.cer`
（`57534CCC…`）。中间 CA 要与签发者精确对应：`codesign-intermediate.cer`
（thawte SHA256）、`codesign-intermediate-verisign-g5.cer`（VeriSign G5）、
`codesign-intermediate-thawte-g2.cer`（Thawte-G2）。用错交叉证书会得到
`VerificationError=7`（无效根），换叶证书救不了。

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
