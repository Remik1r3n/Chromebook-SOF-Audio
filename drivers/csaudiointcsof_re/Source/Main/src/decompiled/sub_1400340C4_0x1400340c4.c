// DspSetPowerState @ 0x1400340c4  size=110
LONGLONG __fastcall DspSetPowerState(LONGLONG a1, int a2, int a3)
{
  unsigned int v3; // eax
  LONGLONG v4; // r9
  LONGLONG result; // rax
  _OWORD v6; // xmm0

  v3 = *(ULONG *)(a1 + 48);
  if ( v3 < 0x28 )
  {
    if ( v3 < 4 )
    {
      *(ULONG *)(a1 + 48) = 0;
      return 3221225507LL;
    }
    else
    {
      **(ULONG **)(a1 + 56) = a2;
      *(ULONG *)(a1 + 48) = 4;
      return 0;
    }
  }
  else
  {
    v4 = *(ULONGLONG *)(a1 + 56);
    result = 0;
    *(ULONG *)v4 = a2;
    *(ULONG *)(v4 + 4) = 40;
    if ( a3 == 0xFFFF )
    {
      v6 = *(_OWORD *)&xmmword_140023940;
      a3 = 0;
    }
    else
    {
      v6 = *(_OWORD *)&xmmword_140023950;
    }
    *(_OWORD *)(v4 + 8) = v6;
    *(ULONG *)(v4 + 24) = a3;
    *(ULONGLONG *)(v4 + 28) = 0;
    *(ULONG *)(v4 + 36) = 0;
    *(ULONG *)(a1 + 48) = 40;
  }
  return result;
}

