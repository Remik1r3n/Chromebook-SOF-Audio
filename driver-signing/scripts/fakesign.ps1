# driver-signing\scripts\fakesign.ps1
#
# Dot-sourced by scripts\package.ps1. Signs the drivers with a forged
# timestamp so they load without "bcdedit /set testsigning on" and without the
# Test Mode watermark.
#
# TRUST MODEL - there are two INDEPENDENT certificate chains:
#
#   1. Code-signing chain (signs .sys / .cat). Windows kernel CI only accepts
#      a certificate cross-signed to the Microsoft Code Verification Root and
#      issued before 2015-07-29. That certificate (long revoked, widely
#      circulated) is supplied as the CODESIGN_PFX_B64 secret. Its root is
#      ALREADY trusted by Windows - we do not install anything for it.
#
#   2. Timestamp chain (signs the RFC3161 response that dates signature 1
#      back into the PFX validity window). This chain is 100% OURS:
#      certs\root-ca.cer -> certs\tsa.crt, generated from the maintainer's
#      own CA key (MyCerts\LaJCA.pvk, kept outside git) by make-ca.ps1.
#      No public third-party CA certificate is shipped,
#      imported or trusted. The private TSA key arrives through
#      CBSOF_TSA_KEY (from the TSA_KEY_B64 GitHub secret).
#
# The installer only reads signing.json, so it simply imports root-ca.cer.
# See ..\README.md, ..\SECRETS.md and docs\SIGNING.md.
#
# NOTE: keep this file ASCII-only. Windows PowerShell 5.1 reads .ps1 as ANSI
# unless a BOM is present, so non-ASCII asset names are never written here.

$script:FakeSignConfig  = $null
$script:LocalTsaProcess = $null
$script:LocalTsaWorkDir = $null

function Import-FakeSignPemCert {
    param([Parameter(Mandatory = $true)][string]$Path)
    # Windows PowerShell 5.1 / .NET Framework does not reliably parse a PEM
    # file that Git checked out with CRLF endings: EnhancedKeyUsageList can
    # come back empty even though the extension is present. Decode the base64
    # block ourselves and hand the DER bytes to X509Certificate2 instead.
    $text = [System.IO.File]::ReadAllText($Path)
    $body = $text -replace '-----BEGIN CERTIFICATE-----', ''
    $body = $body -replace '-----END CERTIFICATE-----', ''
    $body = $body -replace '\s', ''
    try { $der = [System.Convert]::FromBase64String($body) }
    catch { throw "Not a single-certificate PEM file: $Path" }
    return [System.Security.Cryptography.X509Certificates.X509Certificate2]::new($der)
}

function Write-FakeSignLfPem {
    param([Parameter(Mandatory = $true)][string]$Source,
          [Parameter(Mandatory = $true)][string]$Destination)
    # Stage an LF-only copy for TimeStamping.exe, independent of the runner's
    # core.autocrlf setting. CR inside a base64 PEM block breaks some readers.
    $text = [System.IO.File]::ReadAllText($Source)
    $text = $text.Replace("`r`n", "`n").Replace("`r", "`n")
    [System.IO.File]::WriteAllText($Destination, $text,
        ([System.Text.UTF8Encoding]::new($false)))
}

function Convert-FakeSignTsaKey {
    param([Parameter(Mandatory = $true)][string]$Source,
          [Parameter(Mandatory = $true)][string]$Destination)
    # TimeStamping.exe casts BouncyCastle's PemReader.ReadObject() to
    # AsymmetricCipherKeyPair. That only works for a PKCS#1
    # "BEGIN RSA PRIVATE KEY" PEM; the PKCS#8 "BEGIN PRIVATE KEY" PEM emitted
    # by make-ca.ps1 (and stored in TSA_KEY_B64) makes the constructor throw
    # and the service exits immediately. Strip the PrivateKeyInfo wrapper and
    # re-emit the embedded RSAPrivateKey DER. The key itself does not change,
    # so the certificate, thumbprints and secrets stay valid.
    $text = [System.IO.File]::ReadAllText($Source)
    $text = $text.Replace("`r`n", "`n").Replace("`r", "`n")
    $utf8 = [System.Text.UTF8Encoding]::new($false)
    if ($text -match 'BEGIN RSA PRIVATE KEY') {
        [System.IO.File]::WriteAllText($Destination, $text, $utf8)
        return
    }
    $body = $text -replace '-----BEGIN PRIVATE KEY-----', ''
    $body = $body -replace '-----END PRIVATE KEY-----', ''
    $body = $body -replace '\s', ''
    try { $der = [System.Convert]::FromBase64String($body) }
    catch { throw "TSA key is neither PKCS#1 nor PKCS#8 PEM: $Source" }
    # PrivateKeyInfo: SEQUENCE(4) INTEGER(3) AlgorithmIdentifier(15)
    # OCTET STRING(4) RSAPrivateKey DER. Offsets are fixed for a 2048-bit RSA
    # key written by OpenSSL 3; validate the tags before slicing.
    if ($der.Length -lt 26 -or $der[0] -ne 0x30 -or $der[1] -ne 0x82 -or
        $der[4] -ne 0x02 -or $der[7] -ne 0x30 -or $der[22] -ne 0x04 -or
        $der[23] -ne 0x82) {
        throw "Unsupported PKCS#8 TSA key layout in $Source"
    }
    $innerLen = ([int]$der[24] * 256) + [int]$der[25]
    if (($innerLen + 26) -gt $der.Length) { throw "Truncated PKCS#8 TSA key: $Source" }
    $rsa = [byte[]]::new($innerLen)
    [Array]::Copy($der, 26, $rsa, 0, $innerLen)
    $b64 = [System.Convert]::ToBase64String($rsa)
    $lines = @()
    for ($i = 0; $i -lt $b64.Length; $i += 64) {
        $n = [Math]::Min(64, $b64.Length - $i)
        $lines += $b64.Substring($i, $n)
    }
    $pem = "-----BEGIN RSA PRIVATE KEY-----`n" + ($lines -join "`n") + "`n-----END RSA PRIVATE KEY-----`n"
    [System.IO.File]::WriteAllText($Destination, $pem, $utf8)
}

