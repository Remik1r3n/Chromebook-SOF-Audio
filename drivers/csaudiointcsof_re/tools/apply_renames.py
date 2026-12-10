#!/usr/bin/env python3
"""Apply tools/rename_map.txt (addr -> semantic name) to all generated sources.
Idempotent: replaces sub_XXXXXXXX names and mangled forms with mapped names."""
import re, glob, os

os.chdir(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))

# load map: addr<tab>name<tab>meta
MAP = {}
for line in open('tools/rename_map.txt', encoding='utf-8'):
    line = line.strip()
    if not line or line.startswith('#'):
        continue
    parts = line.split('\t')
    if len(parts) >= 2:
        MAP[parts[0]] = parts[1]

# addr 0x140001ad0 -> sub_140001AD0 / sub_140001ad0 (case-insensitive match)
def variants(addr):
    hexpart = addr[2:]
    return {f'sub_{hexpart.upper()}', f'sub_{hexpart.lower()}', f'sub_{hexpart}'}

FILES = (['Source/Main/src/csaudiointcsof.c', 'Source/Main/src/decompiled_all.c']
         + glob.glob('Source/Main/src/by_cluster/*.cpp')
         + glob.glob('Source/Main/src/decompiled/*.c'))

n = 0
for f in FILES:
    s = open(f, encoding='utf-8', errors='replace').read()
    orig = s
    for addr, name in MAP.items():
        for v in variants(addr):
            s = re.sub(rf'\b{v}\b', name, s)
    if s != orig:
        open(f, 'w', encoding='utf-8').write(s)
        n += 1
print('renamed in', n, 'files;', len(MAP), 'mapped names')
