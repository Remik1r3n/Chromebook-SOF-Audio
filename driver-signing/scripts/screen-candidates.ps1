# driver-signing\scripts\screen-candidates.ps1
#
# Run this ON THE TARGET WINDOWS MACHINE, elevated, ONCE, before choosing
# another code-signing certificate. Three CI builds were green and all three
# were rejected by a real Windows kernel. A green build is NOT acceptance.
#
# In one pass this answers:
#
#   1. Is the machine even allowed to load a cross-signed driver at all?
#      Secure Boot must be OFF and the 2026-04 Windows Driver Policy must be
#      inactive. Either one being wrong makes EVERY leaf swap pointless.
#   2. Why did the last install fail? Reads CodeIntegrity 3089 events:
#        4 = revoked signature (KMRL / driver.stl hit -> a new leaf CAN help)
#        7 = invalid root      (/ac chain to MCVR broken -> leaf will NOT help)
#        9 = signing time not trusted (timestamp chain -> leaf will NOT help)
#      Also tests BOTH leaf TBS hashes (SHA-1 and SHA-256) from the installed
#      signing.json so the previous failure is explained directly, not guessed.
#   3. Which candidate leaves are clean on THIS machine? For every leaf, the
#      SHA-1 AND SHA-256 of its TBSCertificate are searched for in
#      CodeIntegrity\driver.stl and the active SI policy binaries. The kernel
#      reports the 20-byte form for SHA-1-signed leaves and the 32-byte form
#      for SHA-256-signed leaves, and a policy binary may carry EITHER form
#      for a given cert. Checking only SHA-1 produced a false CLEAN on run #10.
#      The KMRL grows with Windows Updates.
#   4. Prints the first chain-usable, KMRL-clean, not-already-failed leaf plus
#      the exact build command (sign time and /ac cross-cert included).
#
#   powershell -ExecutionPolicy Bypass -File driver-signing\scripts\screen-candidates.ps1
#   powershell -ExecutionPolicy Bypass -File driver-signing\scripts\screen-candidates.ps1 -ShowEvents
#   powershell -ExecutionPolicy Bypass -File driver-signing\scripts\screen-candidates.ps1 -SigningJson <path>
#
# Exit codes: 0 = pick available, 1 = no clean candidate, 2 = no policy files,
#             3 = failure is NOT a certificate problem, 4 = no 3089 evidence.
#
# Pure ASCII: Windows PowerShell 5.1 reads BOM-less .ps1 as ANSI.

param(
    [string]$CandidateFile = '',
    [string]$StlPath = '',
    [string]$SigningJson = '',
    [switch]$ShowEvents
)

$ErrorActionPreference = 'Stop'
$repo = Split-Path -Parent (Split-Path -Parent $PSScriptRoot)

# The script is also shipped inside the release zip, next to candidates.json.
if (-not $CandidateFile) {
    foreach ($p in @((Join-Path $PSScriptRoot 'candidates.json'),
                     (Join-Path $repo 'driver-signing\candidates.json'))) {
        if (Test-Path $p) { $CandidateFile = $p; break }
    }
}
if (-not $CandidateFile -or -not (Test-Path $CandidateFile)) {
    throw 'candidates.json not found. Put it next to this script or pass -CandidateFile.'
}
if (-not $StlPath) { $StlPath = Join-Path $env:windir 'System32\CodeIntegrity\driver.stl' }
$ciDir = Split-Path -Parent $StlPath

$data = Get-Content $CandidateFile -Raw -Encoding UTF8 | ConvertFrom-Json
$candidates = @($data.candidates)
Write-Host ("Loaded {0} candidates from {1}" -f $candidates.Count, (Split-Path -Leaf $CandidateFile))
Write-Host ''

function Convert-HexToBytes {
    param([string]$Hex)
    $clean = ($Hex -replace '[^0-9A-Fa-f]', '').ToUpperInvariant()
    if ($clean.Length -ne 40 -and $clean.Length -ne 64) {
        throw "TBS hash must be 40 (SHA-1) or 64 (SHA-256) hex chars: $Hex"
    }
    $n = [int]($clean.Length / 2)
    return [byte[]]@(0..($n - 1) | ForEach-Object { [Convert]::ToByte($clean.Substring(($_ * 2), 2), 16) })
}

