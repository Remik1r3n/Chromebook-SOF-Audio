// sub_140002438 @ 0x140002438  size=304
LONGLONG __fastcall sub_140002438(LONGLONG a1, LONGLONG a2, LONGLONG a3, LONGLONG a4)
{
  __m128 *PoolWithTag; // rax
  char *v9; // rdi
  int v11; // ebx
  unsigned int v12; // r14d
  ULONG *v13; // rsi
  int v14; // ebx
  LONGLONG v15; // [rsp+30h] [rbp-38h] BYREF
  char *v16; // [rsp+38h] [rbp-30h] BYREF

  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x1000u, 0x5341534Du);
  v9 = (char *)PoolWithTag;
  if ( PoolWithTag == nullptr )
    return 3221225495LL;
  RtlFillMemory(PoolWithTag, 0, 0x1000u);
  v11 = *(ULONG *)(a3 + 40);
  v12 = 0;
  if ( v11 > 0 )
  {
    v13 = v9 + 8;
    do
    {
      (*(void (__fastcall **)(LONGLONG, LONGLONG *, LONGLONG, ULONGLONG))(*(ULONGLONG *)a4 + 72LL))(a4, &v15, a3, v12);
      v11 -= 4096;
      *((ULONGLONG *)v13 - 1) = v15;
      *v13 = 4096;
      v13 += 4;
      ++v12;
      *(v13 - 3) = v11 <= 0;
    }
    while ( v11 > 0 );
  }
  v14 = (*(LONGLONG (__fastcall **)(ULONGLONG, LONGLONG, ULONGLONG, ULONGLONG, char **))(a1 + 2248))(
          *(ULONGLONG *)(a1 + 2160),
          a2,
          *(unsigned int *)(a3 + 40),
          v12,
          &v16);
  if ( v14 >= 0 )
  {
    if ( v16 != nullptr )
      RtlCopyMemory(v16, v9, 0x1000u);
    else
      v14 = -1073741801;
  }
  ExFreePool(v9);
  return (unsigned int)v14;
}

