// IpcAllocAndSend @ 0x140018960  size=309
LONGLONG __fastcall IpcAllocAndSend(LONGLONG a1, LONG a2, LONG a3, LONG a4, int a5, int a6, int a7)
{
  __m128 *PoolWithTag; // rax
  __m128 *v12; // rdi
  unsigned int v14; // ebx
  char v15[8]; // [rsp+30h] [rbp-48h] BYREF
  int v16; // [rsp+38h] [rbp-40h]

  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x60u, 0x5341534Du);
  v12 = PoolWithTag;
  if ( PoolWithTag == nullptr )
    return 3221225495LL;
  RtlFillMemory(PoolWithTag, 0, 0x60u);
  v12->m128_i32[3] = 2;
  v12->m128_i32[1] = 805371904;
  v12->m128_i32[0] = 96;
  v12->m128_i32[2] = a2;
  v12[1].m128_i32[0] = a3;
  v12[1].m128_i32[2] = 16;
  v12[1].m128_i32[3] = 36;
  v12[3].m128_i32[0] = a4;
  if ( a5 != 0 )
    v12[2].m128_i32[1] = 2;
  else
    v12[2].m128_i32[2] = 2;
  v12[4].m128_i32[0] = a5;
  v12[4].m128_i32[1] = a6;
  v12[4].m128_i32[2] = a7;
  v12[5] = xmmword_140024430[0];
  v14 = IpcSendCommand(a1, (LONGLONG)v12, 0x60u, (LONGLONG)v15, 20, 0);
  if ( v16 != 0 )
    v14 = -1073741438;
  ExFreePool(v12);
  return v14;
}

