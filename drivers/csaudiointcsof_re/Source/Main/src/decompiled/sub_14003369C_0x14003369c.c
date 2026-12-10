// sub_14003369C @ 0x14003369c  size=133
LONGLONG __fastcall sub_14003369C(LONGLONG a1, LONGLONG a2)
{
  int v2; // ecx
  unsigned int v5; // ecx
  unsigned int v6; // edx
  LONGLONG v7; // rcx

  v2 = *(ULONG *)(a2 + 32);
  if ( (v2 & 0x200) != 0 )
    return DspSetPowerState(a2, *(unsigned int *)(*(ULONGLONG *)(a2 + 24) + 12LL), 0xFFFF);
  if ( *(ULONG *)(a2 + 36) < 8u )
    return 3221225485LL;
  if ( (v2 & 1) == 0 )
    return 3221225488LL;
  v5 = *(ULONG *)(a2 + 48);
  v6 = 0;
  if ( v5 != 0 )
  {
    if ( v5 < 0x28 )
      return 3221225507LL;
    v7 = *(ULONGLONG *)(a2 + 56);
    *(_OWORD *)(v7 + 8)  = *(_OWORD *)&xmmword_140023D60;
    *(_OWORD *)(v7 + 24)  = *(_OWORD *)&xmmword_140023D70;
    *(ULONG *)v7 = 40;
    *(ULONG *)(v7 + 4) = 2;
  }
  else
  {
    v6 = -2147483643;
  }
  *(ULONG *)(a2 + 48) = 40;
  return v6;
}