function Get-FakeSignEnv {
    param([string]$Name, [string]$Default = '')
    $v = [Environment]::GetEnvironmentVariable($Name)
    if (-not [string]::IsNullOrWhiteSpace($v)) { return $v }
    return $Default
}

function Get-FakeSignPrivateDir {
    param([string]$Root)
    $p = Join-Path $Root 'signing-assets'
    if (Test-Path $p) { return $p }
    # Local checkouts keep private material in the no-upload staging folder.
    # This path is never used in CI, where the environment variables below
    # point at files restored into RUNNER_TEMP instead.
    return Join-Path $Root 'private-files-no-upload\signing-assets'
}

function Get-FakeSignLocalDefaults {
    param([string]$Root)
    $private = Get-FakeSignPrivateDir $Root
    return @{
        SigningDir = Get-FakeSignEnv 'CBSOF_SIGNING_DIR' (Join-Path $Root 'driver-signing')
        Pfx        = Get-FakeSignEnv 'CBSOF_SIGNING_PFX' (Join-Path $private 'ca\codesign.pfx')
        TsaKey     = Get-FakeSignEnv 'CBSOF_TSA_KEY'     (Join-Path $private 'ca\tsa.key')
        Password   = Get-FakeSignEnv 'CBSOF_SIGNING_PFX_PASSWORD' ''
    }
}

