// sub_1400010B0 @ 0x1400010b0  size=16
LONGLONG __fastcall sub_1400010B0(LONGLONG a1)
{
  LONGLONG v1; // rcx

  v1 = *(ULONGLONG *)(a1 + 80);
  if ( v1 != 0 )
    return *(unsigned int *)(v1 + 2884);
  else
    return 0;
}

