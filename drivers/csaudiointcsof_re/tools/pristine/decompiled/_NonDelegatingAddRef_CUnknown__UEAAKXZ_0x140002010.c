// ?NonDelegatingAddRef@CUnknown@@UEAAKXZ @ 0x140002010  size=8
LONGLONG __fastcall CUnknown::NonDelegatingAddRef(CUnknown *this)
{
  _InterlockedIncrement((volatile signed LONG *)&this->INonDelegatingUnknown);
  return LODWORD(this->lpVtbl);
}

