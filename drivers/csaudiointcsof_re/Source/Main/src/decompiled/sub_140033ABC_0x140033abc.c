// sub_140033ABC @ 0x140033abc  size=388
LONGLONG __fastcall sub_140033ABC(LONGLONG a1)
{
  int v1; // ebp
  LONGLONG v2; // rsi
  int v4; // edi
  SIZE_T v5; // rax
  __m128 *v6; // r14
  LONGLONG v8; // rdx
  LONGLONG v9; // rax
  LONGLONG v10; // xmm0_8
  int v11; // eax
  unsigned int v12; // [rsp+30h] [rbp-38h] BYREF
  LONGLONG v13; // [rsp+38h] [rbp-30h] BYREF
  int v14; // [rsp+40h] [rbp-28h]

  v1 = 0;
  v12 = 0;
  v2 = 0;
  v13 = 0;
  v4 = -1073741823;
  v14 = 0;
  if ( *(ULONGLONG *)(a1 + 184) != 0 )
  {
    v5 = 4LL * (unsigned int)(*(ULONG *)(a1 + 36) + *(ULONG *)(a1 + 40));
    if ( !is_mul_ok((unsigned int)(*(ULONG *)(a1 + 36) + *(ULONG *)(a1 + 40)), 4u) )
      v5 = -1;
    v6 = AllocatePoolObject(v5, 0, 0x52574E4Du);
    if ( v6 == nullptr )
      return 3221225626LL;
    v8 = 0;
    if ( *(ULONG *)(a1 + 36) != 0 )
    {
      do
      {
        v9 = *(ULONGLONG *)(*(ULONGLONG *)(a1 + 48) + 8 * v8);
        if ( v9 != 0 )
        {
          v6->m128_i32[v2] = *(ULONG *)(v9 + 88);
          v2 = (unsigned int)(v2 + 1);
        }
        v8 = (unsigned int)(v8 + 1);
      }
      while ( (unsigned int)v8 < *(ULONG *)(a1 + 36) );
      if ( (ULONG)v2 != 0 )
      {
        v4 = (*(LONGLONG (__fastcall **)(ULONGLONG, __m128 *, ULONGLONG, unsigned int *))(**(ULONGLONG **)(a1 + 184) + 24LL))(
               *(ULONGLONG *)(a1 + 184),
               v6,
               (unsigned int)v2,
               &v12);
        if ( v4 >= 0 )
        {
          v1 = 1;
          v4 = (*(LONGLONG (__fastcall **)(ULONGLONG, ULONGLONG, LONGLONG *))(**(ULONGLONG **)(a1 + 184) + 56LL))(
                 *(ULONGLONG *)(a1 + 184),
                 v12,
                 &v13);
        }
        if ( v4 < 0 )
        {
          if ( v1 != 0 )
            (*(void (__fastcall **)(ULONGLONG, ULONGLONG))(**(ULONGLONG **)(a1 + 184) + 32LL))(*(ULONGLONG *)(a1 + 184), v12);
        }
        else
        {
          (*(void (__fastcall **)(ULONGLONG, ULONGLONG))(**(ULONGLONG **)(a1 + 184) + 32LL))(
            *(ULONGLONG *)(a1 + 184),
            *(unsigned int *)(a1 + 204));
          v10 = v13;
          *(ULONG *)(a1 + 204) = v12;
          v11 = v14;
          *(ULONGLONG *)(a1 + 192) = v10;
          *(ULONG *)(a1 + 200) = v11;
        }
      }
    }
    FreePoolTag_SASM(v6);
  }
  return (unsigned int)v4;
}

