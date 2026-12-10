#!/usr/bin/env python3
"""Consolidated, paren-safe cleanup of raw Hex-Rays output.
Run AFTER decompile_all.py + gen_project.py, BEFORE split_clusters.py.
Order matters; every transform below is paren-balanced by construction."""
import re, glob, os, sys

os.chdir(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
FILES = (glob.glob('Source/Main/src/decompiled/*.c')
         + ['Source/Main/src/decompiled_all.c'])

DATA_SYM = r'(?:unk|byte|word|dword|qword|off|xmmword)_[0-9A-Fa-f]{6,}'

def rename(s):
    return s  # 精准还原：保留原始 csaudiointcsof / CsAudioIntcSOF（硬件 ID 与运行时字符串均不变）

def clean_text(s):
    # IDA 伪影：定义带 a1、调用不带参 -> 补上 a1
    s = s.replace('sub_1400183DC()', 'sub_1400183DC(a1)')
    # (__m128)xmmword_X  ->  xmmword_X[0]   (xmmword 全局声明为数组)
    s = re.sub(r'\(__m128\)\s*(xmmword_[0-9A-Fa-f]+)', r'\1[0]', s)
    s = re.sub(r'[\x00-\x08\x0b\x0c\x0e-\x1f]', '', s)
    # RET (__fastcall **__fastcall name(args))()  ->  RET __fastcall name(args)
    s = re.sub(r'(?m)^([A-Za-z_]\w[\w\s\*]*?)\(__fastcall\s*\*+\s*__fastcall\s+(\w+)\(([^)]*)\)\)\(\)',
               r'\1 __fastcall \2(\3)', s)
    s = rename(s)
    # C++ mangled names -> plain identifiers
    s = re.sub(r'\?(\w+)@(\w+)@@\w+', r'\1_\2', s)
    s = re.sub(r'\b(\w+)::(\w+)\b', r'\1_\2', s)
    # type aliases
    s = re.sub(r'\bsigned\s+(LONGLONG|ULONGLONG|LONG|ULONG|SHORT|USHORT|CHAR|UCHAR|int|__int\d+)\b', r'\1', s)
    s = re.sub(r'\bunsigned\s+(SHORT|USHORT)\b', 'USHORT', s)
    s = re.sub(r'\bunsigned\s+(LONG|ULONG|DWORD)\b', 'ULONG', s)
    s = re.sub(r'\bunsigned\s+(CHAR|UCHAR|BYTE)\b', 'UCHAR', s)
    s = re.sub(r'\bunsigned __int8\b', 'UCHAR', s)
    s = re.sub(r'\b__int8\b', 'char', s)
    s = re.sub(r'\bunsigned __int16\b', 'USHORT', s)
    s = re.sub(r'\bunsigned __int32\b', 'ULONG', s)
    s = re.sub(r'\bunsigned __int64\b', 'ULONGLONG', s)
    s = re.sub(r'\b__int128\b', '_OWORD', s)
    s = re.sub(r'\bunsigned LONGLONG\b', 'ULONGLONG', s)
    s = re.sub(r'\bunsigned LONG\b', 'ULONG', s)
    s = re.sub(r'\bthis\b', 'This', s)
    s = re.sub(r'\breturn\s*\(\s*\)', 'ret_', s)
    s = re.sub(r'(\bvoid\s+)ret_\s*\{', r'\1ret_()\n{', s)
    s = s.replace('(_UNKNOWN *)', '(void *)')
    return s

def fix_cpuid_block(body):
    """body = one function body (starts at signature line)."""
    if '__asm' not in body and not re.search(r'\b_RAX\b', body):
        return body
    body = re.sub(r'_RAX\s*=\s*([^;]+);\s*\n\s*__asm\s*\{\s*cpuid\s*\}',
                  lambda m: f'__cpuid(cpuinfo, (int)({m.group(1).strip()}));', body)
    body = re.sub(r'__asm\s*\{\s*cpuid\s*\}', '__cpuid(cpuinfo, cpuinfo_leaf);', body)
    body = re.sub(r'__asm\s*\{\s*xgetbv\s*\}', 'cpuinfo[0] = (int)_xgetbv(0);', body)
    body = re.sub(r'\b_RAX\b', 'cpuinfo[0]', body)
    body = re.sub(r'\b_RBX\b', 'cpuinfo[1]', body)
    body = re.sub(r'\b_RCX\b', 'cpuinfo[2]', body)
    body = re.sub(r'\b_RDX\b', 'cpuinfo[3]', body)
    if 'cpuinfo' in body and 'int cpuinfo[4]' not in body:
        body = re.sub(r'(\{)', r'\1\n  int cpuinfo[4]; int cpuinfo_leaf;', body, count=1)
    return body

def fix_lvalues(s):
    s = re.sub(r'\bLODWORD\(([\w\]\[\.]+)\)\s*=\s*([^;]+);',
               lambda m: f'{m.group(1)} = (ULONG)({m.group(2)});', s)
    s = re.sub(r'\bLOBYTE\(([\w\]\[\.]+)\)\s*=\s*([^;]+);',
               lambda m: f'{m.group(1)} = (UCHAR)({m.group(2)});', s)
    s = re.sub(r'\bLOWORD\(([\w\]\[\.]+)\)\s*=\s*([^;]+);',
               lambda m: f'{m.group(1)} = (USHORT)({m.group(2)});', s)
    s = re.sub(r'\bHIWORD\(([\w\]\[\.]+)\)\s*=\s*([^;]+);',
               lambda m: f'{m.group(1)} = (USHORT)({m.group(2)});', s)
    s = re.sub(r'\bHIDWORD\(([\w\]\[\.]+)\)\s*=\s*([^;]+);',
               lambda m: f'{m.group(1)} = ((ULONGLONG)(ULONG){m.group(1)}) | ((ULONGLONG)({m.group(2)}) << 32);', s)
    # *(T *)&x = e;  ->  x = e;   (T integer type, x scalar/struct member)
    s = re.sub(r'\*\((?:unsigned long long|ULONGLONG|long long|LONGLONG|ULONG|unsigned int|LONG|int)\s*\*\)\s*&\s*([A-Za-z_]\w*(?:\[[^\]]*\])?(?:\.\w+)*)\s*=\s*([^;]+);',
               lambda m: f'{m.group(1)} = ({m.group(2)});', s)
    return s

def fix_dwordn(s):
    s = re.sub(r'\bDWORD([0-3])\(([\w\]\[\.]+)\)\s*=\s*([^;]+);',
               lambda m: f'((ULONG *)&{m.group(2)})[{m.group(1)}] = ({m.group(3)});', s)
    s = re.sub(r'\bWORD(\d)\(([\w\]\[\.]+)\)\s*=\s*([^;]+);',
               lambda m: f'((USHORT *)&{m.group(2)})[{m.group(1)}] = ({m.group(3)});', s)
    s = re.sub(r'\bBYTE(\d+)\(([\w\]\[\.]+)\)\s*=\s*([^;]+);',
               lambda m: f'((UCHAR *)&{m.group(2)})[{m.group(1)}] = ({m.group(3)});', s)
    return s

OWORD_VARS = set()
def fix_oword_assign(body):
    # 只处理 __m128/__m128i 联合体变量被当标量赋值的情况（_OWORD 现在是标量 typedef）
    vars_ = set(re.findall(r'(?m)^\s*(?:__m128|__m128i)\s+\*?([A-Za-z_]\w*)', body))
    STRUCT_T = r'(?:struct\s+_\w+|UNICODE_STRING|LARGE_INTEGER|PHYSICAL_ADDRESS|EXCEPTION_RECORD|OSVERSIONINFOW|PUNICODE_STRING)'
    for m in re.finditer(rf'(?m)^\s*({STRUCT_T})\s+(\*?)([A-Za-z_]\w*)\s*;', body):
        ptr, v = m.group(2), m.group(3)
        if ptr or m.group(1) == 'PUNICODE_STRING':
            body = re.sub(rf'(?m)^(\s*)\*{v}\s*=\s*0\s*;', rf'\1memset({v}, 0, sizeof(*{v}));', body)
        else:
            body = re.sub(rf'(?m)^(\s*){v}\s*=\s*0\s*;', rf'\1memset(&{v}, 0, sizeof({v}));', body)
            body = re.sub(rf'(?m)^(\s*)\*{v}\s*=\s*0\s*;', rf'\1memset(&{v}, 0, sizeof({v}));', body)
    # 函数签名里的结构体指针形参: PUNICODE_STRING name, ...
    sig = re.search(r'\w+\s*\(([^)]*)\)', body)
    if sig:
        for m in re.finditer(rf'\b(PUNICODE_STRING)\s+([A-Za-z_]\w*)', sig.group(1)):
            v = m.group(2)
            body = re.sub(rf'(?m)^(\s*)\*{v}\s*=\s*0\s*;', rf'\1memset({v}, 0, sizeof(*{v}));', body)
    if not vars_:
        return body
    for v in vars_:
        def _r1(m, v=v):
            lhs = m.group(1).strip()
            return m.group(0) if lhs in vars_ else f'{m.group(1)} = *(ULONG *)&{v};'
        body = re.sub(rf'(?m)^(\s*[A-Za-z_]\w*)\s*=\s*{v}\s*;', _r1, body)
        body = re.sub(rf'(?m)^(\s*{v})\s*=\s*0\s*;', r'\1; memset(&\1, 0, sizeof(\1));', body)
        body = re.sub(rf'(?m)^(\s*){v}\s*=\s*\*\(ULONG \*\)\s*&\s*([A-Za-z_]\w*)\s*;',
                      rf'\1memcpy(&{v}, &\2, sizeof(ULONG));', body)
    return body

def fix_union_zero(s):
    s = re.sub(r'\*\((_OWORD|__m128|__m128i)\s*\*\)\s*([^=]+)=\s*0\s*;',
               r'*(\1 *)\2 = (\1){0};', s)
    return s

def fix_pa_arith(body):
    for m in re.finditer(r'(?m)^\s*PHYSICAL_ADDRESS\s+([A-Za-z_]\w*)\s*;', body):
        v = m.group(1)
        body = re.sub(rf'\+\s*{v}\s*(?=[-+])', f'+ {v}.QuadPart ', body)
    return body

def fix_pa_cast(s):
    s = re.sub(r'\(PHYSICAL_ADDRESS\)\s*\(([^()]*(?:\([^()]*\))?[^()]*)\)',
               r'_PA(\1)', s)
    return s

def fix_xmmword_assign(s):
    # *ptr = xmmword_XXX;  ->  *(_OWORD *)ptr = *(_OWORD *)&xmmword_XXX;
    s = re.sub(r'(?m)^(\s*(?:\*\s*)?[A-Za-z_]\w*(?:\[[^\]]*\])*)\s*=\s*(xmmword_[0-9A-Fa-f]{6,})\s*;',
               r'\1 = *(_OWORD *)&\2;', s)
    # v = xmmword_XXXX;  (v 是标量/_OWORD)  ->  v = *(_OWORD *)&xmmword_XXXX;
    s = re.sub(r'(?m)^(\s*[A-Za-z_]\w*)\s*=\s*(xmmword_[0-9A-Fa-f]{6,})\s*;',
               r'\1 = *(_OWORD *)&\2;', s)
    # *(_OWORD *)X = xmmword_XXXX;
    s = re.sub(r'\*\(_OWORD \*\)\s*([^=]+)=\s*(xmmword_[0-9A-Fa-f]{6,})\s*;',
               r'*(_OWORD *)\1 = *(_OWORD *)&\2;', s)
    return s

def fix_m128(s):
    s = re.sub(r'\(__m128\)\s*(v\d+)\s*;', r'*(__m128 *)&\1;', s)
    s = re.sub(r'([A-Za-z_]\w*)\s*=\s*\*\(__m128 \*\)\s*&[^A-Za-z0-9_]*;', r'\1 = *(__m128 *)&v469;', s)
    if re.search(r'return \*\(__m128 \*\)\s*&[^A-Za-z0-9_]*;', s):
        s = re.sub(r'return \*\(__m128 \*\)\s*&[^A-Za-z0-9_]*;', 'return *(__m128 *)&_g_ret128;', s)
        s = 'static __m128 _g_ret128;\n' + s
    return s

def fix_ptrdiff(s):
    # X - &data_sym   ->   (char *)X - (char *)&sym   (both casts self-balanced)
    s = re.sub(rf'\b([A-Za-z_]\w*)\s*-\s*&({DATA_SYM})\b',
               r'((char *)\1 - (char *)&\2)', s)
    # &data_sym - X
    s = re.sub(rf'&({DATA_SYM})\s*-\s*([A-Za-z_]\w*)\b',
               r'((char *)&\1 - (char *)\2)', s)
    # (char *)X + ident -> (char *)X + (long)ident
    s = re.sub(r'(\(char \*\)\s*[A-Za-z_]\w*)\s*\+\s*([A-Za-z_]\w+)(?!\s*\()', r'\1 + (long)\2', s)
    # char* + char* 非法 -> char* + (long)char*
    s = re.sub(r'(\(char \*\)\s*[A-Za-z_]\w*)\s*\+\s*\(char \*\)\s*([A-Za-z_&]\w*)',
               r'\1 + (long)(char *)\2', s)
    s = s.replace('+ (char *)', '+ (long)(char *)')
    return s

def inject_vars(body):
    body = re.sub(r'(?m)^\s*LONGLONG v\d+;  // auto-injected\n', '', body)
    body = re.sub(r'(?m)^\s*LONGLONG [A-Z];  // auto-injected\n', '', body)
    body = re.sub(r'(?m)^\s*LONGLONG \d+;  // auto-injected\n', '', body)
    used = set(re.findall(r'\bv\d+\b', body)) | set(re.findall(r'(?<![A-Za-z0-9_])[A-Z](?![A-Za-z0-9_])', body))
    declared = set()
    # 函数形参名
    sig = re.search(r'\w+\s*\(([^)]*)\)', body)
    if sig:
        for prm in re.findall(r'[A-Za-z_]\w*(?:\s*\[[^\]]*\])*\s*$', sig.group(1)):
            pass
        declared |= set(re.findall(r'([A-Za-z_]\w*)\s*(?:\[[^\]]*\])*(?=[,)]|$)', sig.group(1)))
    for m in re.finditer(r'(?m)^\s*(?:const\s+|volatile\s+|struct\s+|unsigned\s+|signed\s+)*[A-Za-z_]\w*[\s\*]+\b(v\d+|[A-Z])\b[^;]*;', body):
        declared.add(m.group(1))
    # 函数指针声明: LONGLONG (*v3)(void);
    for m in re.finditer(r'(?m)^\s*[A-Za-z_][\w\s\*]*\(\s*(?:__fastcall\s+|__cdecl\s+|__stdcall\s+)?\*+\s*(v\d+|[A-Z])\s*\)', body):
        declared.add(m.group(1))
    missing = sorted(used - declared)
    if missing:
        ins = ''.join(f'  LONGLONG {n};  // auto-injected\n' for n in missing)
        body = re.sub(r'(\{)', r'\1\n' + ins, body, count=1)
    return body

def process(path):
    s = open(path, encoding='utf-8', errors='replace').read()
    s = clean_text(s)
    # per-function blocks: headers are '// ===== name @ 0x... =====' (TU) or '// name @ 0x... size=' (per-func)
    parts = re.split(r'(?m)^(// (?:===== |\w).*)$', s)
    if len(parts) > 1:
        out = [parts[0]]
        i = 1
        while i < len(parts):
            body = parts[i + 1] if i + 1 < len(parts) else ''
            body = fix_cpuid_block(body)
            body = fix_oword_assign(body)
            body = fix_pa_arith(body)
            body = inject_vars(body)
            out.append(parts[i]); out.append(body)
            i += 2
        s = ''.join(out)
    else:
        s = inject_vars(fix_oword_assign(fix_cpuid_block(s)))
    s = fix_lvalues(s)
    s = fix_dwordn(s)
    s = fix_union_zero(s)
    s = fix_pa_cast(s)
    s = fix_xmmword_assign(s)
    s = fix_m128(s)
    s = fix_ptrdiff(s)
    s = re.sub(r'(?m)^(\s*)((?:qword|dword|unk)_[0-9A-Fa-f]{6,})\(([^;]*)\);',
               lambda m: (m.group(1) + '((void (__fastcall *)(void))' + m.group(2) + ')();'
                          if not m.group(3).strip()
                          else m.group(1) + '((void (__fastcall *)(LONGLONG, ...))' + m.group(2) + ')(' + m.group(3) + ');'), s)
    open(path, 'w', encoding='utf-8').write(s)

n = 0
for f in FILES:
    process(f)
    n += 1
print('clean.py processed', n, 'files')
