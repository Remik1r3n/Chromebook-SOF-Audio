#!/usr/bin/env python3
"""Materialize the final per-TU source files under Source/Main/ from by_cluster/.
Cluster == original TU (linker groups TUs contiguously), so one .cpp per cluster.
Semantic file names where identifiable; include path rewritten to the sibling header."""
import os, re, glob, shutil

os.chdir(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
MAIN = 'Source/Main'
SRC = os.path.join(MAIN, 'src')

BANNER = {
    'driver.cpp':   'Driver entry / WDF loader bind stub / CUnknown / security-cookie CRT (DriverEntry @0x140001AD0)',
    'notify.cpp':   'ExNotifyCallback wrapper',
    'dsp_power.cpp': 'HDA DSP core power up/down (ADSPCS, hda_dsp_core_power_up/down)',
    'dsp_core.cpp': 'DSP core reset/start/stop, largest TU',
    'board.cpp':    'SMBIOS board detect (Snappy/Bigdaddy/...) + intcsof3_vollim.bin loader',
    'callback.cpp': '\\CallBack\\CsAudioCallbackAPI device interface + BIOS SystemSKU/SystemProductName read',
    'pool.cpp':     'Pool alloc helpers + sample-format validation',
    'codec.cpp':    'Codec identification strings (cs35l41, da7219, 2ch-pdm1)',
    'smbios.cpp':   'SMBIOS board codename table (Collis, Copano, ADL Kano/Volmar/Zavala, cl_dsp_init)',
    'adapter.cpp':  'AddDevice / StartDevice / CBasePin methods (PortCls glue)',
    'devtable.cpp': 'Supported CTLR_DEV_xxxx PCI device table (compare chain @0x1400342A6)',
    'crt.cpp':      'CRT init called from DriverEntry (sub_14003517C)',
}

NAMES = {
    'cluster_01_140001000': 'driver.cpp',      # DriverEntry / WDF bind / CUnknown / GS-CRT
    'cluster_02_140005f2c': 'notify.cpp',      # ExNotifyCallback wrapper
    'cluster_03_140006400': 'dsp_power.cpp',   # hda_dsp_core_power_up/down, ADSPCS
    'cluster_04_140007818': 'dsp_core.cpp',    # DSP core reset/start (largest TU)
    'cluster_05_1400164f4': 'board.cpp',       # SMBIOS board detect + intcsof3_vollim.bin load
    'cluster_06_1400175a4': 'callback.cpp',    # \CallBack\CsAudioCallbackAPI + BIOS SKU read
    'cluster_07_14001a024': 'pool.cpp',        # pool alloc helpers + format check
    'cluster_08_14001bc9c': 'unit_08.cpp',
    'cluster_09_14001c328': 'unit_09.cpp',
    'cluster_10_14001ca94': 'unit_10.cpp',
    'cluster_11_14001d234': 'unit_11.cpp',
    'cluster_12_14001da50': 'unit_12.cpp',
    'cluster_13_14001e11c': 'codec.cpp',       # cs35l41 / da7219 / 2ch-pdm1 codec strings
    'cluster_14_14001fae8': 'smbios.cpp',      # board table (Snappy/Alan/Collis/Copano/ADL...)
    'cluster_15_140030000': 'adapter.cpp',     # AddDevice / StartDevice / CBasePin
    'cluster_16_1400322b0': 'devtable.cpp',    # supported CTLR_DEV_xxxx table
    'cluster_17_140035000': 'crt.cpp',         # CRT init (called from DriverEntry)
}

TOOLS = os.path.join(os.path.dirname(os.path.abspath(__file__)))
os.makedirs(MAIN, exist_ok=True)
# header + support headers live next to the TUs
def make_rdata_const(path):
    # symbols in original .rdata range (0x140023000-0x14002a000) should be const
    lines = open(path, encoding='utf-8').read().split('\n')
    out = []
    for line in lines:
        m = re.match(r'^extern\s+(?!const)([\w\s]+?)\s+(\w+)(\[\d*\])?\s*;\s*(?://\s*(0x[0-9A-Fa-f]+))?', line)
        if m:
            addr = m.group(4)
            nm = m.group(2)
            if nm.startswith('xmmword_') or (addr and 0x140023000 <= int(addr, 16) < 0x14002a000):
                line = 'extern const ' + m.group(1).strip() + ' ' + nm + (m.group(3) or '') + ';' + (f'  // {addr}' if addr else '')
        out.append(line)
    open(path, 'w', encoding='utf-8').write('\n'.join(out))

for h in ('csaudiointcsof.h', 'globals.h', 'strings.h'):
    shutil.copy(os.path.join(SRC, h), os.path.join(MAIN, h))
    if h == 'globals.h':
        make_rdata_const(os.path.join(MAIN, h))
shutil.copy(os.path.join(TOOLS, 'win_compat.h'), os.path.join(MAIN, 'win_compat.h'))
shutil.copy(os.path.join(TOOLS, 'xmmword_macros.h'), os.path.join(MAIN, 'xmmword_macros.h'))

# --- alloc_text post-pass: re-insert PAGE/INIT pragmas that hand edits add but regeneration wipes ---
PAGE_FUNCS = set()
try:
    for line in open(os.path.join(TOOLS, 'page_funcs.txt'), encoding='utf-8'):
        if line.strip(): PAGE_FUNCS.add(line.strip())
except FileNotFoundError:
    pass
# map original PAGE addrs to semantic names via by_cluster markers
for f in glob.glob(os.path.join(SRC, 'by_cluster', 'cluster_*.cpp')):
    for m in re.finditer(r'// ===== (\S+) @ (0x[0-9A-Fa-f]+) =====', open(f, encoding='utf-8', errors='replace').read()):
        a = int(m.group(2), 16)
        if 0x140030000 <= a < 0x140035000:
            PAGE_FUNCS.add(m.group(1))
# IDA names too
try:
    for line in open('../unpack-1.0.5-1/installer/drivers/csaudiointcsof/csaudiointcsof.sys.unpacked/ida/functions.txt', encoding='utf-8', errors='replace'):
        p = line.rstrip('\n').split('\t')
        if len(p) >= 3 and p[0].startswith('0x'):
            a = int(p[0], 16)
            if 0x140030000 <= a < 0x140035000:
                nm = p[1]
                mm = re.match(r'\?(\w+)@(.+)', nm)
                if mm: nm = mm.group(1) + '_' + mm.group(2).split('@')[0]
                PAGE_FUNCS.add(nm)
            elif 0x140035000 <= a < 0x140036000:
                pass  # INIT handled below
except FileNotFoundError:
    pass
INIT_FUNCS = {'DriverInitMain', 'sub_14003517C'}  # orig entry 0x1ad0 is in .text, NOT INIT
# alias: IDA-decorated name -> source name
PAGE_ALIAS = {'GetConnected_CBasePin@@XZ': 'CBasePin_GetConnected', 'GetConnected_CBasePin': 'CBasePin_GetConnected'}

def insert_pragmas(path, funcs, sec):
    lines = open(path, encoding='utf-8').read().split('\n')
    out = []
    for i, line in enumerate(lines):
        if '#pragma alloc_text' in line:
            out.append(line); continue
        # definition must START at column 0 (no leading whitespace) — call sites inside functions are indented
        if line and not line[0].isspace() and not line.startswith(('#','//','}','{')):
            m = re.match(r'^[A-Za-z_][\w\s\*:&<>]*?\b(\w+)\s*\(', line)
            if not m:
                out.append(line); continue
            nm = m.group(1)
            if sec == 'PAGE' and nm in PAGE_ALIAS: nm = PAGE_ALIAS[nm]
            if nm in funcs or m.group(1) in funcs:
                window = '\n'.join(lines[i:i+40])
                if '{' in window and ('__fastcall' in window or '__stdcall' in window or '__cdecl' in window or re.match(r'^(NTSTATUS|LONGLONG|void|int|ULONG|HRESULT|BOOLEAN|PVOID|struct|LONG|USHORT|UCHAR|uintptr_t)\b', line)):
                    if not any('alloc_text' in l for l in lines[max(0,i-3):i]):
                        out.append(f'#pragma alloc_text("{sec}", {m.group(1)})')
        out.append(line)
    open(path, 'w', encoding='utf-8').write('\n'.join(out))

written = []
for f in sorted(glob.glob(os.path.join(SRC, 'by_cluster', 'cluster_*.cpp'))):
    base = os.path.basename(f)[:-4]
    name = NAMES.get(base, base + '.cpp')
    s = open(f, encoding='utf-8').read()
    s = s.replace('#include "../csaudiointcsof.h"', '#include "csaudiointcsof.h"')
    s = s.replace('#include "../globals.h"', '#include "globals.h"')
    s = s.replace('#include "../strings.h"', '#include "strings.h"')
    hdr = ('// csaudiointcsof - rebuilt from csaudiointcsof.sys v1.0.5.0 (PDB 6CFFA426-A2A9-4BC4-945A-03AD96CDE0921)\n'
           f'// {name}: {BANNER.get(name, "reconstructed TU")}\n'
           '// NOTE: machine-generated from IDA decompilation; semantics preserved, names normalized.\n\n')
    out = os.path.join(MAIN, name)
    open(out, 'w', encoding='utf-8').write(hdr + s)
    written.append(name)

# rewrite vcxproj ClCompile list
vp = os.path.join(MAIN, 'csaudiointcsof.vcxproj')
s = open(vp, encoding='utf-8').read()
compiles = ''.join(f'    <ClCompile Include="{n}" />\n' for n in sorted(written))
s = re.sub(r'(    <ClCompile Include="src\\csaudiointcsof\.c" />\n)', compiles, s)
s = s.replace('    <ClCompile Include="src\\csaudiointcsof.c" />\n', '')
open(vp, 'w', encoding='utf-8').write(s)

# filters
vf = os.path.join(MAIN, 'csaudiointcsof.vcxproj.filters')
if os.path.exists(vf):
    s = open(vf, encoding='utf-8').read()
    entries = ''.join(f'    <ClCompile Include="{n}">\n      <Filter>Source Files</Filter>\n    </ClCompile>\n' for n in sorted(written))
    s = re.sub(r'    <ClCompile Include="src\\csaudiointcsof\.c">\n.*?\n    </ClCompile>\n', entries, s, flags=re.S)
    s = re.sub(r'<ClCompile Include="src\\csaudiointcsof\.c" />\n', '', s)
    open(vf, 'w', encoding='utf-8').write(s)

import subprocess
subprocess.run(['python3', 'tools/annotate.py'], capture_output=True)
print('layout written:', len(written), 'TUs ->', MAIN)
for n in sorted(written):
    print(' ', n)

# apply alloc_text pragmas to all written TUs
for w in written:
    p = os.path.join(MAIN, w) if not os.path.isabs(w) else w
    if os.path.exists(p):
        insert_pragmas(p, PAGE_FUNCS, 'PAGE')
        insert_pragmas(p, INIT_FUNCS, 'INIT')
