// sub_14000172C @ 0x14000172c  size=41
LONGLONG __fastcall sub_14000172C(LONGLONG a1)
{
  LONGLONG v2; // rcx

  v2 = *(ULONGLONG *)(a1 + 216);
  if ( v2 != 0 )
    return (*(LONGLONG (__fastcall **)(LONGLONG, ULONGLONG))(*(ULONGLONG *)v2 + 88LL))(v2, *(unsigned int *)(a1 + 228));
  else
    return 3221225486LL;
}

