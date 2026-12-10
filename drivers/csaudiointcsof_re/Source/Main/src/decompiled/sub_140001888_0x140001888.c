// AllocatePoolObject @ 0x140001888  size=74
__m128 *__fastcall AllocatePoolObject(SIZE_T NumberOfBytes, int a2, ULONG a3)
{
  __m128 *PoolWithTag; // rax
  __m128 *v5; // rbx

  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)(a2 | 0x400), NumberOfBytes, a3);
  v5 = PoolWithTag;
  if ( byte_14002D960 == 0 && PoolWithTag != nullptr )
    sub_140021A40(PoolWithTag, 0, NumberOfBytes);
  return v5;
}

