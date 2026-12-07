# Licenses for the vendored signing tools

Only the *tools* in `driver-signing/tools/` come from third parties. **No
third-party CA root or timestamp trust anchor is shipped or trusted.** The
timestamp CA in `driver-signing/certs/` is ours. The other public certificates
in that folder (code-signing leaf, issuer CA, Microsoft cross-certificate) are
signing-chain elements: they contain no private keys, are never imported into
the user's machine, and the cross-certificate chains to the Microsoft Code
Verification Root that Windows already trusts.

| File | Upstream | License |
|---|---|---|
| `TimeStamping.exe`, `LibTimeStamp.dll`, `TimeStamping.exe.config` | [PIKACHUIM/FakeSign](https://github.com/PIKACHUIM/FakeSign) | MIT — full text in `LICENSE-FakeSign-MIT.txt` |
| `../hooked/CSignTool.exe`, `../hooked/HookSigntool.dll` | FakeSign `Releases/TimestampClient` | MIT — full text in `LICENSE-FakeSign-MIT.txt` |
| `BouncyCastle.Crypto.dll` | [bcgit/bc-csharp](https://github.com/bcgit/bc-csharp) | Bouncy Castle licence (MIT-style), below |
| `Newtonsoft.Json.dll` | [JamesNK/Newtonsoft.Json](https://github.com/JamesNK/Newtonsoft.Json) | MIT, below |

## Other upstream licence texts in this folder

| File | What it is | Why it is here |
|---|---|---|
| `DISCLAIMER-FakeSign-EN.txt` | FakeSign `LICENSE-ENUS`, verbatim | Upstream's **disclaimer licence**: the technique may only be used for security research / non-commercial technical exploration. It applies in addition to the MIT code licence and is referenced by `docs/SIGNING.md`. |
| `DISCLAIMER-FakeSign-ZHCN.txt` | FakeSign `LICENSE-ZHCN`, verbatim | Chinese original of the same disclaimer licence. |
| `LICENSE-FuckCertVerifyTimeValidity-MIT.txt` | `FuckCertVerifyTime/FuckCertVerifyTimeValidity/FuckCertVerifyTimeValidity/LICENSE`, verbatim | MIT text for the project the code-signing leaves came from; cited by `THIRD-PARTY-NOTICES.md`. |

These files are pure licence text and contain no keys, certificates or secrets.
The upstream directories they came from are **not** part of this repository;
they are kept out of git in `private-files-no-upload/` (also covered by
`.gitignore`).

## Bouncy Castle licence

```
Copyright (c) 2000 - 2024 The Legion of the Bouncy Castle Inc. (https://www.bouncycastle.org)

Permission is hereby granted, free of charge, to any person obtaining a copy of
this software and associated documentation files (the "Software"), to deal in
the Software without restriction, including without limitation the rights to use,
copy, modify, merge, publish, distribute, sublicense, and/or sell copies of the
Software, and to permit persons to whom the Software is furnished to do so,
subject to the following conditions:

The above copyright notice and this permission notice shall be included in all
copies or substantial portions of the Software.

THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
SOFTWARE.
```

## Newtonsoft.Json MIT licence

```
Copyright (c) 2007 James Newton-King

Permission is hereby granted, free of charge, to any person obtaining a copy
of this software and associated documentation files (the "Software"), to deal
in the Software without restriction, including without limitation the rights
to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
copies of the Software, and to permit persons to whom the Software is
furnished to do so, subject to the following conditions:

The above copyright notice and this permission notice shall be included in
all copies or substantial portions of the Software.

THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
SOFTWARE.
```