function Find-Needle {
    param([byte[]]$Haystack, [byte[]]$Needle)
    $last = $Haystack.Length - $Needle.Length
    if ($last -lt 0) { return -1 }
    $first = $Needle[0]
    for ($i = 0; $i -le $last; $i++) {
        if ($Haystack[$i] -ne $first) { continue }
        $same = $true
        for ($j = 1; $j -lt $Needle.Length; $j++) {
            if ($Haystack[$i + $j] -ne $Needle[$j]) { $same = $false; break }
        }
        if ($same) { return $i }
    }
    return -1
}

function Get-KmrlHits {
    param([string[]]$Hexes, $Blobs)
    # Screen EVERY supplied TBS hash. A SHA-256-signed leaf can be blacklisted
    # only by its 32-byte hash, so the loop must not stop at the first hit.
    $hits = @()
    foreach ($hex in $Hexes) {
        if ([string]::IsNullOrWhiteSpace([string]$hex)) { continue }
        $needle = Convert-HexToBytes -Hex ([string]$hex)
        foreach ($b in $Blobs) {
            if ((Find-Needle -Haystack $b.Bytes -Needle $needle) -ge 0) {
                $hits += (Split-Path -Leaf $b.Path)
            }
        }
    }
    return @($hits | Select-Object -Unique)
}

# ---- 1. Machine policy -----------------------------------------------------
Write-Host '=== machine policy (cross-signed drivers are only allowed under exceptions) ==='
$os = Get-CimInstance Win32_OperatingSystem -ErrorAction SilentlyContinue
if ($os) { Write-Host ("OS: {0}  build {1}" -f $os.Caption, $os.BuildNumber) }
$secureBootOn = $false
try {
    $secureBootOn = [bool](Confirm-SecureBootUEFI -ErrorAction Stop)
    Write-Host ("Secure Boot: {0}" -f $secureBootOn)
    if ($secureBootOn) {
        Write-Warning 'Secure Boot is ON. On Windows 10 1607+ a cross-signed driver is rejected unless Secure Boot is OFF, the PC was upgraded from an older release, or the leaf predates 2015-07-29. Turn it OFF in firmware first.'
    }
} catch {
    Write-Host '  Secure Boot state: unavailable (legacy BIOS or not elevated).'
}
$policyActive = $false
try {
    $ciPolicy = Get-ItemProperty -Path 'HKLM:\SYSTEM\CurrentControlSet\Control\CI\Policy' -ErrorAction Stop
    $state = $ciPolicy.VerifiedAndReputablePolicyState
    Write-Host ("Windows Driver Policy: VerifiedAndReputablePolicyState={0}" -f $state)
    if ($state -and $state -ne 0) {
        $policyActive = $true
        Write-Warning 'The 2026-04 policy is ACTIVE: cross-signed drivers may be refused regardless of the leaf. No certificate swap will fix this.'
    }
} catch {
    Write-Host '  CI policy key not readable (run elevated for a definitive answer).'
}
Write-Host ''

# ---- 2. Collect the kernel-mode revocation / policy binaries ----------------
$targets = @()
if (Test-Path $StlPath) { $targets += $StlPath }
foreach ($name in @('driversipolicy.p7b', 'VbsSiPolicy.p7b', 'SiPolicy.p7b')) {
    $p = Join-Path $ciDir $name
    if (Test-Path $p) { $targets += $p }
}
if ($targets.Count -eq 0) {
    Write-Warning "No CI policy files found under $ciDir - cannot screen the KMRL."
    exit 2
}
# Use PSCustomObject, NOT @($path, $bytes): a byte[] inside an array literal
# can be flattened by PowerShell and would turn into a single byte, making
# every candidate look CLEAN. That false negative is worse than no check.
$blobs = @()
foreach ($p in $targets) {
    $item = Get-Item $p
    $blobs += [pscustomobject]@{
        Path  = $p
        Bytes = [System.IO.File]::ReadAllBytes($p)
    }
    Write-Host ("policy: {0,-24} {1,8} bytes  {2}" -f (Split-Path -Leaf $p), $item.Length, $item.LastWriteTime.ToString('yyyy-MM-dd'))
}
Write-Host ''

