// sub_1400014A4 @ 0x1400014a4  size=75
LONGLONG __fastcall sub_1400014A4(LONGLONG a1, ULONGLONG *a2)
{
  LONGLONG v3; // rcx

  v3 = *(ULONGLONG *)(a1 + 216);
  if ( v3 != 0 )
    return (*(LONGLONG (__fastcall **)(LONGLONG, ULONGLONG, ULONGLONG, ULONGLONG, USHORT))(*(ULONGLONG *)v3 + 72LL))(
             v3,
             *(unsigned int *)(a1 + 228),
             a2[6],
             a2[5],
             *(USHORT *)(a2[7] + 18LL));
  else
    return 3221225486LL;
}

