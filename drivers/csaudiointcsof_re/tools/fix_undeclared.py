#!/usr/bin/env python3
"""Iteratively fix 'undeclared identifier' / 'subscripted value' errors:
 - data symbols (dword_/qword_/unk_/off_/byte_/word_/xmmword_XXXXXX) -> globals.h
 - subscripted data symbols -> array decls in globals.h
 - Wdf* loader thunks -> mock imports_extra.h
Converges the syntax gate. Run after clean.py / per-cluster edits."""
import re, os, subprocess

os.chdir(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
TU = 'Source/Main/src/csaudiointcsof.c'
MOCK = 'tools/mock_wdk'
import shutil, glob as _g
CC = shutil.which('clang')
if not CC:
    _c = sorted(_g.glob('C:/Program Files/Microsoft Visual Studio/*/Community/VC/Tools/MSVC/*/bin/Hostx64/x64/cl.exe'))
    CC = _c[-1] if _c else 'cl.exe'
if CC.lower().endswith('cl.exe'):
    import glob as g
    _msvc = sorted(g.glob('C:/Program Files/Microsoft Visual Studio/*/Community/VC/Tools/MSVC/*/include'))[-1]
    _ucrt = sorted(g.glob('C:/Program Files (x86)/Windows Kits/10/Include/10.0.*/ucrt'))[-1]
    FLAGS = [CC, '/nologo', '/Zs', '/W0', '/wd4996', '/wd4047', '/wd4024', '/wd4100', '/wd4102', '/wd4101', '/wd4189', '/wd4505', '/wd4706', '/wd4701', '/wd4703', '/wd4013', '/wd4133', '/wd4028', '/wd4020', '/wd4098', '/wd4053', '/wd4054', '/wd4055', '/wd4056', '/wd4057', '/wd4063', '/wd4078', '/wd4087', '/wd4090', '/wd4113', '/wd4172', '/wd4200', '/wd4201', '/wd4214', '/wd4221', '/wd4242', '/wd4245', '/wd4255', '/wd4291', '/wd4305', '/wd4306', '/wd4311', '/wd4312', '/wd4389', '/wd4431', '/wd4477', '/wd4509', '/wd4551', '/wd4552', '/wd4700', '/wd4819', '/wd4838', '/wd4995', '/wd4013', '/I' + MOCK, '/I' + _msvc, '/I' + _ucrt, '/ISource/Main/src', TU]
else:
    FLAGS = [CC, '-fsyntax-only', '-x', 'c', '-std=gnu89', '-w',
             '-Wno-error=int-conversion', '-Wno-error=incompatible-pointer-types',
             '-Wno-error=implicit-function-declaration', '-Wno-error=implicit-int',
             '-ferror-limit=0', '-I' + MOCK, '-ISource/Main/src', TU]

DATA_RE = re.compile(r'^(dword|qword|unk|off|byte|word|xmmword)_[0-9A-Fa-f]{6,}$')
TYPES = {'dword': 'ULONG', 'qword': 'ULONGLONG', 'unk': 'UCHAR', 'off': 'ULONGLONG',
         'xmmword': '__m128', 'byte': 'UCHAR', 'word': 'USHORT'}
FUNC_EXTRA = ['WdfVersionBind', 'WdfVersionUnbind', 'WdfVersionBindClass', 'WdfVersionUnbindClass',
              'WdfLdrQueryInterface', 'MmWriteCombined']

def run():
    r = subprocess.run(FLAGS, capture_output=True, text=True)
    return r.stdout + r.stderr

def subscripted_names(errs):
    # clang: "error: subscripted value is not an array..." at TU:LINE:COL
    # cl:    "error C2106: '[': subscripted value is not an array" at TU(LINE)
    names = set()
    lines = open(TU, encoding='utf-8', errors='replace').read().splitlines()
    for m in re.finditer(r'^[^\n]*:(\d+):\d+: error: subscripted value', errs, re.M):
        ln = int(m.group(1))
        if 1 <= ln <= len(lines):
            for sm in re.finditer(r'\b((?:dword|qword|unk|off|byte|word|xmmword)_[0-9A-Fa-f]{6,})\s*\[', lines[ln-1]):
                names.add(sm.group(1))
    for m in re.finditer(r'^[^\n(]*\((\d+)\)[^\n]*(?:error C2106|error C2109)', errs, re.M):
        ln = int(m.group(1))
        if 1 <= ln <= len(lines):
            for sm in re.finditer(r'\b((?:dword|qword|unk|off|byte|word|xmmword)_[0-9A-Fa-f]{6,})\s*\[', lines[ln-1]):
                names.add(sm.group(1))
    return names

def main():
    # __PAIR128__(hi, lo) in '==' comparisons -> __pair128_eq (MSVC C has no 128-bit scalar compare)
    pair_pat = re.compile(r'if\s*\(\s*([^=]+?)\s*==\s*__PAIR128__\(\s*(0x[0-9A-Fa-f]+)LL?\s*,\s*(0x[0-9A-Fa-f]+)LL?\s*\)\s*\)')
    pair_rep = r'if ( __pair128_eq(*(const unsigned long long *)&(\1), *(const unsigned long long *)&(\1) + 1, \2, \3))'
    for f in [TU] + sorted(_g.glob('Source/Main/src/by_cluster/*.cpp')):
        s2 = open(f, encoding='utf-8', errors='replace').read()
        s2 = pair_pat.sub(pair_rep, s2)
        # xmmword macros are pointers; drop '&' at address-of sites
        s2 = re.sub(r'&\s*(xmmword_[0-9A-Fa-f]+)\b', r'\1', s2)
        # dword_/qword_ scalars used as name[0] -> plain name (header declares scalar)
        s2 = re.sub(r'\b((?:dword|qword|byte|word|off)_[0-9A-Fa-f]+)\b(?!\s*\[)', r'\1[0]', s2)
        if s2 != open(f, encoding='utf-8', errors='replace').read():
            open(f, 'w', encoding='utf-8').write(s2)
    for it in range(10):
        errs = run()
        idents = set(re.findall(r"use of undeclared identifier '([A-Za-z_][A-Za-z0-9_]*)'", errs))
        idents |= set(re.findall(r"error C2065: '([A-Za-z_][A-Za-z0-9_]*)': undeclared identifier", errs))
        subscripted = subscripted_names(errs)
        if not idents and not subscripted:
            print(f'round {it}: no undeclared/subscripted left; remaining errors: {errs.count("error:")}')
            return
        gh_path = 'Source/Main/src/globals.h'
        gh = open(gh_path).read()
        added = []
        # also scan all cluster cpps + TU for data symbols not yet declared
        for cf in [TU] + sorted(_g.glob('Source/Main/src/by_cluster/*.cpp')):
            for nm in re.findall(r'\b((?:dword|qword|unk|off|byte|word|xmmword)_[0-9A-Fa-f]{6,})\b', open(cf, encoding='utf-8', errors='replace').read()):
                idents.add(nm)
        for name in sorted(idents):
            if DATA_RE.match(name) and not re.search(rf'\b{re.escape(name)}\b', gh):
                t = TYPES[name.split('_')[0]]
                addr = '0x' + name.split('_', 1)[1].lower()
                if t == '__m128':
                    gh += f'extern unsigned char {name}_b[16];  // {addr}\n'
                else:
                    gh += f'extern {t} {name}[];  // {addr}\n'
                added.append(name)
            elif name in FUNC_EXTRA:
                imp = os.path.join(MOCK, 'imports_extra.h')
                s = open(imp).read()
                decl = f'extern long {name}();'
                if decl not in s:
                    # under MSVC the real prototypes come from csaudiointcsof.h; only add on Linux
                    s = s.replace('#if !defined(MOCK_WDK) || !defined(_MSC_VER)', f'{decl}\n#if !defined(MOCK_WDK) || !defined(_MSC_VER)')
                    open(imp, 'w').write(s)
                    added.append(name + ' (mock)')
        # subscripted -> all data decls are already arrays; just ensure decl exists
        for name in sorted(subscripted):
            if name.startswith('xmmword_'):
                if not re.search(rf'\b{re.escape(name)}_b\b', gh):
                    gh += f'extern unsigned char {name}_b[16];\n'
                    added.append(name + '_b (new)')
                continue
            if not re.search(rf'\bextern \w+ {re.escape(name)}\[', gh):
                t = TYPES.get(name.split('_')[0], 'ULONG')
                gh += f'extern {t} {name}[];\n'
                added.append(name + '[] (new)')
        # sanitize corrupted decls: 'extern T name[];X[]...' -> 'extern T name[];'
        gh = re.sub(r'(extern \w+ \w+\[\])[^;]*;[^\n]*;', r'\1;', gh)
        if added:
            open(gh_path, 'w').write(gh)
        print(f'round {it}: added {added}')
    print('done (max rounds)')

if __name__ == '__main__':
    main()
