// sub_140018A98 @ 0x140018a98  size=376
LONGLONG __fastcall sub_140018A98(LONGLONG a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  __m128 *PoolWithTag; // rax
  __m128 *v8; // rdi
  unsigned int v10; // ebx
  __m128 v11; // [rsp+38h] [rbp-19h]
  __m128 v12; // [rsp+48h] [rbp-9h]
  char v13[8]; // [rsp+60h] [rbp+Fh] BYREF
  int v14; // [rsp+68h] [rbp+17h]

  v12; memset(&
  v12, 0, sizeof(
  v12));
  v11.m128_u64[0] = 0x200020002LL;
  v11.m128_u64[1] = a4 | 0x402010400000000LL;
  v12.m128_i8[0] = 8;
  v12.m128_i32[2] = a3;
  v12.m128_i16[6] = 258;
  v12.m128_i8[14] = 4;
  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x9Cu, 0x5341534Du);
  v8 = PoolWithTag;
  if ( PoolWithTag == nullptr )
    return 3221225495LL;
  RtlFillMemory(PoolWithTag, 0, 0x9Cu);
  v8->m128_i32[0] = 156;
  v8->m128_i32[1] = 805371904;
  v8->m128_i32[2] = a2;
  v8->m128_i32[3] = 18;
  v8[1].m128_i32[0] = a3;
  v8[1].m128_i32[2] = 16;
  v8[1].m128_i32[3] = 36;
  v8[2].m128_i32[2] = 2;
  v8[2].m128_i32[1] = 2;
  v8[4].m128_i32[0] = 40;
  *(__m128 *)((char *)v8 + 100) = v11;
  *(__m128 *)((char *)v8 + 116) = v12;
  *(ULONGLONG *)((char *)v8[8].m128_u64 + 4) = 0;
  *(__m128 *)((char *)&v8[8] + 12) = xmmword_140024460[0];
  v10 = IpcSendCommand(a1, (LONGLONG)v8, v8->m128_u32[0], (LONGLONG)v13, 20, 0);
  if ( v14 != 0 )
    v10 = -1073741438;
  ExFreePool(v8);
  return v10;
}

