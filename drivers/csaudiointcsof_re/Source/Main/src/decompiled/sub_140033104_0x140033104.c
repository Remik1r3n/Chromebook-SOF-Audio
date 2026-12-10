// sub_140033104 @ 0x140033104  size=131
LONGLONG __fastcall sub_140033104(LONGLONG a1, ULONGLONG a2, _OWORD *a3)
{
  unsigned int v3; // r10d
  ULONGLONG v4; // r9
  LONGLONG v5; // rdx
  LONGLONG v6; // rax

  *a3 = *(_OWORD *)&xmmword_140023D40;
  if ( a2 >= 8 )
  {
    v3 = 0;
    v4 = a2 - 8;
    v5 = a1 + 8;
    if ( *(ULONG *)(a1 + 4) == 0 )
      return 0;
    while ( v4 >= 0x18 )
    {
      if ( *(ULONGLONG *)(v5 + 8) != 0x419B5F46E1F89EB5LL || *(ULONGLONG *)(v5 + 16) != 0x184B97067FF7B96LL )
        return 3221225659LL;
      if ( v4 < 0x28 || *(ULONG *)v5 != 40 )
        return 3221225485LL;
      ++v3;
      *a3 = *(_OWORD *)(v5 + 24);
      v6 = (*(ULONG *)v5 + 7) & 0xFFFFFFF8;
      v5 += v6;
      v4 -= v6;
      if ( v3 >= *(ULONG *)(a1 + 4) )
        return 0;
    }
  }
  return 3221225485LL;
}

