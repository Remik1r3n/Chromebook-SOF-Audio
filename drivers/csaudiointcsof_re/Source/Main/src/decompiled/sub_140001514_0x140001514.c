// sub_140001514 @ 0x140001514  size=59
LONGLONG __fastcall sub_140001514(LONGLONG a1, LONGLONG a2, LONGLONG a3)
{
  LONGLONG v5; // rcx

  v5 = *(ULONGLONG *)(a1 + 216);
  if ( v5 != 0 )
    return (*(LONGLONG (__fastcall **)(LONGLONG, ULONGLONG, LONGLONG, LONGLONG))(*(ULONGLONG *)v5 + 96LL))(
             v5,
             *(unsigned int *)(a1 + 228),
             a2,
             a3);
  else
    return 3221225486LL;
}

