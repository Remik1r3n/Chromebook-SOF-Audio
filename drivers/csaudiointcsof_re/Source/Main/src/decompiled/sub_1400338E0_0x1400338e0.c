// sub_1400338E0 @ 0x1400338e0  size=228
LONGLONG __fastcall sub_1400338E0(LONGLONG a1, LONGLONG a2)
{
  LONGLONG result; // rax
  unsigned int *v5; // rsi
  int v6; // ecx
  unsigned int v7; // edx
  LONGLONG v8; // rbx
  LONGLONG v9; // r8

  if ( *(ULONG *)(a2 + 36) < 8u )
    return 3221225485LL;
  v5 = *(unsigned int **)(a2 + 40);
  if ( sub_1400016B8(a1, *v5) || sub_140001670(a1, *v5) )
  {
    v6 = *(ULONG *)(a2 + 32);
    result = 0;
    if ( (v6 & 0x200) != 0 )
      return DspSetPowerState(a2, *(ULONG *)(*(ULONGLONG *)(a2 + 24) + 12LL), 0xFFFF);
    v7 = *(ULONG *)(a2 + 48);
    if ( v7 == 0 )
    {
      *(ULONG *)(a2 + 48) = 104;
      return 2147483653LL;
    }
    if ( v7 < 0x68 )
      return 3221225507LL;
    if ( (v6 & 1) != 0 )
    {
      result = 3221225488LL;
    }
    else if ( (v6 & 2) != 0 )
    {
      v8 = *(ULONGLONG *)(a2 + 56);
      v9 = (UCHAR)(sub_140001670(a1, *v5));
      result = sub_140033310(a1, *v5, v9, v8);
    }
  }
  else
  {
    result = sub_140001628(a1, *v5) ? -1073741637 : -1073741811;
  }
  _mm_lfence();
  return result;
}

