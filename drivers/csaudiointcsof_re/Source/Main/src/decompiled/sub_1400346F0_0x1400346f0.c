// sub_1400346F0 @ 0x1400346f0  size=199
LONGLONG __fastcall sub_1400346F0(__m128 **a1, LONGLONG a2, LONGLONG a3, int a4, int a5, int a6, int *a7)
{
  __m128 *v9; // rax
  __m128 *v10; // rsi
  LONG v11; // edi
  LONGLONG (__fastcall *v12)(LONGLONG); // rax

  v9 = AllocatePoolObject(0x48u, a4, 0x52544E4Du);
  v10 = v9;
  if ( v9 == nullptr )
    return 3221225626LL;
  v11 = *a7;
  sub_14003079C((LONGLONG)&v9[2], *((ULONGLONG *)a7 + 4), *((USHORT *)a7 + 52));
  sub_140001FB4((LONGLONG)&v10->m128_i64[1], a3);
  v10[4].m128_i32[0] = v11;
  v10->m128_u64[0] = (ULONGLONG)off_140028530;
  v10->m128_u64[1] = (ULONGLONG)&off_140028560;
  v12 = *(LONGLONG (__fastcall **)(LONGLONG))(v10->m128_u64[0] + 8);
  if ( v12 == sub_1400013C0 )
    (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)v10[1].m128_u64[1] + 8LL))(v10[1].m128_u64[1]);
  else
    v12((LONGLONG)v10);
  *a1 = v10;
  return 0;
}

