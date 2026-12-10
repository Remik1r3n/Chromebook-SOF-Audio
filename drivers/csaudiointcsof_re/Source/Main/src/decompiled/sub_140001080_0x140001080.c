// sub_140001080 @ 0x140001080  size=19
LONGLONG __fastcall sub_140001080(LONGLONG a1, int a2, unsigned int *a3, ULONGLONG *a4)
{
  LONGLONG outer = *(LONGLONG *)(a1 + 0x50);
  if ( outer != 0 )
    return sub_14000259C(outer, a2, a3, a4);
  else
    return (LONGLONG)0xC000000ELL;  // STATUS_INVALID_PARAMETER
}

