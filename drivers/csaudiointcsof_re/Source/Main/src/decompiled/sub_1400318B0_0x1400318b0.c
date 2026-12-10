// sub_1400318B0 @ 0x1400318b0  size=1013
LONGLONG __fastcall sub_1400318B0(
        LONGLONG a1,
        LONGLONG a2,
        LONGLONG a3,
        LONGLONG a4,
        ULONGLONG *a5,
        ULONGLONG *a6,
        ULONGLONG *a7,
        ULONGLONG *a8)
{
  int v11; // esi
  ULONGLONG v12; // rdx
  int v13; // eax
  ULONGLONG v14; // rcx
  int v16; // [rsp+98h] [rbp-29h]
  ULONGLONG v17; // [rsp+A0h] [rbp-21h] BYREF
  ULONGLONG v18; // [rsp+A8h] [rbp-19h] BYREF
  ULONGLONG v19; // [rsp+B0h] [rbp-11h] BYREF
  ULONGLONG v20[8]; // [rsp+B8h] [rbp-9h] BYREF
  int v22; // [rsp+118h] [rbp+57h]

  v17 = 0;
  v19 = 0;
  v22 = 0;
  v16 = 0;
  v18 = 0;
  v20[0] = 0;
  if ( a5 != nullptr )
    *a5 = 0;
  if ( a6 != nullptr )
    *a6 = 0;
  if ( a7 != nullptr )
    *a7 = 0;
  if ( a8 != nullptr )
    *a8 = 0;
  if ( (int)ParseIpcResponse(a1, *(char **)(a3 + 8), &v17, &v18) < 0 || v17 == 0 || v18 == 0 )
  {
    v22 = 1;
    if ( (*(int (__fastcall **)(LONGLONG, LONGLONG, ULONGLONG, ULONGLONG, void *, void *, ULONGLONG, ULONG, ULONGLONG, LONGLONG, LONGLONG, ULONGLONG, void *, ULONGLONG, ULONGLONG *, ULONGLONG *))(*(ULONGLONG *)a1 + 200LL))(
           a1,
           a2,
           *(ULONGLONG *)(a3 + 8),
           *(ULONGLONG *)(a3 + 16),
           &unk_140023510,
           &unk_140023510,
           *(ULONGLONG *)(a3 + 24),
           *(ULONG *)(a3 + 40),
           *(ULONGLONG *)(a3 + 48),
           a4,
           a3,
           0,
           &unk_140023420,
           0,
           &v17,
           &v18) >= 0 )
    {
      _mm_lfence();
      sub_1400309E8(a1, *(ULONGLONG *)(a3 + 8), v17, v18);
    }
  }
  v11 = ParseIpcResponse(a1, *(char **)(a3 + 56), &v19, v20);
  if ( v11 < 0 || v19 == 0 || v20[0] == 0 )
  {
    v16 = 1;
    v11 = (*(LONGLONG (__fastcall **)(LONGLONG, LONGLONG, ULONGLONG, ULONGLONG, void *, void *, ULONGLONG, ULONG, ULONGLONG, LONGLONG, LONGLONG, ULONGLONG, void *, ULONGLONG, ULONGLONG *, ULONGLONG *))(*(ULONGLONG *)a1 + 200LL))(
            a1,
            a2,
            *(ULONGLONG *)(a3 + 56),
            *(ULONGLONG *)(a3 + 64),
            &unk_140023520,
            &unk_140023520,
            *(ULONGLONG *)(a3 + 72),
            *(ULONG *)(a3 + 88),
            *(ULONGLONG *)(a3 + 96),
            a4,
            a3,
            0,
            &unk_140023440,
            0,
            &v19,
            v20);
    if ( v11 >= 0 )
    {
      _mm_lfence();
      v11 = sub_1400309E8(a1, *(ULONGLONG *)(a3 + 56), v19, v20[0]);
    }
  }
  v12 = v17;
  if ( v17 != 0 && v19 != 0 )
  {
    v13 = (*(LONGLONG (__fastcall **)(LONGLONG, ULONGLONG, ULONGLONG, ULONGLONG, ULONG))(*(ULONGLONG *)a1 + 216LL))(
            a1,
            v17,
            v19,
            *(ULONGLONG *)(a3 + 128),
            *(ULONG *)(a3 + 136));
    v12 = v17;
    v11 = v13;
  }
  if ( v11 < 0 )
  {
    if ( v22 != 0 && v12 != 0 )
    {
      _mm_lfence();
      (*(void (__fastcall **)(LONGLONG, ULONGLONG))(*(ULONGLONG *)a1 + 208LL))(a1, v17);
      FreeIpcWindow(a1, *(char **)(a3 + 8));
      v12 = v17;
    }
    if ( v16 != 0 && v19 != 0 )
    {
      _mm_lfence();
      (*(void (__fastcall **)(LONGLONG, ULONGLONG))(*(ULONGLONG *)a1 + 208LL))(a1, v19);
      FreeIpcWindow(a1, *(char **)(a3 + 56));
LABEL_41:
      v12 = v17;
    }
    v14 = v18;
    goto LABEL_43;
  }
  if ( a5 != nullptr && v12 != 0 )
  {
    (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)v12 + 8LL))(v12);
    v12 = v17;
    *a5 = v17;
  }
  if ( a6 != nullptr && v19 != 0 )
  {
    (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)v19 + 8LL))(v19);
    v12 = v17;
    *a6 = v19;
  }
  v14 = v18;
  if ( a7 != nullptr && v18 != 0 )
  {
    (*(void (**)(void))(*(ULONGLONG *)v18 + 8LL))();
    v14 = v18;
    v12 = v17;
    *a7 = v18;
  }
  if ( a8 != nullptr && v20[0] != 0 )
  {
    (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)v20[0] + 8LL))(v20[0]);
    *a8 = v20[0];
    goto LABEL_41;
  }
LABEL_43:
  if ( v14 != 0 )
  {
    (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)v14 + 16LL))(v14);
    v12 = v17;
    v18 = 0;
  }
  if ( v12 != 0 )
  {
    (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)v12 + 16LL))(v12);
    v17 = 0;
  }
  if ( v20[0] != 0 )
  {
    (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)v20[0] + 16LL))(v20[0]);
    v20[0] = 0;
  }
  if ( v19 != 0 )
    (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)v19 + 16LL))(v19);
  return (unsigned int)v11;
}