function Start-LocalFakeSignTsa {
    param(
        [Parameter(Mandatory = $true)][string]$SigningDir,
        [Parameter(Mandatory = $true)][string]$TsaKeyPath,
        [int]$Port = 1003
    )

    $tools = Join-Path $SigningDir 'tools'
    $certs = Join-Path $SigningDir 'certs'
    $cfgTemplate = Join-Path $SigningDir 'config\tsa-config.json'
    foreach ($f in @((Join-Path $tools 'TimeStamping.exe'),
                     (Join-Path $certs 'tsa.crt'),
                     (Join-Path $certs 'root-ca.cer'),
                     $cfgTemplate, $TsaKeyPath)) {
        if (-not (Test-Path $f)) { throw "Missing signing asset: $f" }
    }

    # TimeStamping.exe resolves its DLLs and config.json relative to its own
    # directory. Stage a private copy in a temp folder that we always delete -
    # it holds TSA.key, the private TSA responder key.
    $work = Join-Path ([System.IO.Path]::GetTempPath()) ('cbsof-tsa-' + [guid]::NewGuid().ToString('N'))
    New-Item -ItemType Directory -Force $work | Out-Null
    foreach ($n in @('TimeStamping.exe', 'TimeStamping.exe.config',
                    'BouncyCastle.Crypto.dll', 'Newtonsoft.Json.dll', 'LibTimeStamp.dll')) {
        $src = Join-Path $tools $n
        if (Test-Path $src) { Copy-Item $src $work -Force }
    }
    $tsaCrt = Join-Path $work 'TSA.crt'
    Convert-FakeSignTsaKey -Source $TsaKeyPath -Destination (Join-Path $work 'TSA.key')

    $cfg = Get-Content $cfgTemplate -Raw -Encoding UTF8 | ConvertFrom-Json
    $cfg.listen_port = [string]$Port
    $cfg.server_urls = "http://localhost:$Port/"
    $cfg.server_cert = 'TSA.crt'
    $cfg.server_keys = 'TSA.key'
    $cfg.server_fake = 'true'
    $cfg.server_type = 'RSA'
    [System.IO.File]::WriteAllText((Join-Path $work 'config.json'), ($cfg | ConvertTo-Json -Depth 5),
        ([System.Text.UTF8Encoding]::new($false)))

    # The responder parses TSA.crt with BouncyCastle's X509CertificateParser.
    # PEM and DER builds of that parser differ, so try PEM first and fall back
    # to the very same certificate encoded as DER. Capture the console output
    # of both attempts so a startup failure is diagnosable from the CI log.
    $certText = [System.IO.File]::ReadAllText((Join-Path $certs 'tsa.crt'))
    $certText = $certText.Replace("`r`n", "`n").Replace("`r", "`n")
    $certB64 = $certText -replace '-----BEGIN CERTIFICATE-----', ''
    $certB64 = $certB64 -replace '-----END CERTIFICATE-----', ''
    $certB64 = $certB64 -replace '\s', ''
    $certDer = [System.Convert]::FromBase64String($certB64)

    $notes = @()
    foreach ($mode in @('PEM', 'DER')) {
        if ($mode -eq 'PEM') {
            [System.IO.File]::WriteAllText($tsaCrt, $certText, ([System.Text.UTF8Encoding]::new($false)))
        } else {
            [System.IO.File]::WriteAllBytes($tsaCrt, $certDer)
        }
        $outLog = Join-Path $work "tsa-$mode.out.txt"
        $errLog = Join-Path $work "tsa-$mode.err.txt"
        $p = Start-Process -FilePath (Join-Path $work 'TimeStamping.exe') `
                           -WorkingDirectory $work -WindowStyle Hidden -PassThru `
                           -RedirectStandardOutput $outLog -RedirectStandardError $errLog
        $script:LocalTsaProcess = $p
        $script:LocalTsaWorkDir = $work
        $ready = $false
        for ($i = 0; $i -lt 60; $i++) {
            $client = New-Object System.Net.Sockets.TcpClient
            try { $client.Connect('127.0.0.1', $Port); $ready = $true } catch { }
            finally { $client.Close() }
            if ($ready -or $p.HasExited) { break }
            Start-Sleep -Milliseconds 250
        }
        if ($ready) {
            Write-Host "== local TSA (own CA) on http://localhost:$Port (TSA.crt $mode)"
            return @{ Url = "http://localhost:$Port"; TrustCerts = @((Join-Path $certs 'root-ca.cer')) }
        }
        $o = ''; $e = ''
        if (Test-Path $outLog) { $t = Get-Content $outLog -Raw -ErrorAction SilentlyContinue; if ($t) { $o = ([string]$t).Trim() } }
        if (Test-Path $errLog) { $t = Get-Content $errLog -Raw -ErrorAction SilentlyContinue; if ($t) { $e = ([string]$t).Trim() } }
        if ($o.Length -gt 700) { $o = $o.Substring(0, 700) }
        if ($e.Length -gt 700) { $e = $e.Substring(0, 700) }
        $exit = 'running'
        try { if ($p.HasExited) { $exit = [string]$p.ExitCode } } catch { }
        $notes += "[$mode] exit=$exit stdout=[$o] stderr=[$e]"
        if (-not $p.HasExited) { Stop-Process -Id $p.Id -Force -ErrorAction SilentlyContinue }
        $script:LocalTsaProcess = $null
    }
    Stop-FakeSignTsa
    throw "The local TSA did not start on port $Port. $($notes -join ' | ')"
}

function Stop-FakeSignTsa {
    if ($script:LocalTsaProcess) {
        try {
            $id = $script:LocalTsaProcess.Id
            if (-not $script:LocalTsaProcess.HasExited) {
                Stop-Process -Id $id -Force -ErrorAction SilentlyContinue
            }
            # Wait until the file handles are released, otherwise TSA.key can
            # survive the recursive delete below.
            Wait-Process -Id $id -Timeout 5 -ErrorAction SilentlyContinue
        } catch { }
        $script:LocalTsaProcess = $null
    }
    if ($script:LocalTsaWorkDir -and (Test-Path $script:LocalTsaWorkDir)) {
        # This deletes the staged TSA.key. Never leave private key material
        # behind, including when the build failed.
        Remove-Item $script:LocalTsaWorkDir -Recurse -Force -ErrorAction SilentlyContinue
        $script:LocalTsaWorkDir = $null
    }
}

