// sub_1400010E0 @ 0x1400010e0  size=16
LONGLONG __fastcall sub_1400010E0(LONGLONG a1, unsigned int a2)
{
  LONGLONG v2; // rcx

  v2 = *(ULONGLONG *)(a1 + 80);
  if ( v2 == 0 )
    return 0;
  if ( a2 >= 0x14 )
    return 0;
  _mm_lfence();
  return *(unsigned int *)(v2 + 4LL * a2 + 2804);
}

