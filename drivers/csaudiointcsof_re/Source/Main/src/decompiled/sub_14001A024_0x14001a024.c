// sub_14001A024 @ 0x14001a024  size=341
LONGLONG __fastcall sub_14001A024(LONGLONG a1, unsigned int a2, unsigned int a3)
{
  __m128 *PoolWithTag; // rax
  __m128 *v7; // rdi
  unsigned int v9; // ebx
  UCHAR v10[8]; // [rsp+40h] [rbp-48h] BYREF
  int v11; // [rsp+48h] [rbp-40h]

  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x8Cu, 0x5341534Du);
  v7 = PoolWithTag;
  if ( PoolWithTag == nullptr )
    return 3221225495LL;
  RtlFillMemory(PoolWithTag, 0, 0x8Cu);
  v7->m128_i32[0] = 140;
  v7->m128_i32[1] = 805371904;
  v7[4].m128_i32[0] = 24;
  v7->m128_i32[2] = a2;
  v7->m128_i32[3] = 21;
  v7[1].m128_i32[0] = a3;
  v7[1].m128_i32[2] = 16;
  v7[1].m128_i32[3] = 36;
  v7[2].m128_i32[2] = 2;
  v7[2].m128_i32[1] = 2;
  v7[6].m128_i32[1] = 24;
  v7[6].m128_i32[2] = 4;
  *(ULONGLONG *)((char *)&v7[6].m128_u64[1] + 4) = -65280;
  *(ULONGLONG *)((char *)v7[7].m128_u64 + 4) = -4244504320LL;
  *(__m128 *)((char *)&v7[6] + v7[4].m128_u32[0] + 4) = xmmword_140024450[0];
  v9 = IpcSendCommand(a1, (LONGLONG)v7, v7->m128_u32[0], (LONGLONG)v10, 20, 0, -65280, -4244504320LL);
  if ( v11 != 0 )
    v9 = -1073741438;
  ExFreePool(v7);
  return v9;
}

