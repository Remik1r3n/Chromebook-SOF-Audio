// sub_140001290 @ 0x140001290  size=23
LONGLONG __fastcall sub_140001290(LONGLONG a1, int a2)
{
  void *v1 = *(void **)(a1 + 0x50);
  if ( v1 != nullptr )
    return sub_140005F84((ULONG *)v1, a2, 0);
  else
    return (LONGLONG)0xC000000ELL;
}