# ---- 3. Explain the leaf that just failed -----------------------------------
if (-not $SigningJson) {
    foreach ($p in @((Join-Path $PSScriptRoot 'signing.json'),
                     (Join-Path (Split-Path -Parent $PSScriptRoot) 'signing.json'))) {
        if (Test-Path $p) { $SigningJson = $p; break }
    }
}
if ($SigningJson -and (Test-Path $SigningJson)) {
    $manifest = Get-Content $SigningJson -Raw -Encoding UTF8 | ConvertFrom-Json
    $usedSha1   = [string]$manifest.codeSigningCertificate.tbsSha1
    $usedSha256 = [string]$manifest.codeSigningCertificate.tbsSha256
    Write-Host '=== leaf used by the build that just failed ==='
    Write-Host ("  signing.json : {0}" -f $SigningJson)
    Write-Host ("  thumbprint  : {0}" -f $manifest.codeSigningCertificate.thumbprint)
    Write-Host ("  signTime    : {0}" -f $manifest.signTime)
    Write-Host ("  /ac         : {0}" -f $manifest.crossCertificate.thumbprint)
    Write-Host ("  TBS SHA-1   : {0}" -f $(if ($usedSha1) { $usedSha1 } else { '(missing)' }))
    Write-Host ("  TBS SHA-256 : {0}" -f $(if ($usedSha256) { $usedSha256 } else { '(missing)' }))
    $usedHexes = @()
    if ($usedSha1.Length -eq 40)   { $usedHexes += $usedSha1 }
    if ($usedSha256.Length -eq 64) { $usedHexes += $usedSha256 }
    if ($usedHexes.Count -gt 0) {
        $usedHits = @(Get-KmrlHits -Hexes $usedHexes -Blobs $blobs)
        Write-Host ("  KMRL        : {0}" -f $(if ($usedHits.Count -gt 0) { 'BLOCKED in ' + ($usedHits -join ', ') } else { 'NOT in KMRL' }))
        if ($usedHexes.Count -lt 2) {
            Write-Host '  => WARNING: this signing.json carries only one TBS hash (old build). It cannot be fully screened; regenerate with the current fakesign.ps1.'
        }
        if ($usedHits.Count -eq 0 -and $usedHexes.Count -eq 2) {
            Write-Host '  => the previous leaf was NOT on this machine''s kernel revocation list.'
            Write-Host '     Its failure has a different cause. Check VerificationError below before swapping again.'
        }
    } else {
        Write-Host '  => WARNING: no usable TBS hash in signing.json; regenerate it with the current fakesign.ps1.'
    }
    Write-Host ''
} else {
    Write-Host '=== leaf used by the build that just failed ==='
    Write-Host '  (no signing.json found next to this script; pass -SigningJson to explain the previous failure)'
    Write-Host ''
}

# ---- 4. Screen every candidate ---------------------------------------------
Write-Host '=== KMRL screening (20-byte SHA-1 AND 32-byte SHA-256 TBS needles) ==='
Write-Host ("{0,-26} {1,-9} {2,-9} {3,-8} {4}" -f 'id', 'KMRL', 'usable', 'failed', 'thumb')
Write-Host ('-' * 78)
$clean = @()
foreach ($c in $candidates) {
    $hexes = @()
    if ($c.tbsSha1)   { $hexes += [string]$c.tbsSha1 }
    if ($c.tbsSha256) { $hexes += [string]$c.tbsSha256 }
    $hitList = @(Get-KmrlHits -Hexes $hexes -Blobs $blobs)
    $screened = ($hexes.Count -eq 2)
    if ($hitList.Count -gt 0) { $kmrl = 'BLOCKED' }
    elseif (-not $screened) { $kmrl = 'UNKNOWN' }
    else { $kmrl = 'CLEAN' }
    $usable = if ($c.usable) { 'yes' } else { 'no' }
    $failed = if ($c.previouslyFailedOnTarget -or $c.knownKmrlBlocked) { 'yes' } else { '-' }
    Write-Host ("{0,-26} {1,-9} {2,-9} {3,-8} {4}" -f $c.id, $kmrl, $usable, $failed, $c.thumbprint.Substring(0, 16))
    if ($hitList.Count -gt 0) {
        Write-Host ("    -> found in: {0}  (SHA-1 {1} / SHA-256 {2})" -f ($hitList -join ', '), $c.tbsSha1, $c.tbsSha256)
    }
    if (-not $screened) {
        Write-Host '    -> UNKNOWN: candidates.json is missing one TBS hash; update it before trusting a CLEAN result.'
    }
    if ($kmrl -eq 'CLEAN' -and $c.usable -and -not $c.knownKmrlBlocked -and -not $c.previouslyFailedOnTarget) {
        $clean += $c
    }
}
Write-Host ''

