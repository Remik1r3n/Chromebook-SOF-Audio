// sub_140001180 @ 0x140001180  size=30
LONGLONG __fastcall sub_140001180(LONGLONG a1, int a2, int a3, int a4, SHORT a5)
{
  LONGLONG v5; // rcx

  v5 = *(ULONGLONG *)(a1 + 80);
  if ( v5 != 0 )
    return sub_140002768(v5, a2, a3, a4, a5);
  else
    return 3221225486LL;
}

