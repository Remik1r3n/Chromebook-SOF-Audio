// sub_140032A60 @ 0x140032a60  size=175
LONGLONG __fastcall sub_140032A60(LONGLONG a1, LONGLONG a2, unsigned int a3, LONGLONG a4)
{
  unsigned int v5; // ecx
  LONGLONG v6; // rdx
  LONGLONG v7; // r8
  int v8; // eax
  unsigned int v9; // edx
  LONGLONG v10; // rcx
  LONGLONG v11; // rax

  v5 = -1073741808;
  if ( *(ULONG *)(a2 + 36) >= 4u )
  {
    v6 = **(unsigned int **)(a2 + 40);
    if ( (unsigned int)v6 < a3 )
    {
      v7 = (unsigned int)v6;
      if ( *(ULONGLONG *)(a4 + 8 * v6) != 0 )
      {
        v8 = *(ULONG *)(a2 + 32);
        if ( (v8 & 0x200) != 0 )
        {
          return (unsigned int)DspSetPowerState(a2, 513, 0xFFFF);
        }
        else
        {
          v9 = *(ULONG *)(a2 + 48);
          if ( v9 != 0 )
          {
            if ( v9 >= 0x24 )
            {
              if ( (v8 & 1) != 0 )
              {
                _mm_lfence();
                v10 = *(ULONGLONG *)(a2 + 56);
                *(ULONG *)v10 = 36;
                *(ULONG *)(v10 + 4) = 1;
                v11 = *(ULONGLONG *)(a4 + 8 * v7);
                *(_OWORD *)(v10 + 8) = *(_OWORD *)v11;
                *(ULONGLONG *)(v10 + 24) = *(ULONGLONG *)(v11 + 16);
                *(ULONG *)(v10 + 32) = *(ULONG *)(v11 + 24);
                return 0;
              }
            }
            else
            {
              return (unsigned int)-1073741789;
            }
          }
          else
          {
            *(ULONG *)(a2 + 48) = 36;
            return (unsigned int)-2147483643;
          }
        }
      }
    }
  }
  return v5;
}