# The kernel-mode revocation list (C:\Windows\System32\CodeIntegrity\driver.stl)
# blacklists code-signing leaves by their TBSCertificate hash, NOT the usual
# certificate thumbprint. There are TWO forms: 20-byte SHA-1 (reported by
# CodeIntegrity 3089 for SHA-1-signed leaves) and 32-byte SHA-256 (reported
# for SHA-256-signed leaves); the policy binaries may carry either form for a
# given certificate. Run #10 passed a SHA-1-only check and was still refused
# with 3089/4 because ONLY the SHA-256 hash was listed. Record BOTH values in
# signing.json so check-kmrl.ps1 on the target machine can screen both; see
# driver-signing\scripts\check-kmrl.ps1. signtool /kp and X509Chain never
# read this list, so a 100% "Valid" user-mode signature can still be refused.
function Get-FakeSignTbsHash {
    param(
        [Parameter(Mandatory = $true)][byte[]]$RawData,
        [Parameter(Mandatory = $true)][ValidateSet('SHA1', 'SHA256')][string]$Algorithm
    )
    if ($RawData.Length -lt 16 -or $RawData[0] -ne 0x30) {
        throw 'Not a DER-encoded X.509 certificate.'
    }
    $pos = 1
    $first = $RawData[$pos]
    if ($first -band 0x80) {
        $pos += 1 + ($first -band 0x7f)
    } else {
        $pos += 1
    }
    $tbsStart = $pos
    if ($RawData[$pos] -ne 0x30) { throw 'TBSCertificate SEQUENCE not found.' }
    $pos += 1
    $lenByte = $RawData[$pos]
    $header = 1
    $length = 0
    if ($lenByte -band 0x80) {
        $count = $lenByte -band 0x7f
        $header = 1 + $count
        for ($k = 0; $k -lt $count; $k++) {
            $length = ($length * 256) + $RawData[$pos + 1 + $k]
        }
    } else {
        $length = $lenByte
    }
    $total = 1 + $header + $length
    if (($tbsStart + $total) -gt $RawData.Length) { throw 'Truncated TBSCertificate.' }
    switch ($Algorithm) {
        'SHA1'   { $sha = [System.Security.Cryptography.SHA1]::Create() }
        'SHA256' { $sha = [System.Security.Cryptography.SHA256]::Create() }
    }
    try {
        $hash = $sha.ComputeHash($RawData, $tbsStart, $total)
    } finally {
        $sha.Dispose()
    }
    return (-join ($hash | ForEach-Object { $_.ToString('X2') }))
}

