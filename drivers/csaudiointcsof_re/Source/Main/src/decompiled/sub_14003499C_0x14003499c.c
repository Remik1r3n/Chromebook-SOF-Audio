// sub_14003499C @ 0x14003499c  size=154
LONGLONG __fastcall sub_14003499C(LONGLONG a1, LONGLONG a2)
{
  int v3; // ecx
  bool v4; // zf

  v3 = -1073741808;
  if ( *(ULONG *)(a2 + 36) >= 4u && **(ULONG **)(a2 + 40) == 0 )
  {
    if ( (*(ULONG *)(a2 + 32) & 0x200) != 0 )
    {
      return (unsigned int)DspSetPowerState(a2, 513, 0xFFFF);
    }
    else
    {
      v3 = sub_140034134(a2, 4u, 0);
      if ( v3 >= 0 )
      {
        if ( (*(ULONG *)(a2 + 32) & 1) == 0 )
          return (unsigned int)-1073741808;
        _mm_lfence();
        v4 = *(ULONG *)(*(ULONGLONG *)(a2 + 24) + 8LL) == 59;
        _mm_lfence();
        if ( v4 )
        {
          **(ULONG **)(a2 + 56) = 4325376;
        }
        else
        {
          if ( *(ULONG *)(*(ULONGLONG *)(a2 + 24) + 8LL) != 60 )
            return (unsigned int)v3;
          _mm_lfence();
          **(ULONG **)(a2 + 56) = -1540096;
        }
        return 0;
      }
    }
  }
  return (unsigned int)v3;
}

