// sub_140021A40 @ 0x140021a40  size=263
LONGLONG __fastcall sub_140021A40(__m128 *a1, UCHAR a2, ULONGLONG a3)
{
  LONGLONG result; // rax
  LONGLONG v4; // rdx
  __m128 v5; // xmm0
  char *v6; // r8
  __m128 *v7; // rdx
  __m128 *v8; // r9
  ULONGLONG v9; // r8
  __m128 *v10; // r9
  ULONGLONG v11; // r8
  ULONG *v12; // r9
  ULONGLONG v13; // r8

  result = (LONGLONG)a1;
  v4 = 0x101010101010101LL * a2;
  v5 = _mm_movelh_ps(*(__m128 *)&v4, *(__m128 *)&v4);
  if ( a3 >= 0x40 )
  {
    if ( (byte_14002D180 & 2) != 0 && a3 >= 0x320 )
      return sub_140021B80(a1, a2, a3);
    *a1 = v5;
    v6 = (char *)a1 + (long)a3;
    a1 = (__m128 *)((ULONGLONG)&a1[1] & 0xFFFFFFFFFFFFFFF0uLL);
    a3 = v6 - (char *)a1;
    if ( a3 >= 0x40 )
    {
      v7 = (__m128 *)((char *)a1 + (long)a3 - 16);
      v8 = (__m128 *)(((ULONGLONG)&a1[-3] + a3) & 0xFFFFFFFFFFFFFFF0uLL);
      v9 = a3 >> 6;
      do
      {
        *a1 = v5;
        a1[1] = v5;
        a1 += 4;
        --v9;
        a1[-2] = v5;
        a1[-1] = v5;
      }
      while ( v9 != 0 );
      *v8 = v5;
      v8[1] = v5;
      v8[2] = v5;
      *v7 = v5;
      return result;
    }
LABEL_9:
    v10 = (__m128 *)((char *)a1 + (long)a3 - 16);
    *a1 = v5;
    v11 = (a3 & 0x20) >> 1;
    *v10 = v5;
    *(__m128 *)((char *)a1 + (long)v11) = v5;
    *(__m128 *)((char *)v10 - v11) = v5;
    return result;
  }
  if ( a3 >= 0x10 )
    goto LABEL_9;
  if ( a3 < 4 )
  {
    if ( a3 != 0 )
    {
      a1->m128_i8[0] = v4;
      if ( a3 != 1 )
        *(SHORT *)((char *)&a1->m128_i16[-1] + a3) = v4;
    }
  }
  else
  {
    v12 = (LONG *)((char *)&a1->m128_i32[-1] + a3);
    a1->m128_i32[0] = v4;
    v13 = (a3 & 8) >> 1;
    *v12 = v4;
    *(LONG *)((char *)a1->m128_i32 + v13) = v4;
    *(ULONG *)((char *)v12 - v13) = v4;
  }
  return result;
}

