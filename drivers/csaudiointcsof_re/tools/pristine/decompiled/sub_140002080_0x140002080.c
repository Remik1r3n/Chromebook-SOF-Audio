// sub_140002080 @ 0x140002080  size=47
LONGLONG __fastcall sub_140002080(volatile signed LONG *a1)
{
  if ( _InterlockedExchangeAdd(a1 + 2, 0xFFFFFFFF) != 1 )
    return *((unsigned int *)a1 + 2);
  ++*((ULONG *)a1 + 2);
  (*(void (__fastcall **)(volatile signed LONG *, LONGLONG))(*(ULONGLONG *)a1 + 24LL))(a1, 1);
  return 0;
}

