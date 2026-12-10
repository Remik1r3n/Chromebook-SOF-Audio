// sub_14001A2B8 @ 0x14001a2b8  size=363
LONGLONG __fastcall sub_14001A2B8(LONGLONG a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  unsigned int v4; // esi
  __m128 *v5; // rax
  __m128 v10; // xmm6
  __m128 *PoolWithTag; // rax
  __m128 *v12; // rdi
  unsigned int v14; // ebx
  char v15[8]; // [rsp+30h] [rbp-58h] BYREF
  int v16; // [rsp+38h] [rbp-50h]

  v4 = *(ULONG *)(a1 + 2984);
  v5 = (__m128 *)&unk_140024480;
  if ( v4 < 0x3013000 )
    v5 = (__m128 *)&unk_140024470;
  v10 = *v5;
  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x94u, 0x5341534Du);
  v12 = PoolWithTag;
  if ( PoolWithTag == nullptr )
    return 3221225495LL;
  RtlFillMemory(PoolWithTag, 0, 0x94u);
  v12->m128_i32[0] = 148;
  v12[4].m128_i32[0] = 32;
  v12->m128_i32[1] = 805371904;
  v12->m128_i32[2] = a2;
  v12[1].m128_i32[0] = a3;
  v12[1].m128_i32[2] = 16;
  v12->m128_i32[3] = v4 >= 0x3013000 ? 0x16 : 0;
  v12[1].m128_i32[3] = 36;
  v12[2].m128_i32[2] = 2;
  v12[2].m128_i32[1] = 2;
  v12[3].m128_i32[0] = a4;
  *(ULONGLONG *)((char *)v12[6].m128_u64 + 4) = 1463877888;
  v12[6].m128_i32[3] = 48000;
  v12[7].m128_i32[0] = 32;
  *(ULONGLONG *)((char *)v12[7].m128_u64 + 4) = 2;
  *(ULONGLONG *)((char *)&v12[7].m128_u64[1] + 4) = 12;
  *(__m128 *)((char *)v12 + (long)v12[4].m128_u32[0] + 100) = v10;
  v14 = IpcSendCommand(a1, (LONGLONG)v12, v12->m128_u32[0], (LONGLONG)v15, 20, 0);
  if ( v16 != 0 )
    v14 = -1073741438;
  ExFreePool(v12);
  return v14;
}

