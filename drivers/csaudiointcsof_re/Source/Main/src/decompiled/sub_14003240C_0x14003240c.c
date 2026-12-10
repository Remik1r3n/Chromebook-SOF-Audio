// FreeIpcWindow @ 0x14003240c  size=268
LONGLONG __fastcall FreeIpcWindow(LONGLONG a1, char *a2)
{
  int v2; // edi
  __m128 **v4; // rcx
  __m128 *i; // rbx
  char *v6; // rax
  int v7; // r8d
  int v8; // edx
  ULONGLONG v10; // rcx
  ULONGLONG v11; // rcx
  ULONGLONG v12; // rcx
  ULONGLONG v13; // rcx
  ULONGLONG *v14; // rax

  v2 = 0;
  v4 = (__m128 **)(a1 + 104);
  for ( i = *v4; i != (__m128 *)v4; i = (__m128 *)i->m128_u64[0] )
  {
    v6 = a2;
    do
    {
      v7 = *(USHORT *)&v6[(char *)&i[1] - a2];
      v8 = *(USHORT *)v6 - v7;
      if ( v8 != 0 )
        break;
      v6 += 2;
    }
    while ( v7 != 0 );
    if ( v8 == 0 )
    {
      v10 = i[33].m128_u64[1];
      if ( v10 != 0 )
      {
        (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)v10 + 16LL))(v10);
        i[33].m128_u64[1] = 0;
      }
      v11 = i[34].m128_u64[0];
      if ( v11 != 0 )
      {
        (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)v11 + 16LL))(v11);
        i[34].m128_u64[0] = 0;
      }
      v12 = i[34].m128_u64[1];
      if ( v12 != 0 )
      {
        (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)v12 + 16LL))(v12);
        i[34].m128_u64[1] = 0;
      }
      RtlFillMemory(i + 1, 0, 0x208u);
      v13 = i->m128_u64[0];
      if ( *(__m128 **)(i->m128_u64[0] + 8) != i || (__m128 *)*(v14 = (ULONGLONG *)i->m128_u64[1]) != i )
        __fastfail(3u);
      *v14 = v13;
      *(ULONGLONG *)(v13 + 8) = v14;
      v2 = 1;
      FreePoolTag_SASM(i);
      return v2 == 0 ? 0xC0000034 : 0;
    }
  }
  return v2 == 0 ? 0xC0000034 : 0;
}

