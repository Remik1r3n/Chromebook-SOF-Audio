#!/usr/bin/env python3
"""Rename decompiled CRT-thunk definitions (towlower/towupper/strcmp/wcscmp/wcsncmp/
swprintf_s/DbgPrint/_chkstk) to *_thunk so win_compat.h macros redirect call sites
to them without clashing with the real CRT/WDK declarations."""
import re, glob, os
os.chdir(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
NAMES = ['towlower', 'towupper', 'strcmp', 'wcscmp', 'wcsncmp', 'swprintf_s', 'DbgPrint', '_chkstk', 'WdfVersionUnbind', 'WdfVersionBind', 'WdfVersionUnbindClass', 'WdfVersionBindClass', 'WdfLdrQueryInterface', 'RtlRaiseException']
pat = re.compile(r'\b(' + '|'.join(NAMES) + r')\s*\(')
n = 0
for f in glob.glob('Source/Main/src/decompiled/*.c') + ['Source/Main/src/decompiled_all.c'] + glob.glob('Source/Main/src/by_cluster/*.cpp'):
    s = open(f, encoding='utf-8', errors='replace').read()
    o = s
    # only rename the DEFINITION line (name followed by '(' at start of a signature) and its comment header
    for name in NAMES:
        # definition: 'ret __cdecl name(' -> 'ret __cdecl name_thunk('
        s = re.sub(rf'(\b(?:wint_t|int|ULONG|void|LONGLONG|NTSTATUS|HRESULT)\s+(?:__cdecl\s+|__fastcall\s+|__stdcall\s+)?){name}\s*\(', rf'\g<1>{name}_thunk(', s)
        # comment header '// name @ 0x...' keep as-is (address label)
    if s != o:
        open(f, 'w', encoding='utf-8').write(s)
        n += 1
print(f'fix_crt_thunks: {n} files')
