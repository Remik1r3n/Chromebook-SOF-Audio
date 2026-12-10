// sub_1400331E0 @ 0x1400331e0  size=304
LONGLONG __fastcall sub_1400331E0(LONGLONG a1, LONGLONG a2, LONGLONG a3, int (__fastcall ***a4)(ULONGLONG, void *, LONGLONG))
{
  LONGLONG v6; // rax
  ULONGLONG v8; // rsi
  __m128 *PoolWithTag; // rax
  __m128 *v10; // rdi

  *(ULONG *)(a1 + 32) = 0;
  *(ULONGLONG *)(a1 + 48) = 0;
  *(ULONGLONG *)(a1 + 56) = 0;
  *(ULONGLONG *)(a1 + 64) = 0;
  *(ULONGLONG *)(a1 + 200) = 0;
  *(ULONGLONG *)(a1 + 192) = 0;
  if ( *(ULONG *)(a1 + 228) <= 1u )
  {
    v6 = *(unsigned int *)(a1 + 36);
    if ( (ULONG)v6 == 0 )
      return 3221225860LL;
    v8 = 8 * v6;
    PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 8 * v6, 0x52574E4Du);
    v10 = PoolWithTag;
    if ( byte_14002D960 != 0 || PoolWithTag == nullptr )
    {
      *(ULONGLONG *)(a1 + 48) = PoolWithTag;
      if ( PoolWithTag == nullptr )
        return 3221225626LL;
    }
    else
    {
      sub_140021A40(PoolWithTag, 0, v8);
      *(ULONGLONG *)(a1 + 48) = v10;
    }
    if ( (**a4)(a4, &unk_1400234E0, a1 + 184) < 0 )
      *(ULONGLONG *)(a1 + 184) = 0;
  }
  if ( (**a4)(a4, &unk_1400234D0, a1 + 232) < 0 )
    *(ULONGLONG *)(a1 + 232) = 0;
  return 0;
}

