#!/usr/bin/env python3
"""Fix Hex-Rays tail-call thunks that lost register forwarding (verified vs disassembly),
plus remaining mechanical classes. Idempotent-ish (exact string replace)."""
import re, glob, os

os.chdir(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
FILES = (['Source/Main/src/csaudiointcsof.c', 'Source/Main/src/decompiled_all.c']
         + glob.glob('Source/Main/src/by_cluster/*.cpp')
         + glob.glob('Source/Main/src/decompiled/*.c'))

PAIRS = [
    # thunk: sub rcx,8; jmp sub_140020DBC  (edx forwarded)
    ("""LONGLONG __fastcall sub_140020DB0(LONGLONG a1)
{
  return sub_140020DBC(a1 - 8);
}""",
     """LONGLONG __fastcall sub_140020DB0(LONGLONG a1, char a2)
{
  return (LONGLONG)sub_140020DBC((ULONGLONG *)(a1 - 8), a2);
}"""),
    # thunk: jmp sub_140031470 (rcx forwarded)
    ("""LONGLONG sub_140030B40()
{
  return sub_140031470();
}""",
     """LONGLONG __fastcall sub_140030B40(LONGLONG a1)
{
  sub_140031470(a1);
  return 0;
}"""),
    # call sites that dropped a1
    ("      return sub_14001863C();", "      return sub_14001863C(a1);"),
    ("    return sub_1400183DC();", "    return sub_1400183DC(a1);"),
    ("      return sub_140021B80();", "      return sub_140021B80(a1, a2, a3);"),
]

def process(path):
    s = open(path, encoding='utf-8', errors='replace').read()
    orig = s
    for a, b in PAIRS:
        s = s.replace(a, b)
    # (__m128)(ULONGLONG)x 标量广播强转 -> 指针拷贝（仅语法门禁语义）
    s = re.sub(r'\(__m128\)\((?:ULONGLONG|ULONG|LONGLONG|LONG|int|unsigned int|DWORD)\)\s*([A-Za-z_]\w*)',
               r'*(__m128 *)&\1', s)
    # (PHYSICAL_ADDRESS)-1LL 无括号形式
    s = re.sub(r'\(PHYSICAL_ADDRESS\)\s*(-?[A-Za-z0-9_]+(?:LL)?)', r'_PA(\1)', s)
    if s != orig:
        open(path, 'w', encoding='utf-8').write(s)
        return True
    return False

n = sum(1 for f in FILES if process(f))
print('fix_thunks applied to', n, 'files')
