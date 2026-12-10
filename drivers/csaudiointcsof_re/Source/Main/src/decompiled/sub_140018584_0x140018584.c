// sub_140018584 @ 0x140018584  size=182
LONGLONG __fastcall sub_140018584(LONGLONG a1, char *a2)
{
  ULONGLONG *v4; // rcx
  ULONGLONG v5; // rbp
  __m128 *PoolWithTag; // rax
  char *v8; // rbx

  if ( (unsigned int)(*((ULONG *)a2 + 3) - 1) <= 0xF )
  {
    v4 = *(ULONGLONG **)(a1 + 3112);
    v5 = *(unsigned int *)a2;
    if ( v4 == nullptr )
    {
      PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, *(unsigned int *)a2, 0x5341534Du);
      v8 = (char *)PoolWithTag;
      if ( byte_14002D960 != 0 || PoolWithTag == nullptr )
      {
        *(ULONGLONG *)(a1 + 3112) = PoolWithTag;
        if ( PoolWithTag == nullptr )
          return 4294967284LL;
      }
      else
      {
        RtlFillMemory(PoolWithTag, 0, v5);
        *(ULONGLONG *)(a1 + 3112) = v8;
      }
      RtlCopyMemory(v8, a2, *(unsigned int *)a2);
      return 0;
    }
    if ( (unsigned int)RtlCompareMemory(v4, (LONGLONG)a2, (unsigned int)v5) == 0 )
      return 0;
  }
  return 4294967274LL;
}

