// sub_140001270 @ 0x140001270  size=19
LONGLONG __fastcall sub_140001270(LONGLONG a1, int a2)
{
  void *v1 = *(void **)(a1 + 0x50);
  if ( v1 != nullptr )
    return sub_1400026B4((ULONGLONG *)v1, a2);
  else
    return (LONGLONG)0xC000000ELL;
}

