// sub_140018758 @ 0x140018758  size=366
LONGLONG __fastcall sub_140018758(LONGLONG a1, unsigned int a2, unsigned int a3)
{
  __m128 *PoolWithTag; // rax
  __m128 *v7; // rdi
  unsigned int v9; // ebx
  __m128 v10; // [rsp+38h] [rbp-19h]
  __m128 v11; // [rsp+48h] [rbp-9h]
  char v12[8]; // [rsp+60h] [rbp+Fh] BYREF
  int v13; // [rsp+68h] [rbp+17h]

  v10.m128_u64[0] = 0x100020002LL;
  v10.m128_u64[1] = a3 | 0x102010400000000LL;
  v11; memset(&  v11, 0, sizeof(  v11));
  v11.m128_i8[0] = 2;
  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x9Cu, 0x5341534Du);
  v7 = PoolWithTag;
  if ( PoolWithTag == nullptr )
    return 3221225495LL;
  RtlFillMemory(PoolWithTag, 0, 0x9Cu);
  v7->m128_i32[0] = 156;
  v7->m128_i32[1] = 805371904;
  v7->m128_i32[2] = a2;
  v7->m128_i32[3] = 18;
  v7[1].m128_i32[0] = a3;
  v7[1].m128_i32[2] = 16;
  v7[1].m128_i32[3] = 36;
  v7[2].m128_i32[2] = 2;
  v7[2].m128_i32[1] = 2;
  v7[4].m128_i32[0] = 40;
  *(__m128 *)((char *)v7 + 100) = v10;
  *(__m128 *)((char *)v7 + 116) = v11;
  *(ULONGLONG *)((char *)v7[8].m128_u64 + 4) = 0;
  *(__m128 *)((char *)&v7[8] + 12) = xmmword_140024460[0];
  v9 = IpcSendCommand(a1, (LONGLONG)v7, v7->m128_u32[0], (LONGLONG)v12, 20, 0);
  if ( v13 != 0 )
    v9 = -1073741438;
  ExFreePool(v7);
  return v9;
}

