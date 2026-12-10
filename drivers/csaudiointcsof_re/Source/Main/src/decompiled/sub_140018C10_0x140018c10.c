// sub_140018C10 @ 0x140018c10  size=296
LONGLONG __fastcall sub_140018C10(LONGLONG a1, LONG a2, LONG a3, LONG a4, int a5)
{
  __m128 *PoolWithTag; // rax
  __m128 *v10; // rdi
  unsigned int v12; // ebx
  char v13[8]; // [rsp+30h] [rbp-48h] BYREF
  int v14; // [rsp+38h] [rbp-40h]

  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x5Cu, 0x5341534Du);
  v10 = PoolWithTag;
  if ( PoolWithTag == nullptr )
    return 3221225495LL;
  RtlFillMemory(PoolWithTag, 0, 0x5Cu);
  v10->m128_i32[1] = 805371904;
  v10->m128_i32[0] = 92;
  v10->m128_i32[2] = a2;
  v10->m128_i32[3] = 1;
  v10[1].m128_i32[0] = a3;
  v10[1].m128_i32[2] = 16;
  v10[1].m128_i32[3] = 36;
  v10[3].m128_i32[0] = a4;
  if ( a5 != 0 )
    v10[2].m128_i32[2] = 2;
  else
    v10[2].m128_i32[1] = 2;
  v10[4].m128_i32[0] = a5;
  *(__m128 *)((char *)&v10[4] + 12) = xmmword_140024420[0];
  v12 = IpcSendCommand(a1, (LONGLONG)v10, 0x5Cu, (LONGLONG)v13, 20, 0);
  if ( v14 != 0 )
    v12 = -1073741438;
  ExFreePool(v10);
  return v12;
}

