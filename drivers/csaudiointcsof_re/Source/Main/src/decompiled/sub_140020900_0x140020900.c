// LoadWavesParams @ 0x140020900  size=255
NTSTATUS __fastcall LoadWavesParams(wchar_t *Dst, int a2)
{
  LONGLONG L;  // auto-injected

  NTSTATUS result; // eax
  NTSTATUS v5; // edi
  int v6; // esi
  LONGLONG v7; // rax
  __m128 *v8; // rbx
  ULONGLONG v9; // rdx
  const wchar_t *v10; // rax
  __m128 v11; // [rsp+30h] [rbp-238h] BYREF

  RtlFillMemory(&v11, 0, 0x200u);
  result = ReadSystemProductName((char *)&v11);
  v5 = result;
  _mm_lfence();
  if ( result >= 0 )
  {
    v6 = 0;
    v7 = -1;
    do
      ++v7;
    while ( v11.m128_i16[v7] != 0 );
    if ( v7 != 0 )
    {
      v8 = &v11;
      do
      {
        v8->m128_i16[0] = towlower(v8->m128_i16[0]);
        ++v6;
        v8 = (__m128 *)((char *)v8 + 2);
        v9 = -1;
        do
          ++v9;
        while ( v11.m128_i16[v9] != 0 );
      }
      while ( v6 < v9 );
    }
    v10 = L"speaker";
    if ( a2 != 0 )
      v10 = L"headphone";
    swprintf_s(Dst, 0x100u, L"\\SystemRoot\\system32\\DRIVERS\\waves_params_%ls_%ls.bin", &v11, v10);
    return v5;
  }
  return result;
}

