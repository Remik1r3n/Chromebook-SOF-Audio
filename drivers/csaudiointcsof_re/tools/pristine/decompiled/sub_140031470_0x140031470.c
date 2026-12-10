// sub_140031470 @ 0x140031470  size=217
void __fastcall sub_140031470(LONGLONG a1)
{
  __m128 **v1; // rdi
  __m128 *v2; // rax
  unsigned LONGLONG v3; // rcx
  unsigned LONGLONG v4; // rcx
  unsigned LONGLONG v5; // rcx
  __m128 *v6; // rbx

  v1 = (__m128 **)(a1 + 104);
  while ( 1 )
  {
    v6 = *v1;
    if ( *v1 == (__m128 *)v1 )
      break;
    if ( (__m128 **)v6->m128_u64[1] != v1 || (v2 = (__m128 *)v6->m128_u64[0], *(__m128 **)(v6->m128_u64[0] + 8) != v6) )
      __fastfail(3u);
    *v1 = v2;
    v2->m128_u64[1] = (unsigned LONGLONG)v1;
    v3 = v6[33].m128_u64[1];
    if ( v3 != 0 )
    {
      (*(void (__fastcall **)(unsigned LONGLONG))(*(ULONGLONG *)v3 + 16LL))(v3);
      v6[33].m128_u64[1] = 0;
    }
    v4 = v6[34].m128_u64[0];
    if ( v4 != 0 )
    {
      (*(void (__fastcall **)(unsigned LONGLONG))(*(ULONGLONG *)v4 + 16LL))(v4);
      v6[34].m128_u64[0] = 0;
    }
    v5 = v6[34].m128_u64[1];
    if ( v5 != 0 )
    {
      (*(void (__fastcall **)(unsigned LONGLONG))(*(ULONGLONG *)v5 + 16LL))(v5);
      v6[34].m128_u64[1] = 0;
    }
    sub_140021A40(v6 + 1, 0, 0x208u);
    sub_1400018D4(v6);
  }
}

