// CUnknown_NonDelegatingQueryInterface @ 0x140002020  size=81
LONGLONG __fastcall CUnknown_NonDelegatingQueryInterface(LONGLONG a1, ULONGLONG *a2, LONGLONG *a3)
{
  int v4; // eax
  int v5; // eax
  LONGLONG v6; // rcx

  v4 = *a2 == 0 && a2[1] == 0x4600000000C00000LL;
  v5 = -v4;
  v6 = a1 & -(LONGLONG)(v5 != 0);
  *a3 = v6;
  if ( (a1 & -(LONGLONG)(v5 != 0)) == 0 )
    return 3221225485LL;
  (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v6 + 8LL))(v6);
  return 0;
}

