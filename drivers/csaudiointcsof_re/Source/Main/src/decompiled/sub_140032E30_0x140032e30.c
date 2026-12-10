// sub_140032E30 @ 0x140032e30  size=107
LONGLONG __fastcall sub_140032E30(LONGLONG *a1, LONGLONG a2, LONGLONG a3, int a4, LONGLONG a5, LONGLONG a6, LONGLONG a7)
{
  __m128 *v8; // rax
  LONGLONG v9; // rax
  LONGLONG v10; // rbx

  v8 = AllocatePoolObject(0xF8u, a4, 0x52574E4Du);
  if ( v8 == nullptr )
    return 3221225626LL;
  v9 = sub_140032BDC((LONGLONG)v8, a5, a7, a6);
  v10 = v9;
  if ( v9 == 0 )
    return 3221225626LL;
  (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v9 + 8LL))(v9);
  *a1 = v10;
  return 0;
}

