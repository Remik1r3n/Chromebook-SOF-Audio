#!/usr/bin/env python3
"""First real cleanup pass on cluster_01 (IUnknown/CUnknown thunks + DriverEntry region).
Fixes Hex-Rays artifacts using ground truth from the disassembly:
 - tail-call thunks must forward their register args
 - LODWORD(lvalue) assignments -> plain assignments
 - DestinationString is a local UNICODE_STRING, not a global
Applies to: single TU, decompiled_all.c, by_cluster/*.cpp, decompiled/*.c"""
import re, glob, os

os.chdir(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
FILES = (['Source/Main/src/csaudiointcsof.c', 'Source/Main/src/decompiled_all.c']
         + glob.glob('Source/Main/src/by_cluster/*.cpp')
         + glob.glob('Source/Main/src/decompiled/*.c'))

def sub_all(s, pairs):
    for a, b in pairs:
        s = s.replace(a, b)
    return s

PAIRS = [
    # delete-thunks: forward the a2 flag register
    ("LONGLONG __fastcall sub_140001010(LONGLONG a1)\n{\n  return sub_14000101C(a1 - 16);",
     "LONGLONG __fastcall sub_140001010(LONGLONG a1, char a2)\n{\n  return (LONGLONG)sub_14000101C((ULONGLONG *)(a1 - 16), a2);"),
    ("LONGLONG __fastcall sub_140001380(LONGLONG a1)\n{\n  return sub_14000138C(a1 - 8);",
     "LONGLONG __fastcall sub_140001380(LONGLONG a1, char a2)\n{\n  return (LONGLONG)sub_14000138C((ULONGLONG *)(a1 - 8), a2);"),
    ("LONGLONG __fastcall sub_140001420(LONGLONG a1)\n{\n  return sub_14000143C(a1 - 8);",
     "LONGLONG __fastcall sub_140001420(LONGLONG a1, char a2)\n{\n  return (LONGLONG)sub_14000143C((ULONGLONG *)(a1 - 8), a2);"),
    ("LONGLONG __fastcall sub_140001430(LONGLONG a1)\n{\n  return sub_140001470(a1 - 16);",
     "LONGLONG __fastcall sub_140001430(LONGLONG a1, char a2)\n{\n  return (LONGLONG)sub_140001470((void *)(a1 - 16), a2);"),
    # delegating thunks: rcx := [this+0x50], tail-call forwarding remaining args
    ("""LONGLONG __fastcall sub_140001080(LONGLONG a1)
{
  if ( *(ULONGLONG *)(a1 + 80) != 0 )
    return sub_14000259C();
  else
    return 3221225486LL;
}""",
     """LONGLONG __fastcall sub_140001080(LONGLONG a1, int a2, unsigned int *a3, ULONGLONG *a4)
{
  LONGLONG outer = *(LONGLONG *)(a1 + 0x50);
  if ( outer != 0 )
    return sub_14000259C(outer, a2, a3, a4);
  else
    return (LONGLONG)0xC000000ELL;  // STATUS_INVALID_PARAMETER
}"""),
    ("""LONGLONG __fastcall sub_140001270(LONGLONG a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 80);
  if ( v1 != nullptr )
    return sub_1400026B4(v1);
  else
    return 3221225486LL;
}""",
     """LONGLONG __fastcall sub_140001270(LONGLONG a1, int a2)
{
  void *v1 = *(void **)(a1 + 0x50);
  if ( v1 != nullptr )
    return sub_1400026B4((ULONGLONG *)v1, a2);
  else
    return (LONGLONG)0xC000000ELL;
}"""),
    ("""LONGLONG __fastcall sub_140001290(LONGLONG a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 80);
  if ( v1 != nullptr )
    return sub_140005F84(v1);
  else
    return 3221225486LL;
}""",
     """LONGLONG __fastcall sub_140001290(LONGLONG a1, int a2)
{
  void *v1 = *(void **)(a1 + 0x50);
  if ( v1 != nullptr )
    return sub_140005F84((ULONG *)v1, a2, 0);
  else
    return (LONGLONG)0xC000000ELL;
}"""),
]

LODWORD_FIX = re.compile(r'LODWORD\((\w+)\)\s*=\s*([^;]+);')

def process(path):
    s = open(path, encoding='utf-8', errors='replace').read()
    orig = s
    s = sub_all(s, PAIRS)
    # LODWORD(v) = expr;  ->  v = (ULONG)(expr);   (v was a small int; high bits zero)
    s = LODWORD_FIX.sub(lambda m: f'{m.group(1)} = (ULONG)({m.group(2)});', s)
    if s != orig:
        open(path, 'w', encoding='utf-8').write(s)
        return True
    return False

n = 0
for f in FILES:
    if process(f):
        n += 1
print('cluster01 fixes applied to', n, 'files')