function Initialize-FakeSign {
    param(
        [Parameter(Mandatory = $true)][string]$Root,
        [Parameter(Mandatory = $true)][string]$PackageDir,
        [Parameter(Mandatory = $true)][string]$SignToolPath,
        [string]$SigningDir = '',
        [string]$PfxPath = '',
        [string]$PfxPassword = '',
        [string]$TsaKeyPath = '',
        [string]$SignTime = '2016-01-31T00:00:00',
        [string]$CrossCert = '',
        [int]$TsaPort = 1003,
        [switch]$SystemTimeWorkaround
    )

    if (-not (Test-Path $SignToolPath)) { throw "signtool.exe not found: $SignToolPath" }
    $d = Get-FakeSignLocalDefaults $Root
    if (-not $SigningDir)  { $SigningDir = $d.SigningDir }
    if (-not $PfxPath)     { $PfxPath = $d.Pfx }
    if (-not $TsaKeyPath)  { $TsaKeyPath = $d.TsaKey }
    if (-not $PfxPassword) { $PfxPassword = $d.Password }
    if (-not $PfxPassword) {
        $pwFile = Join-Path (Get-FakeSignPrivateDir $Root) 'secrets\CODESIGN_PFX_PASSWORD.txt'
        if (Test-Path $pwFile) { $PfxPassword = (Get-Content $pwFile -Raw).Trim() }
    }

    if (-not (Test-Path $SigningDir)) { throw "Signing folder not found: $SigningDir" }
    if (-not (Test-Path $PfxPath)) {
        throw "Code-signing PFX not found: $PfxPath`nCI must run driver-signing\scripts\restore-secrets.ps1 first (CODESIGN_PFX_B64)."
    }
    if (-not (Test-Path $TsaKeyPath)) {
        throw "TSA private key not found: $TsaKeyPath`nCI must run driver-signing\scripts\restore-secrets.ps1 first (TSA_KEY_B64)."
    }
    if (-not $PfxPassword) {
        throw "No PFX password. Set CBSOF_SIGNING_PFX_PASSWORD (from the CODESIGN_PFX_PASSWORD secret) or pass -PfxPassword."
    }
    # A Microsoft cross-certificate is REQUIRED for kernel-mode code integrity.
    # Without /ac the chain never reaches the built-in Microsoft Code
    # Verification Root and Windows rejects the driver with VerificationError=7
    # ("invalid root certificate"), regardless of the forged timestamp.
    if (-not $CrossCert) {
        $defaultCross = Join-Path $Root 'driver-signing\certs\cross-mcvr.cer'
        if (Test-Path $defaultCross) { $CrossCert = $defaultCross }
    }
    if (-not $CrossCert) {
        throw "No Microsoft cross-certificate. Put one in driver-signing\certs\ or pass -CrossCert (signtool /ac)."
    }
    if (-not (Test-Path $CrossCert)) { throw "Cross-certificate not found: $CrossCert" }

    # ---- 1. code-signing PFX ------------------------------------------------
    $flags = [System.Security.Cryptography.X509Certificates.X509KeyStorageFlags]'Exportable, PersistKeySet'
    $cert = [System.Security.Cryptography.X509Certificates.X509Certificate2]::new($PfxPath, $PfxPassword, $flags)
    if (-not $cert.HasPrivateKey) { throw "PFX has no private key: $PfxPath" }

    # Leaves that a real Windows kernel will NEVER load, for two independent
    # reasons. WoSign is OCSP-revoked with revocationTime backdated to NotBefore.
    # The others are clean in user mode but listed by the KMRL in
    # C:\Windows\System32\CodeIntegrity\driver.stl (CI 3089 VerificationError=4).
    # A7DC8CB9 (MEDIATEK) hits the SHA-1 region; FE6885F6 (thawte SHA256) hits
    # the SHA-256 region. Run check-kmrl.ps1 on the target machine before a new
    # leaf is accepted; a Windows Update can grow that list at any time.
    $blockedLeaves = @(
        '6BC9649368643760190234FBB8395F4CACC2C9CB',  # WoSign, OCSP-revoked
        'DF788AA00EB400B552923518108EB1D4F5B7176B',  # Beijing JoinHope, in KMRL
        'D715230B535C8937B469632EC6158761FD18AD21',  # Shenzhen Luyoudashi, in KMRL
        'A7DC8CB973EF5F54AF0889549D84DEE51A7DB839',  # MEDIATEK, SHA-1 TBS in KMRL
        'FE6885F629D920DCE90FB03F0DB7B95709811C0D'   # thawte leaf: run #10 rejected on real hardware
    )
    $leafThumb = $cert.Thumbprint.ToUpperInvariant()
    if ($blockedLeaves -contains $leafThumb) {
        throw "The code-signing certificate $leafThumb is revoked or blacklisted by the Windows kernel-mode revocation list (driver.stl). Refusing to sign. Rebuild CODESIGN_PFX_B64 from a leaf absent from that list and run check-kmrl.ps1 on the target machine; see driver-signing\SECRETS.md."
    }
    $tbsSha1 = 'unavailable'
    $tbsSha256 = 'unavailable'
    try {
        $tbsSha1   = Get-FakeSignTbsHash -RawData $cert.RawData -Algorithm 'SHA1'
        $tbsSha256 = Get-FakeSignTbsHash -RawData $cert.RawData -Algorithm 'SHA256'
        Write-Host '== kernel KMRL lookup hashes (BOTH must be absent from driver.stl):'
        Write-Host "   TBS SHA-1   : $tbsSha1"
        Write-Host "   TBS SHA-256 : $tbsSha256"
    } catch {
        Write-Warning "Could not compute the leaf TBS hashes for the KMRL check: $_"
    }

    # ---- 2. forged time must sit inside the PFX validity window ------------
    $signDate = [datetime]::ParseExact($SignTime, 'yyyy-MM-ddTHH:mm:ss',
                    [System.Globalization.CultureInfo]::InvariantCulture)
    $signUtc = [datetime]::SpecifyKind($signDate, [System.DateTimeKind]::Utc)

    # ---- 2b. Microsoft cross-certificate must be valid at the forged time --
    # PowerShell variable names are CASE-INSENSITIVE. Do NOT name this local
    # "$crossCert": it would overwrite the [string] $CrossCert parameter and
    # coerce the certificate to its multi-line ToString() dump, making .Issuer
    # null and the check below fail (CI run #8).
    $mcvrCross = [System.Security.Cryptography.X509Certificates.X509Certificate2]::new((Resolve-Path $CrossCert).Path)
    $mcvrIssuer = $mcvrCross.Issuer
    if (-not $mcvrIssuer) { $mcvrIssuer = $mcvrCross.IssuerName.Name }
    if ($mcvrIssuer -notmatch 'Microsoft Code Verification Root') {
        throw "Cross-certificate $CrossCert is not issued by Microsoft Code Verification Root (issuer: $mcvrIssuer)."
    }
    if ($signUtc -lt $mcvrCross.NotBefore.ToUniversalTime() -or
        $signUtc -gt $mcvrCross.NotAfter.ToUniversalTime()) {
        throw "The cross-certificate is not valid at the forged time $SignTime (valid $($mcvrCross.NotBefore) .. $($mcvrCross.NotAfter))."
    }
    Write-Host "== Microsoft cross-certificate: $($mcvrCross.Subject)"
    Write-Host ("   thumbprint {0}; valid {1:yyyy-MM-dd} .. {2:yyyy-MM-dd}" -f $mcvrCross.Thumbprint, $mcvrCross.NotBefore, $mcvrCross.NotAfter)
    $nb = $cert.NotBefore.ToUniversalTime()
    $na = $cert.NotAfter.ToUniversalTime()
    if ($signUtc -lt $nb -or $signUtc -gt $na) {
        throw "SignTime $SignTime is outside the PFX validity window $nb .. $na. Pick a -SignTime inside it."
    }
    Write-Host ("== code-signing certificate: {0}" -f $cert.Subject)
    Write-Host ("   valid {0:yyyy-MM-dd} .. {1:yyyy-MM-dd}; forged signature time {2}" -f $cert.NotBefore, $cert.NotAfter, $SignTime)

    # ---- 3. verify the OWN timestamp chain before using it ----------------
    $rootPath = Join-Path $SigningDir 'certs\root-ca.cer'
    $tsaPath  = Join-Path $SigningDir 'certs\tsa.crt'
    if (-not (Test-Path $rootPath) -or -not (Test-Path $tsaPath)) {
        throw "Own CA certificates are missing from $SigningDir\certs. Run driver-signing\scripts\make-ca.ps1."
    }
    $rootCert = Import-FakeSignPemCert $rootPath
    $tsaCert  = Import-FakeSignPemCert $tsaPath
    if ($rootCert.Subject -ne $rootCert.Issuer) {
        throw "certs\root-ca.cer is not self-signed. Refusing to trust a third-party root."
    }
    if ($rootCert.Thumbprint -eq $cert.Thumbprint) { throw 'The own root must not be the code-signing certificate.' }
    if ($tsaCert.Issuer -ne $rootCert.Subject) {
        throw "certs\tsa.crt is not issued by certs\root-ca.cer. Refusing to build a mixed chain."
    }
    if ($signUtc -lt $rootCert.NotBefore.ToUniversalTime() -or $signUtc -gt $rootCert.NotAfter.ToUniversalTime() -or
        $signUtc -lt $tsaCert.NotBefore.ToUniversalTime()  -or $signUtc -gt $tsaCert.NotAfter.ToUniversalTime()) {
        throw "The own CA / TSA certificate is not valid at the forged time $SignTime. Re-run make-ca.ps1 (needs a backdated 2000..2099 window)."
    }
    # EnhancedKeyUsageList is empty on Windows PowerShell 5.1 for PEM files
    # loaded from disk, so inspect the raw EKU extension (2.5.29.37) instead.
    # The check below looks for the DER encoding of OID 1.3.6.1.5.5.7.3.8.
    $ekuExt = $null
    foreach ($e in $tsaCert.Extensions) {
        if ($e.Oid.Value -eq '2.5.29.37') { $ekuExt = $e; break }
    }
    $tsaOid = [byte[]]@(0x06, 0x08, 0x2B, 0x06, 0x01, 0x05, 0x05, 0x07, 0x03, 0x08)
    $hasTsaEku = $false
    if ($null -ne $ekuExt) {
        $raw = $ekuExt.RawData
        for ($i = 0; $i -le ($raw.Length - $tsaOid.Length); $i++) {
            $hit = $true
            for ($j = 0; $j -lt $tsaOid.Length; $j++) {
                if ($raw[$i + $j] -ne $tsaOid[$j]) { $hit = $false; break }
            }
            if ($hit) { $hasTsaEku = $true; break }
        }
    }
    if (-not $hasTsaEku) {
        $ekuList = @($tsaCert.EnhancedKeyUsageList | ForEach-Object { $_.Value })
        if ($ekuList -contains '1.3.6.1.5.5.7.3.8') { $hasTsaEku = $true }
    }
    if (-not $hasTsaEku) {
        $seen = @($tsaCert.Extensions | ForEach-Object { $_.Oid.Value }) -join ','
        $hex = 'none'
        if ($null -ne $ekuExt) { $hex = [BitConverter]::ToString($ekuExt.RawData) }
        throw "certs\tsa.crt lacks the timeStamping EKU (1.3.6.1.5.5.7.3.8). PowerShell $($PSVersionTable.PSVersion); extensions [$seen]; EKU raw [$hex]."
    }
    Write-Host ("== own timestamp root: {0}" -f $rootCert.Subject)
    Write-Host ("   root thumbprint {0}; TSA thumbprint {1}" -f $rootCert.Thumbprint, $tsaCert.Thumbprint)

    # ---- 4. local TSA, private key from the secret ------------------------
    $started = Start-LocalFakeSignTsa -SigningDir $SigningDir -TsaKeyPath $TsaKeyPath -Port $TsaPort
    $tsaList = @($started.Url)
    $trust = @($started.TrustCerts)

    $script:FakeSignConfig = @{
        Root                 = $Root
        SigningDir           = $SigningDir
        PackageDir           = $PackageDir
        Pfx                  = (Resolve-Path $PfxPath).Path
        Password             = $PfxPassword
        TsaKey               = (Resolve-Path $TsaKeyPath).Path
        SignTool             = $SignToolPath
        CrossCert            = (Resolve-Path $CrossCert).Path
        CrossCertThumbprint  = $mcvrCross.Thumbprint
        CrossCertSubject     = $mcvrCross.Subject
        CrossCertIssuer      = $mcvrIssuer
        SignTime             = $SignTime
        SignDate             = $signUtc
        TsaUrls              = $tsaList
        TrustCerts           = $trust
        CertSubject          = $cert.Subject
        CertNotBefore        = $cert.NotBefore.ToString('o')
        CertNotAfter         = $cert.NotAfter.ToString('o')
        CertThumbprint       = $cert.Thumbprint
        CertTbsSha1          = $tbsSha1
        CertTbsSha256        = $tbsSha256
        RootThumbprint       = $rootCert.Thumbprint
        TsaCertThumbprint    = $tsaCert.Thumbprint
        SystemTimeWorkaround = [bool]$SystemTimeWorkaround
        UsedTsa              = $null
    }
    return $script:FakeSignConfig
}

