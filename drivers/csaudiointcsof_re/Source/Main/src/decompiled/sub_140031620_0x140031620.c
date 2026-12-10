// sub_140031620 @ 0x140031620  size=204
LONGLONG __fastcall sub_140031620(LONGLONG a1, LONGLONG a2, ULONGLONG *a3, ULONGLONG *a4, ULONGLONG *a5, ULONGLONG *a6)
{
  int v8; // r9d
  ULONGLONG *v11; // rdi
  ULONGLONG *v12; // rbx
  LONGLONG v14; // [rsp+20h] [rbp-20h] BYREF
  LONGLONG v15; // [rsp+28h] [rbp-18h] BYREF
  LONGLONG v16; // [rsp+30h] [rbp-10h] BYREF
  LONGLONG v17; // [rsp+70h] [rbp+30h] BYREF

  v8 = 0;
  v17 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  if ( a3 != nullptr || a4 != nullptr )
  {
    v8 = ParseIpcResponse(a1, *(char **)(a2 + 8), &v17, &v14);
    if ( v8 < 0 )
      return (unsigned int)v8;
    if ( a3 != nullptr )
      *a3 = v17;
    if ( a4 != nullptr )
      *a4 = v14;
  }
  v11 = a5;
  v12 = a6;
  if ( a5 != nullptr || a6 != nullptr )
  {
    _mm_lfence();
    v8 = ParseIpcResponse(a1, *(char **)(a2 + 56), &v15, &v16);
    if ( v8 >= 0 )
    {
      if ( v11 != nullptr )
        *v11 = v15;
      if ( v12 != nullptr )
        *v12 = v16;
    }
  }
  return (unsigned int)v8;
}

