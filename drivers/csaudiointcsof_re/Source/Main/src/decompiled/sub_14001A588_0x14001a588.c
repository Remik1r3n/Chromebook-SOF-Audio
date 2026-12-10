// sub_14001A588 @ 0x14001a588  size=439
LONGLONG __fastcall sub_14001A588(LONGLONG a1, unsigned int a2, LONGLONG a3, unsigned int a4)
{
  unsigned int v8; // r14d
  __m128 *PoolWithTag; // rax
  __m128 *v10; // rbx
  unsigned int v11; // r14d
  int v12; // r15d
  unsigned int v13; // esi
  unsigned int v14; // r12d
  unsigned int i; // edi
  unsigned int v16; // ecx
  LONGLONG v17; // [rsp+70h] [rbp+18h]

  if ( a4 < 8 )
    return 3221225507LL;
  if ( (ULONGLONG)*(unsigned int *)(a3 + 4) + 8 > a4 )
    return 2147483653LL;
  v8 = *(ULONG *)a3;
  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x180u, 0x5341534Du);
  v10 = PoolWithTag;
  if ( PoolWithTag == nullptr )
    return 3221225495LL;
  RtlFillMemory(PoolWithTag, 0, 0x180u);
  v10->m128_i32[3] = a2;
  v10[1].m128_i32[1] = v8;
  v10->m128_i32[1] = 1342373888;
  v11 = 0;
  v10[1].m128_i32[0] = 5;
  v12 = 0;
  v10[1].m128_i32[2] = 1;
  v13 = *(ULONG *)(a3 + 4) - 32;
  *(__m128 *)((char *)v10 + 92) = *(__m128 *)(a3 + 8);
  *(__m128 *)((char *)v10 + 108) = *(__m128 *)(a3 + 24);
  v17 = a3 + 40;
  v14 = (v13 + 259) / 0x104;
  (*(void (__fastcall **)(LONGLONG, ULONGLONG, ULONGLONG))(qword_14002DBB8 + 2504))(qword_14002DBC0, *(ULONGLONG *)(a1 + 3208), 0);
  for ( i = 0; i < v14; v11 += 260 )
  {
    v16 = 260;
    v10[4].m128_i32[0] = i;
    if ( v13 < 0x104 )
      v16 = v13;
    v13 -= v16;
    v10[3].m128_i32[2] = v16;
    v10[3].m128_i32[3] = v13;
    v10->m128_i32[0] = v16 + 124;
    RtlCopyMemory(&v10[7].m128_i8[12], (char *)(v17 + v11), v16);
    v12 = IpcSendCommandCore(a1, (LONGLONG)v10, v10->m128_u32[0], (char *)v10, v10->m128_u32[0]);
    if ( v12 < 0 )
      break;
    ++i;
  }
  (*(void (__fastcall **)(LONGLONG, ULONGLONG))(qword_14002DBB8 + 2512))(qword_14002DBC0, *(ULONGLONG *)(a1 + 3208));
  ExFreePoolWithTag(v10, 0x5341534Du);
  return (unsigned int)v12;
}