# ---- 5. Recent kernel CI failures ------------------------------------------
Write-Host '=== recent CodeIntegrity 3089 events (last 14 days) ==='
try {
    $filter = @{ LogName = 'Microsoft-Windows-CodeIntegrity/Operational'; Id = 3089; StartTime = (Get-Date).AddDays(-14) }
    $events = @(Get-WinEvent -FilterHashtable $filter -MaxEvents 12 -ErrorAction SilentlyContinue)
} catch {
    $events = @()
}
$lastCode = ''
$lastPub = ''
if ($events.Count -eq 0) {
    Write-Host '  no 3089 events found (or the log is not readable without elevation).'
} else {
    foreach ($e in $events) {
        $msg = $e.Message
        # 3089 is "Signature information for another event": on this build its
        # formatted Message is a 72-character placeholder with NO fields. All
        # values live in the EventData XML, so read that first and only fall
        # back to regex over the message text.
        $fields = @{}
        try {
            $ex = [xml]$e.ToXml()
            foreach ($d in $ex.Event.EventData.Data) {
                if ($d.Name) { $fields[$d.Name] = [string]$d.'#text' }
            }
        } catch { }
        $verr = if ($fields.ContainsKey('VerificationError')) { $fields['VerificationError'] }
                elseif ($msg -match 'VerificationError[^\d]*(\d+)') { $Matches[1] } else { '?' }
        $knownRoot = if ($fields.ContainsKey('KnownRoot')) { $fields['KnownRoot'] }
                     elseif ($msg -match 'KnownRoot[^\d]*(\d+)') { $Matches[1] } else { '?' }
        # Accept BOTH 40 and 64 hex. A SHA-256-signed leaf reports a 32-byte
        # PublisherTBSHash; a {40}-only regex silently truncated it to 20 bytes
        # and the failure could not be matched against the KMRL table.
        $pub = ''
        if ($fields.ContainsKey('PublisherTBSHash')) {
            $pub = ($fields['PublisherTBSHash'] -replace '[^0-9A-Fa-f]', '').ToUpperInvariant()
        } elseif ($msg -match 'PublisherTBSHash[:\s=]*([0-9A-Fa-f]{64}|[0-9A-Fa-f]{40})') {
            $pub = $Matches[1].ToUpperInvariant()
        }
        $pubBytes = if ($pub) { [int]($pub.Length / 2) } else { '?' }
        Write-Host ("  {0}  VerificationError={1}  KnownRoot={2}  PublisherTBSHash[{3}B]={4}" -f `
            $e.TimeCreated.ToString('MM-dd HH:mm:ss'), $verr, $knownRoot, $pubBytes, $pub)
        if ($ShowEvents) {
            $keys = @('ValidatedSigningLevel', 'PolicyBits', 'PublisherTBSHashSize', 'PublisherName', 'IssuerName', 'NotValidBefore', 'NotValidAfter')
            $detail = foreach ($k in $keys) { if ($fields.ContainsKey($k)) { "$k=$($fields[$k])" } }
            Write-Host ('    ' + ($detail -join ' | '))
        }
        if (-not $lastCode -and $verr -ne '?') { $lastCode = $verr; $lastPub = $pub }
    }
    Write-Host ''
    switch ($lastCode) {
        '4' { Write-Host '  -> revoked signature: the leaf TBS hash is blacklisted. A DIFFERENT LEAF can fix this.' }
        '7' { Write-Host '  -> invalid root: the /ac cross-certificate chain does NOT reach MCVR. A new leaf will NOT fix this.' }
        '9' { Write-Host '  -> signing time not trusted: fix the timestamp chain, NOT the leaf.' }
    }
}
Write-Host ''

# ---- 6. Decision -----------------------------------------------------------
Write-Host '=== decision ==='
$blockers = @()
if ($secureBootOn) { $blockers += 'Secure Boot is ON' }
if ($policyActive) { $blockers += 'Windows Driver Policy is ACTIVE' }
if ($lastCode -eq '7') { $blockers += 'VerificationError=7 (broken /ac chain)' }
if ($lastCode -eq '9') { $blockers += 'VerificationError=9 (timestamp chain not trusted)' }
if ($blockers.Count -gt 0) {
    foreach ($b in $blockers) { Write-Host ("BLOCKER: {0}" -f $b) }
    Write-Host ''
    Write-Host 'STOP. This failure is NOT caused by the code-signing leaf. Swapping the'
    Write-Host 'certificate again will reproduce the same result. Fix the blocker above:'
    if ($secureBootOn) { Write-Host '  - turn Secure Boot OFF in firmware, then reinstall.' }
    if ($policyActive) { Write-Host '  - the 2026-04 policy needs an EV cert + WHQL/attestation signature.' }
    if ($lastCode -eq '7') {
        Write-Host '  - verify signing.json crossCertificate.thumbprint matches the /ac file used,'
        Write-Host '    and that the cross-certificate is issued by Microsoft Code Verification Root.'
    }
    if ($lastCode -eq '9') {
        Write-Host '  - verify signTime is inside BOTH the leaf validity and the own TSA certificate validity;'
        Write-Host '    re-run make-ca.ps1 if the own CA window does not cover it.'
    }
    exit 3
}

if (-not $lastCode) {
    Write-Host 'NO 3089 EVIDENCE. Run this script ELEVATED on the machine that just failed,'
    Write-Host 'then paste the full output before choosing another certificate. The KMRL table'
    Write-Host 'above is still valid, but it does not prove the leaf is the problem.'
    Write-Host ''
}

if ($clean.Count -eq 0) {
    Write-Host 'RESULT: NO CLEAN CANDIDATE. Every usable leaf is blacklisted or already failed.'
    Write-Host 'Honest options: -SignMode Test with bcdedit /set testsigning on, or an EV cert + WHQL/attestation.'
    exit 1
}

$pick = $clean[0]
$crossFile = [string]$pick.crossCert
$pickTimes = @($pick.validSignTimes)
$signTime = [string]$pickTimes[0]
Write-Host ("PICK: {0}   thumbprint {1}" -f $pick.id, $pick.thumbprint)
Write-Host ("  subject : {0}" -f $pick.subject)
Write-Host ("  chain   : {0}  ->  {1}" -f $pick.chain, $crossFile)
Write-Host ("  valid   : {0} .. {1}" -f $pick.notBefore, $pick.notAfter)
Write-Host ("  forged  : {0}" -f (@($pick.validSignTimes) -join '  OR  '))
Write-Host ("  TBS SHA-1  : {0}" -f $pick.tbsSha1)
Write-Host ("  TBS SHA-256: {0}" -f $pick.tbsSha256)
Write-Host ("  source  : {0}" -f $pick.sourcePfx)
Write-Host ''
Write-Host 'Next steps (password for the source PFX lives in the private bundle, NOT in candidates.json):'
Write-Host '  1) repack the leaf:'
Write-Host '     powershell -ExecutionPolicy Bypass -File driver-signing\scripts\export-secrets.ps1 `'
Write-Host '       -SourcePfxPath <private-bundle>\<sourcePfx> -SourcePfxPassword <password> `'
Write-Host ("       -SourceThumbprint {0} -SourceChainPath driver-signing\certs\{1}" -f $pick.thumbprint, $pick.intermediateCert)
Write-Host '  2) paste the new CODESIGN_PFX_B64.txt into the GitHub secret.'
Write-Host '  3) build with the matching forged time and MCVR cross-certificate:'
Write-Host '     .\scripts\package.ps1 -SignMode FakeSign -SystemTimeWorkaround `'
Write-Host ("       -SignTime {0} -CrossCert driver-signing\certs\{1}" -f $signTime, $crossFile)
Write-Host ("     (CI: sign_time = {0}, cross_cert = {1}.)" -f $signTime, $crossFile)
if ($crossFile -eq 'cross-mcvr-verisign-g5.cer') {
    Write-Host '     Do NOT leave the default cross-mcvr.cer selected: it is a thawte chain and gives VerificationError=7.'
}
Write-Host ''
Write-Host ("{0} candidates are CLEAN and chain-usable. Ordered list:" -f $clean.Count)
foreach ($c in $clean) {
    Write-Host ("  {0,-26} {1}  {2}" -f $c.id, $c.thumbprint.Substring(0, 16), (@($c.validSignTimes) -join ','))
}
Write-Host ''
Write-Host 'REMINDER: this only clears the kernel revocation list. After building, still run'
Write-Host '  signtool verify /v /kp out\package\cbsof\cbsof.sys'
Write-Host 'and confirm no CodeIntegrity 3089 / Kernel-PnP 219 after installing.'
if (-not $lastCode) { exit 4 }
exit 0
