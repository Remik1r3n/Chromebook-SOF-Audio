// sub_1400010A0 @ 0x1400010a0  size=16
LONGLONG __fastcall sub_1400010A0(LONGLONG a1, int a2, int *a3, ULONG *a4)
{
  LONGLONG v4; // rcx
  int v6; // edx
  LONGLONG v7; // rax

  v4 = *(ULONGLONG *)(a1 + 80);
  if ( v4 == 0 )
    return 0;
  if ( a2 != 0 )
  {
    if ( ((a2 - 1) & 0xFFFFFFFD) == 0 && *(ULONG *)(v4 + 2572) != 0 )
    {
      *a3 = *(unsigned __int8 *)(32LL * *(unsigned __int8 *)(v4 + 2597) + v4 + 2632);
      v7 = *(unsigned __int8 *)(v4 + 2597);
LABEL_9:
      *a4 = *(ULONG *)(32 * v7 + v4 + 2628);
      return 1;
    }
    if ( a2 == 2 && *(ULONG *)(v4 + 2576) != 0 )
    {
      *a3 = *(unsigned SHORT *)(v4 + 2798);
      *a4 = 32;
      return 1;
    }
  }
  else if ( *(ULONG *)(v4 + 2568) != 0 )
  {
    if ( *(ULONG *)(v4 + 2904) != 0 )
      v6 = *(unsigned __int8 *)(32LL * *(unsigned __int8 *)(v4 + 2596) + v4 + 2632);
    else
      v6 = 2;
    *a3 = v6;
    v7 = *(unsigned __int8 *)(v4 + 2596);
    goto LABEL_9;
  }
  return 0;
}

