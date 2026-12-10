// sub_1400329CC @ 0x1400329cc  size=147
LONGLONG __fastcall sub_1400329CC(LONGLONG a1, LONGLONG a2, unsigned int a3, LONGLONG a4, int a5)
{
  unsigned int v6; // ecx
  LONGLONG v7; // rdx
  int v8; // eax
  unsigned int v9; // edx
  LONGLONG v10; // rcx

  v6 = -1073741808;
  if ( *(ULONG *)(a2 + 36) >= 4u )
  {
    v7 = **(unsigned int **)(a2 + 40);
    if ( (unsigned int)v7 < a3 && *(ULONGLONG *)(a4 + 8 * v7) != 0 )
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
          if ( v9 >= 0x10 )
          {
            if ( (v8 & 1) != 0 )
            {
              v10 = *(ULONGLONG *)(a2 + 56);
              *(ULONG *)v10 = 16;
              *(ULONG *)(v10 + 4) = 1;
              *(ULONGLONG *)(v10 + 8) = 0;
              *(ULONG *)(v10 + 12) = a5;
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
          *(ULONG *)(a2 + 48) = 16;
          return (unsigned int)-2147483643;
        }
      }
    }
  }
  return v6;
}

