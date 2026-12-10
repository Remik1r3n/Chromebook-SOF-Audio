// __security_check_cookie @ 0x1400219a0  size=30
void __cdecl _security_check_cookie(uintptr_t StackCookie)
{
  LONGLONG v1; // rcx

  if ( StackCookie != _security_cookie )
ReportFailure:
    _report_gsfailure(StackCookie);
  v1 = __ROL8__(StackCookie, 16);
  if ( (USHORT)v1 != 0 )
  {
    StackCookie = __ROR8__(v1, 16);
    goto ReportFailure;
  }
}

