#!/usr/bin/env python3
"""Split the cleaned single TU into by_cluster/*.cpp using bindata/clusters.json."""
import json, os, re

os.chdir(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
SRC = 'Source/Main/src'
clusters = json.load(open(f'{SRC}/bindata/clusters.json'))
tu = open(f'{SRC}/csaudiointcsof.c', encoding='utf-8', errors='replace').read()

# parse function blocks: header '// ===== name @ 0xADDR =====' then body
blocks = re.split(r'(?m)^(// ===== .* =====)$', tu)
outdir = f'{SRC}/by_cluster'
os.makedirs(outdir, exist_ok=True)
# clear old
for f in os.listdir(outdir):
    if f.endswith('.cpp'):
        os.remove(os.path.join(outdir, f))

# map addr -> (header, body)
funcs = []
pre = blocks[0]
i = 1
while i < len(blocks):
    hdr = blocks[i]
    body = blocks[i + 1] if i + 1 < len(blocks) else ''
    m = re.search(r'@\s*(0x[0-9a-fA-F]+)', hdr)
    if m:
        funcs.append((int(m.group(1), 16), hdr, body))
    else:
        funcs.append((0, hdr, body))
    i += 2

assigned = {}
for ci, c in enumerate(clusters, start=1):
    lo, hi = int(c['start'], 16), int(c['end'], 16)
    sel = [f for f in funcs if lo <= f[0] <= hi]
    assigned[ci] = sel
    name = f'cluster_{ci:02d}_{lo:x}.cpp'
    with open(os.path.join(outdir, name), 'w') as f:
        f.write(f'// cluster {ci}: {lo:#x}-{hi:#x}  ({len(sel)} functions)\n')
        f.write('// Heuristic source-file split: functions within 0x400 bytes of each other\n')
        f.write('// likely came from the same original .cpp (linker groups TUs contiguously).\n')
        f.write('#include "../csaudiointcsof.h"\n\n')
        for a, h, b in sel:
            f.write(h + '\n' + b + '\n')
    print(name, len(sel))

# INDEX.txt
with open(os.path.join(outdir, 'INDEX.txt'), 'w') as f:
    for ci, c in enumerate(clusters, start=1):
        sel = assigned[ci]
        f.write(f"cluster_{ci:02d}_{lo:x}: {lo:#x}-{hi:#x}  {len(sel)} funcs\n")
        for a, h, b in sel:
            f.write('  ' + h + '\n')
print('done')
