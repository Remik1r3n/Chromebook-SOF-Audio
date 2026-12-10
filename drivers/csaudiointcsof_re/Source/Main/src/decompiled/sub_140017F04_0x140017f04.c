// sub_140017F04 @ 0x140017f04  size=359
__m128 *__fastcall sub_140017F04(LONGLONG a1)
{
  int v2; // ebp
  unsigned int v3; // esi
  __m128 *result; // rax
  __m128 *v5; // rdi
  unsigned int i; // r9d
  LONG v7; // ecx
  LONG v8; // ecx
  int v9; // ecx
  __m128 *v10; // rdi

  sub_140017C90(a1, (UCHAR *)(a1 + 2920), 0x81000u, 0x6Cu);
  v2 = 0;
  v3 = 528492;
  result = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x1000u, 0x5341534Du);
  v5 = result;
  if ( result == nullptr )
    return result;
  if ( byte_14002D960 == 0 )
    RtlFillMemory(result, 0, 0x1000u);
  for ( i = 1; ; i = 12 )
  {
    sub_140017C90(a1, v5, v3, i);
    if ( v5->m128_i32[1] != 1879048192 )
      break;
    sub_140017C90(a1, &v5->m128_i8[12], v3 + 12, v5->m128_i32[0] - 12);
    v7 = v5->m128_i32[2];
    if ( v7 != 0 )
    {
      v8 = v7 - 1;
      if ( v8 != 0 )
      {
        v9 = v8 - 1;
        if ( v9 != 0 && (unsigned int)(v9 - 1) >= 2 )
        {
          v2 = 0;
          goto LABEL_12;
        }
      }
      else
      {
        v2 = sub_140018584(a1, (unsigned int *)v5);
      }
    }
    if ( v2 < 0 )
      break;
LABEL_12:
    _mm_lfence();
    v3 += v5->m128_i32[0];
  }
  ExFreePoolWithTag(v5, 0x5341534Du);
  sub_14001806C(a1);
  result = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x180u, 0x5341534Du);
  v10 = result;
  if ( byte_14002D960 == 0 && result != nullptr )
    result = (__m128 *)RtlFillMemory(result, 0, 0x180u);
  *(ULONGLONG *)(a1 + 3152) = v10;
  *(ULONGLONG *)(a1 + 3136) = 384;
  *(ULONG *)(a1 + 3028) = 1;
  return result;
}