function Set-FakeSignDriverVer {
    param([Parameter(Mandatory = $true)][string]$InfPath)
    $cfg = $script:FakeSignConfig
    if (-not $cfg) { throw 'Initialize-FakeSign must run first.' }
    $date = $cfg.SignDate.ToString('MM/dd/yyyy', [System.Globalization.CultureInfo]::InvariantCulture)
    $text = [System.IO.File]::ReadAllText($InfPath, [System.Text.Encoding]::UTF8)
    # No end-of-line anchor: Windows runners check these INF files out with
    # CRLF, and .NET's (?m)$ does not let [^\r\n]* consume the trailing CR.
    # Replacing just the matched span also preserves the file's line endings.
    $m = [regex]::Match($text, '(?m)^(\s*DriverVer\s*=\s*)([^,\r\n]+)(,[^\r\n]*)')
    if (-not $m.Success) {
        $preview = $text.Substring(0, [Math]::Min(200, $text.Length)) -replace '\s+', ' '
        throw "No DriverVer line in $InfPath (head: [$preview])"
    }
    $replacement = $m.Groups[1].Value + $date + $m.Groups[3].Value
    $new = $text.Substring(0, $m.Index) + $replacement + $text.Substring($m.Index + $m.Length)
    [System.IO.File]::WriteAllText($InfPath, $new, ([System.Text.UTF8Encoding]::new($false)))
    Write-Host "   DriverVer -> $date in $(Split-Path -Leaf $InfPath)"
}

