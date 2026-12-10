// sub_1400011E0 @ 0x1400011e0  size=83
LONGLONG __fastcall sub_1400011E0(LONGLONG a1, unsigned int a2)
{
  ULONGLONG *v2; // rsi
  ULONGLONG *v4; // rdi
  LONGLONG result; // rax
  LONGLONG v6; // rcx

  v2 = (ULONGLONG *)(a1 + 96);
  v4 = *(ULONGLONG **)(a1 + 96);
  result = 0;
  while ( v4 != v2 && (int)result >= 0 )
  {
    v6 = v4[69];
    if ( v6 != 0 )
      result = (*(LONGLONG (__fastcall **)(LONGLONG, ULONGLONG))(*(ULONGLONG *)v6 + 32LL))(v6, a2);
    v4 = (ULONGLONG *)*v4;
  }
  return result;
}

