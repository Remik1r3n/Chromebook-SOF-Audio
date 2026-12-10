// sub_1400347CC @ 0x1400347cc  size=130
LONGLONG __fastcall sub_1400347CC(LONGLONG a1, LONGLONG a2)
{
  unsigned int v3; // ecx
  int v4; // eax
  unsigned int v5; // edx
  LONGLONG v6; // rax

  v3 = -1073741808;
  if ( *(ULONG *)(a2 + 36) >= 4u && **(ULONG **)(a2 + 40) == 0 )
  {
    v4 = *(ULONG *)(a2 + 32);
    if ( (v4 & 0x200) != 0 )
    {
      return (unsigned int)DspSetPowerState(a2, 513, 0xFFFF);
    }
    else
    {
      v5 = *(ULONG *)(a2 + 48);
      if ( v5 != 0 )
      {
        if ( v5 >= 0x10 )
        {
          if ( (v4 & 1) != 0 )
          {
            v6 = *(ULONGLONG *)(a2 + 56);
            v3 = 0;
            *(ULONG *)v6 = 16;
            *(ULONG *)(v6 + 4) = 1;
            *(ULONGLONG *)(v6 + 8) = 0;
            *(ULONG *)(v6 + 12) = 0;
          }
        }
        else
        {
          return (unsigned int)-1073741789;
        }
      }
      else
      {
        *(ULONG *)(a2 + 48) = 16;
        return (unsigned int)-2147483643;
      }
    }
  }
  return v3;
}

