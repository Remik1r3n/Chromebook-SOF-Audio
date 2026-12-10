#!/usr/bin/env python3
"""Generate Source/Main/globals.cpp + guids.cpp.
globals.h decls are authoritative and NOT modified: scalar decl -> scalar def
(first bytes as value); array decl -> byte-array def. guids.cpp from known_guids.json."""
import re, os, json

os.chdir(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
SRC = 'Source/Main/src'
MAIN = 'Source/Main'

decls = {}
for m in re.finditer(r'extern\s+(const\s+)?([\w\s]+?)\s+(\w+)(\[\d*\])?\s*;\s*(?://\s*(0x[0-9A-Fa-f]+))?', open(f'{SRC}/globals.h').read()):
    t = m.group(2).strip()
    addr = m.group(5)
    # symbols in original .rdata range must be const to land in .rdata
    if m.group(3).startswith('xmmword_') or (addr and 0x140023000 <= int(addr, 16) < 0x14002a000):
        t = 'const ' + t
    decls[m.group(3)] = (t, bool(m.group(4)))

init = {}
cur = None
for line in open(f'{SRC}/bindata/data_init.txt', encoding='utf-8', errors='replace'):
    m = re.match(r'^(\w+)\s+@\s+(0x[0-9A-Fa-f]+):', line)
    if m:
        cur = m.group(1)
        init[cur] = {'addr': m.group(2), 'bytes': ''}
        continue
    m = re.match(r'\s*bytes:\s*([0-9a-fA-F]+)', line)
    if m and cur:
        init[cur]['bytes'] = m.group(1)

EXTRA_BLOCK = "\n// ===== all xmmword_* globals as byte arrays (from original .data) =====\nconst const unsigned char xmmword_140023940_b[16] = {0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00};  // 0x140023940\nconst unsigned char xmmword_140023950_b[16] = {0xa0, 0x9b, 0xe9, 0x97, 0xea, 0xbd, 0xcf, 0x11, 0xa5, 0xd6, 0x28, 0xdb, 0x04, 0xc1, 0x00, 0x00};  // 0x140023950\nconst unsigned char xmmword_140023D40_b[16] = {0x7e, 0x2f, 0x8e, 0xc1, 0x3d, 0x93, 0x65, 0x49, 0xb7, 0xd1, 0x1e, 0xef, 0x22, 0x8d, 0x2a, 0xf3};  // 0x140023d40\nconst unsigned char xmmword_140023D60_b[16] = {0xc4, 0xad, 0x64, 0x6f, 0x11, 0x82, 0xe2, 0x11, 0x8c, 0x70, 0x2c, 0x27, 0xd7, 0xf0, 0x01, 0xfa};  // 0x140023d60\nconst unsigned char xmmword_140023D70_b[16] = {0xc6, 0xad, 0x64, 0x6f, 0x11, 0x82, 0xe2, 0x11, 0x8c, 0x70, 0x2c, 0x27, 0xd7, 0xf0, 0x01, 0xfa};  // 0x140023d70\nconst unsigned char xmmword_140024090_b[16] = {0xff, 0xff, 0xff, 0xff, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00};  // 0x140024090\nconst unsigned char xmmword_1400242F8_b[16] = {0x67, 0xe6, 0x09, 0x6a, 0x85, 0xae, 0x67, 0xbb, 0x72, 0xf3, 0x6e, 0x3c, 0x3a, 0xf5, 0x4f, 0xa5};  // 0x1400242f8\nconst unsigned char xmmword_140024308_b[16] = {0x7f, 0x52, 0x0e, 0x51, 0x8c, 0x68, 0x05, 0x9b, 0xab, 0xd9, 0x83, 0x1f, 0x19, 0xcd, 0xe0, 0x5b};  // 0x140024308\nconst unsigned char xmmword_140024420_b[16] = {0x0c, 0x10, 0x9d, 0x8b, 0x78, 0x6d, 0x8f, 0x41, 0x90, 0xa3, 0xe0, 0xe8, 0x05, 0xd0, 0x85, 0x2b};  // 0x140024420\nconst unsigned char xmmword_140024430_b[16] = {0x27, 0x0d, 0xb0, 0xc2, 0xbc, 0xff, 0x50, 0x41, 0xa5, 0x1a, 0x24, 0x5c, 0x79, 0xc5, 0xe5, 0x4b};  // 0x140024430\nconst unsigned char xmmword_140024440_b[16] = {0x7e, 0x67, 0x7e, 0xb7, 0xf4, 0x5f, 0x88, 0x41, 0xaf, 0x14, 0xfb, 0xa8, 0xbd, 0xbf, 0x86, 0x82};  // 0x140024440\nconst unsigned char xmmword_140024450_b[16] = {0x1e, 0x96, 0x7a, 0x16, 0xe4, 0x8a, 0xea, 0x11, 0x89, 0xf1, 0x00, 0x0c, 0x29, 0xce, 0x16, 0x35};  // 0x140024450\nconst unsigned char xmmword_140024460_b[16] = {0x68, 0x68, 0xb2, 0xc4, 0x30, 0x14, 0x0e, 0x47, 0xa0, 0x89, 0x15, 0xd1, 0xc7, 0x7f, 0x85, 0x1a};  // 0x140024460\nconst unsigned char xmmword_14002C5D0_b[16] = {0x68, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00};  // 0x14002c5d0\nconst unsigned char xmmword_14002C5E0_b[16] = {0x61, 0x75, 0x64, 0x73, 0x00, 0x00, 0x10, 0x00, 0x80, 0x00, 0x00, 0xaa, 0x00, 0x38, 0x9b, 0x71};  // 0x14002c5e0\nconst unsigned char xmmword_14002C5F0_b[16] = {0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x10, 0x00, 0x80, 0x00, 0x00, 0xaa, 0x00, 0x38, 0x9b, 0x71};  // 0x14002c5f0\nconst unsigned char xmmword_14002C600_b[16] = {0x81, 0x9f, 0x58, 0x05, 0x56, 0xc3, 0xce, 0x11, 0xbf, 0x01, 0x00, 0xaa, 0x00, 0x55, 0x59, 0x5a};  // 0x14002c600\nconst unsigned char xmmword_14002C610_b[16] = {0xfe, 0xff, 0x04, 0x00, 0x80, 0xbb, 0x00, 0x00, 0x00, 0xdc, 0x05, 0x00, 0x08, 0x00, 0x10, 0x00};  // 0x14002c610\nconst unsigned char xmmword_14002C620_b[16] = {0x16, 0x00, 0x10, 0x00, 0x33, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x10, 0x00};  // 0x14002c620\nconst unsigned char xmmword_14002CBF0_b[16] = {0x68, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00};  // 0x14002cbf0\nconst unsigned char xmmword_14002CC00_b[16] = {0x61, 0x75, 0x64, 0x73, 0x00, 0x00, 0x10, 0x00, 0x80, 0x00, 0x00, 0xaa, 0x00, 0x38, 0x9b, 0x71};  // 0x14002cc00\nconst unsigned char xmmword_14002CC10_b[16] = {0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x10, 0x00, 0x80, 0x00, 0x00, 0xaa, 0x00, 0x38, 0x9b, 0x71};  // 0x14002cc10\nconst unsigned char xmmword_14002CC20_b[16] = {0x81, 0x9f, 0x58, 0x05, 0x56, 0xc3, 0xce, 0x11, 0xbf, 0x01, 0x00, 0xaa, 0x00, 0x55, 0x59, 0x5a};  // 0x14002cc20\nconst unsigned char xmmword_14002CC30_b[16] = {0xfe, 0xff, 0x04, 0x00, 0x80, 0xbb, 0x00, 0x00, 0x00, 0xdc, 0x05, 0x00, 0x08, 0x00, 0x10, 0x00};  // 0x14002cc30\nconst unsigned char xmmword_14002CC40_b[16] = {0x16, 0x00, 0x10, 0x00, 0x33, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x10, 0x00};  // 0x14002cc40\n\n\n// ===== missing globals (read directly from original .data) =====\nUNICODE_STRING DestinationString;  // None (no data)\n"

out = ['// globals.cpp - global variable definitions with initializers recovered from',
       '// the original csaudiointcsof.sys v1.0.5.0 .data section (bindata/data_init.txt).',
       '#include "csaudiointcsof.h"', '#include "globals.h"', '']
import re as _re
_extra_names = set(_re.findall(r'\b(\w+)\s*[\[=]', EXTRA_BLOCK))
n = 0
merged = dict(init)
for name, info in sorted(merged.items(), key=lambda kv: kv[1]['addr']):
    if name in _extra_names or name + '_b' in _extra_names or name.startswith('xmmword_'):
        continue
    b = info['bytes']
    if not b:
        t0 = decls.get(name, ('unsigned char', True))[0]
        out.append(f'{t0} {name}[] = {{ 0 }};  // {info["addr"]} (no init data)')
        n += 1
        continue
    raw = bytes.fromhex(b)
    t, isarr = decls.get(name, decls.get(name + '_b', ('unsigned char', True)))
    if name + '_b' in decls:
        name = name + '_b'
    # if header declares as array, emit array def
    raw_decl = decls.get(name)
    if raw_decl and raw_decl[1]:
        sz = {"UCHAR":1,"CHAR":1,"USHORT":2,"WORD":2,"ULONG":4,"LONG":4,"ULONGLONG":8,"LONGLONG":8}.get(t,8)
        hexb = ', '.join(f'0x{x:02X}' for x in raw)
        out.append(f'{t} {name}[] = {{ {hexb} }};  // {info["addr"]}')
        n += 1
        continue
    if name.endswith('_b') and 'unsigned char' in t:
        # xmmword byte-array: decl is 'extern unsigned char X_b[16];' -> def 'unsigned char X_b[16] = {...}'
        hexb = ', '.join(f'0x{x:02X}' for x in raw[:16])
        out.append(f'unsigned char {name}[16] = {{ {hexb} }};  // {info["addr"]} ({len(raw)} bytes in .data)')
        n += 1
        continue
    if isarr:
        hexb = ', '.join(f'0x{x:02X}' for x in raw)
        out.append(f'{t} {name}[{len(raw)}] = {{ {hexb} }};  // {info["addr"]}')
    else:
        size = {'UCHAR': 1, 'CHAR': 1, 'USHORT': 2, 'WORD': 2, 'ULONG': 4, 'LONG': 4,
                'ULONGLONG': 8, 'LONGLONG': 8}.get(t, 8)
        val = int.from_bytes(raw[:size], 'little')
        out.append(f'{t} {name} = 0x{val:X};  // {info["addr"]} ({len(raw)} bytes in .data)')
    n += 1
out.append('')
out.append('')
out.append('// ===== extra symbols read directly from original .sys .data (see missing_globals/xmmword_all provenance) =====')
# any declared name with no def yet -> zero array
_defined = set(re.findall(r'^(?:const\s+)?(?:unsigned char|UCHAR|ULONG|ULONGLONG|LONGLONG)\s+(\w+)\s*\[', '\n'.join(out), re.M))
for name, (t, isarr) in decls.items():
    if name not in _defined and not name.startswith('xmmword_'):
        if isarr:
            out.append(f'{t} {name}[] = {{ 0 }};  // (declared, no init)')
        else:
            out.append(f'{t} {name} = {{ 0 }};  // (declared, no init)')
out.extend(EXTRA_BLOCK.split('\n'))
out.append('')
out.append('// saved driver registry path copy (Buffer points at unk_14002D990 in DriverEntry)')
out.append('UNICODE_STRING DestinationString;')
# preserve hand-maintained tail after HAND_TAIL marker
tail = ''
try:
    old_src = open(f'{MAIN}/globals.cpp', encoding='utf-8').read()
    if '// ===== HAND_TAIL =====' in old_src:
        tail = old_src.split('// ===== HAND_TAIL =====', 1)[1]
except FileNotFoundError:
    pass
out.append('// ===== HAND_TAIL =====' + tail)
open(f'{MAIN}/globals.cpp', 'w').write('\n'.join(out) + '\n')
print('globals.cpp:', n, 'initialized symbols')

def guid_bytes(g):
    p = g.replace('-', '')
    d1 = int(p[0:8], 16); d2 = int(p[8:12], 16); d3 = int(p[12:16], 16)
    rest = bytes.fromhex(p[16:])
    return d1.to_bytes(4, 'little') + d2.to_bytes(2, 'little') + d3.to_bytes(2, 'little') + rest

guids = json.load(open(f'{SRC}/bindata/known_guids.json'))
out = ['// guids.cpp - GUID definitions (DEFINE_GUID) recovered from the original .rdata',
       '#include "csaudiointcsof.h"', '#include <initguid.h>', '']
seen = set()
for g in guids:
    if g['name'] in seen:
        continue
    seen.add(g['name'])
    p2 = g['guid'].replace('-', '')
    d1 = int(p2[0:8], 16); d2 = int(p2[8:12], 16); d3 = int(p2[12:16], 16)
    rest = [int(p2[16+i:18+i], 16) for i in range(0, 16, 2)]
    args = f'0x{d1:08X}, 0x{d2:04X}, 0x{d3:04X}, ' + ', '.join(f'0x{x:02X}' for x in rest)
    out.append(f'// {g["addr"]}')
    out.append(f'DEFINE_GUID({g["name"]}, {args});  // {g["guid"]}')
    out.append('')
open(f'{MAIN}/guids.cpp', 'w').write('\n'.join(out))
print('guids.cpp:', len(seen), 'guids')