function Invoke-FakeSignTool {
    param([Parameter(Mandatory = $true)][string[]]$Arguments)
    $cfg = $script:FakeSignConfig
    $prev = $ErrorActionPreference
    $ErrorActionPreference = 'Continue'
    try {
        $out = & $cfg.SignTool @Arguments 2>&1 | Out-String
        $code = $LASTEXITCODE
    } finally { $ErrorActionPreference = $prev }
    return [pscustomobject]@{ Ok = ($code -eq 0); Code = $code; Output = ([string]$out).Trim() }
}

function Invoke-FakeSignFiles {
    param([Parameter(Mandatory = $true)][string[]]$Paths)
    $cfg = $script:FakeSignConfig
    $ac = @()
    if ($cfg.CrossCert) { $ac = @('/ac', $cfg.CrossCert) }
    foreach ($path in $Paths) {
        $done = $false
        $errors = @()
        foreach ($tsa in $cfg.TsaUrls) {
            $url = $tsa.TrimEnd('/') + '/' + $cfg.SignTime
            # Preferred: one-shot sign with an RFC3161 timestamp from OUR TSA.
            $signArgs = @('sign', '/f', $cfg.Pfx, '/p', $cfg.Password, '/fd', 'sha256') + $ac +
                        @('/tr', $url, '/td', 'sha256', $path)
            $r = Invoke-FakeSignTool $signArgs
            if ($r.Ok) { $cfg.UsedTsa = $tsa; $done = $true; break }
            $errors += "[/tr] $($r.Output)"

            # Fallback: sign without a timestamp, then add one separately. Some
            # signtool versions only reject the expired cert in the combined call.
            $plainArgs = @('sign', '/f', $cfg.Pfx, '/p', $cfg.Password, '/fd', 'sha256') + $ac + @($path)
            $r2 = Invoke-FakeSignTool $plainArgs
            if ($r2.Ok) {
                $r3 = Invoke-FakeSignTool @('timestamp', '/tr', $url, '/td', 'sha256', $path)
                if ($r3.Ok) { $cfg.UsedTsa = $tsa; $done = $true; break }
                $errors += "[timestamp] $($r3.Output)"
            } else {
                $errors += "[plain] $($r2.Output)"
            }
        }

        # Last resort, opt-in: expired certificates are rejected by
        # crypt32!CertVerifyTimeValidity inside signtool. Shifting the machine
        # clock into the PFX validity window is the scriptable equivalent of
        # the HookSigntool DLL, and is always restored in a finally block.
        if (-not $done -and $cfg.SystemTimeWorkaround) {
            Write-Warning "Temporarily setting the system clock to $($cfg.SignTime)."
            $utcBefore = [datetime]::UtcNow
            $sw = [System.Diagnostics.Stopwatch]::StartNew()
            $timeSvcWasRunning = $false
            try {
                # Windows Time can restore the clock within a second, making
                # signtool see the real (2026) date again. Stop it for the few
                # seconds the signing attempt takes.
                try {
                    $svc = Get-Service -Name 'W32Time' -ErrorAction SilentlyContinue
                    if ($svc -and $svc.Status -eq 'Running') {
                        Stop-Service -Name 'W32Time' -Force -ErrorAction Stop
                        $timeSvcWasRunning = $true
                        Write-Host '   stopped W32Time (clock will not be synced back)'
                    } else {
                        $svcStatus = 'not installed'
                        if ($svc) { $svcStatus = [string]$svc.Status }
                        Write-Host "   W32Time status: $svcStatus"
                    }
                } catch {
                    Write-Warning "Could not stop W32Time: $($_.Exception.Message)"
                }
                Set-Date -Date $cfg.SignDate.ToLocalTime() | Out-Null
                Write-Host "   clock now: $((Get-Date).ToString('yyyy-MM-dd HH:mm:ss zzz'))"
                foreach ($tsa in $cfg.TsaUrls) {
                    $url = $tsa.TrimEnd('/') + '/' + $cfg.SignTime
                    $shiftedArgs = @('sign', '/v', '/f', $cfg.Pfx, '/p', $cfg.Password, '/fd', 'sha256') + $ac +
                                   @('/tr', $url, '/td', 'sha256', $path)
                    $r = Invoke-FakeSignTool $shiftedArgs
                    if ($r.Ok) { $cfg.UsedTsa = $tsa; $done = $true; break }
                    $errors += "[clock-shifted] $($r.Output)"
                }
            } finally {
                $sw.Stop()
                Set-Date -Date (($utcBefore + $sw.Elapsed).ToLocalTime()) | Out-Null
                if ($timeSvcWasRunning) {
                    Start-Service -Name 'W32Time' -ErrorAction SilentlyContinue
                    Write-Host '   W32Time restarted'
                }
                Write-Host "   clock restored: $((Get-Date).ToString('yyyy-MM-dd HH:mm:ss zzz'))"
            }
        }

        if (-not $done) {
            $msg = "Could not fake-sign $path with the own local TSA.`n" + ($errors -join "`n")
            $msg += "`n`nThe PFX is expired. If signtool refuses it, either rerun package.ps1 with -SystemTimeWorkaround or use the hooked GUI signer:"
            $msg += "`n  driver-signing\tools\hooked\CSignTool.exe (HookSigntool.dll + hook.ini, set [TimeStamp] to $($cfg.SignTime))"
            $msg += "`nMicrosoft cross-certificate in use: $($cfg.CrossCert) (signtool /ac)."
            throw $msg
        }
        Write-Host "   signed $(Split-Path -Leaf $path)"
    }
}

