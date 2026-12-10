// sub_140001700 @ 0x140001700  size=41
LONGLONG __fastcall sub_140001700(LONGLONG a1)
{
  LONGLONG v2; // rcx

  v2 = *(ULONGLONG *)(a1 + 216);
  if ( v2 != 0 )
    return (*(LONGLONG (__fastcall **)(LONGLONG, ULONGLONG))(*(ULONGLONG *)v2 + 80LL))(v2, *(unsigned int *)(a1 + 228));
  else
    return 3221225486LL;
}

