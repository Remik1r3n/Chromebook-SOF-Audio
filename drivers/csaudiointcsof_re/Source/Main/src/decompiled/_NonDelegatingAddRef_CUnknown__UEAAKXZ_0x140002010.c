// NonDelegatingAddRef_CUnknown @ 0x140002010  size=8
LONGLONG __fastcall CUnknown_NonDelegatingAddRef(CUnknown *This)
{
  _InterlockedIncrement((volatile LONG *)&This->INonDelegatingUnknown);
  return LODWORD(This->lpVtbl);
}

