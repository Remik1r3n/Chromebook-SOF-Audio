// sub_14001A7B4 @ 0x14001a7b4  size=356
LONGLONG __fastcall sub_14001A7B4(LONGLONG a1, LONG a2, ULONG a3, LONG a4)
{
  unsigned int v4; // r14d
  __m128 *PoolWithTag; // rax
  __m128 *v10; // rbx
  __m128 *v11; // rax
  __m128 *v12; // rsi
  ULONG v13; // ecx
  __m128 *v14; // rax
  unsigned int v15; // edi

  v4 = 8 * a3 + 92;
  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, v4, 0x5341534Du);
  v10 = PoolWithTag;
  if ( byte_14002D960 != 0 )
  {
    if ( PoolWithTag != nullptr )
    {
LABEL_4:
      v11 = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, v4, 0x5341534Du);
      v12 = v11;
      if ( byte_14002D960 != 0 )
      {
        if ( v11 != nullptr )
          goto LABEL_7;
      }
      else if ( v11 != nullptr )
      {
        RtlFillMemory(v11, 0, v4);
LABEL_7:
        RtlFillMemory(v10, 0, v4);
        v10->m128_i32[0] = v4;
        v10->m128_i32[1] = 1342242816;
        v13 = 0;
        v10->m128_i32[3] = a2;
        v10[1].m128_u64[0] = 1;
        v10[3].m128_i32[2] = a3;
        if ( a3 != 0 )
        {
          v14 = v10 + 6;
          do
          {
            v14[-1].m128_i32[3] = v13++;
            v14->m128_i32[0] = a4;
            v14 = (__m128 *)((char *)v14 + 8);
          }
          while ( v13 < a3 );
        }
        v15 = IpcSendCommand(a1, (LONGLONG)v10, v10->m128_u32[0], (LONGLONG)v12, v4, 0);
        if ( v12->m128_i32[2] != 0 )
          v15 = -1073741438;
        ExFreePool(v12);
        goto LABEL_13;
      }
      v15 = -1073741801;
LABEL_13:
      ExFreePool(v10);
      return v15;
    }
  }
  else if ( PoolWithTag != nullptr )
  {
    RtlFillMemory(PoolWithTag, 0, v4);
    goto LABEL_4;
  }
  return 3221225495LL;
}