function Complete-FakeSign {
    $cfg = $script:FakeSignConfig
    if (-not $cfg) { throw 'Initialize-FakeSign must run first.' }
    $trustOut = Join-Path $cfg.PackageDir 'trust'
    New-Item -ItemType Directory -Force $trustOut | Out-Null

    $entries = @()
    foreach ($f in $cfg.TrustCerts) {
        $name = Split-Path -Leaf $f
        Copy-Item $f (Join-Path $trustOut $name) -Force
        $c = [System.Security.Cryptography.X509Certificates.X509Certificate2]::new($f)
        # Only the self-signed OWN root is installed. The TSA responder leaf
        # travels inside the RFC3161 response and must not be pre-trusted.
        $entries += [pscustomobject]@{
            file       = "trust/$name"
            store      = 'Root'
            subject    = $c.Subject
            thumbprint = $c.Thumbprint
        }
    }
    if ($entries.Count -ne 1) { throw 'Exactly one own root certificate must be shipped.' }

    $manifest = [ordered]@{
        mode                    = 'FakeSign'
        signTime                = $cfg.SignTime
        tsaSource               = 'Local'
        tsa                     = [string]$cfg.UsedTsa
        testSigningRequired     = $false
        secureBootMustBeOff     = $true
        ownCa                   = $true
        thirdPartyRoots         = @()
        rootThumbprint          = $cfg.RootThumbprint
        tsaCertThumbprint       = $cfg.TsaCertThumbprint
        codeSigningCertificate  = [ordered]@{
            subject     = $cfg.CertSubject
            notBefore   = $cfg.CertNotBefore
            notAfter    = $cfg.CertNotAfter
            thumbprint  = $cfg.CertThumbprint
            tbsSha1     = $cfg.CertTbsSha1
            tbsSha256   = $cfg.CertTbsSha256
            source      = 'CODESIGN_PFX_B64 GitHub secret (pre-2015-07-29 cross-signed leaf, absent from the kernel KMRL by BOTH TBS hashes; PFX also carries the issuer CA)'
        }
        crossCertificate        = [ordered]@{
            subject     = $cfg.CrossCertSubject
            issuer      = $cfg.CrossCertIssuer
            thumbprint  = $cfg.CrossCertThumbprint
            role        = 'signtool /ac: links the signing chain to the built-in Microsoft Code Verification Root'
        }
        trust                   = @($entries)
        notes                   = 'Generated by driver-signing\scripts\fakesign.ps1. Before installing on Windows, run check-kmrl.ps1 to confirm BOTH codeSigningCertificate.tbsSha1 (20-byte) and codeSigningCertificate.tbsSha256 (32-byte) are absent from CodeIntegrity\driver.stl and the SI policy files. The kernel may blacklist a leaf by either hash. See driver-signing\README.md.'
    }
    $json = $manifest | ConvertTo-Json -Depth 8
    [System.IO.File]::WriteAllText((Join-Path $cfg.PackageDir 'signing.json'), $json,
        ([System.Text.UTF8Encoding]::new($false)))
    Write-Host "== signing.json written (1 own CA certificate, TSA $($cfg.UsedTsa))"
    Stop-FakeSignTsa
}
