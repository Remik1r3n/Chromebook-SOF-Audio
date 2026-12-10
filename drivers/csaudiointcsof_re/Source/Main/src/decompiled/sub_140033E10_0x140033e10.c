// sub_140033E10 @ 0x140033e10  size=306
LONGLONG __fastcall sub_140033E10(LONGLONG a1, LONGLONG a2, LONGLONG a3, int a4, char a5, ULONGLONG *a6)
{
  ULONGLONG *v9; // rsi
  LONGLONG result; // rax
  LONGLONG v11; // rbp
  __m128 *PoolWithTag; // rax
  char *v13; // rdi

  *(ULONGLONG *)(a1 + 64) = 0;
  *(ULONG *)(a1 + 72) = 0;
  *(USHORT *)(a1 + 76) = 0;
  *(ULONGLONG *)(a1 + 80) = 0;
  *(ULONGLONG *)(a1 + 56) = 0;
  *(ULONG *)(a1 + 88) = 0;
  *(ULONGLONG *)(a1 + 40) = a3;
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 96));
  v9 = sub_140034058(a6);
  if ( v9 == nullptr )
    return 3221225473LL;
  *(ULONGLONG *)(a1 + 64) = a2;
  if ( a2 == 0 )
    return 3221225485LL;
  (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)a2 + 8LL))(a2);
  *(UCHAR *)(a1 + 76) = a5;
  *(ULONG *)(a1 + 72) = a4;
  *(ULONG *)(a1 + 84) = *((ULONG *)v9 + 2);
  v11 = *((USHORT *)v9 + 8);
  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, v11 + 18, 0x5352574Du);
  v13 = (char *)PoolWithTag;
  if ( byte_14002D960 != 0 || PoolWithTag == nullptr )
  {
    *(ULONGLONG *)(a1 + 56) = PoolWithTag;
    if ( PoolWithTag == nullptr )
      return 3221225626LL;
  }
  else
  {
    sub_140021A40(PoolWithTag, 0, v11 + 18);
    *(ULONGLONG *)(a1 + 56) = v13;
  }
  sub_140021C40(v13, (char *)v9, *((USHORT *)v9 + 8) + 18LL);
  result = sub_140033A48(*(ULONGLONG *)(a1 + 64), *(ULONG *)(a1 + 72), a1);
  if ( (int)result >= 0 )
    *(UCHAR *)(a1 + 77) = 1;
  return result;
}

