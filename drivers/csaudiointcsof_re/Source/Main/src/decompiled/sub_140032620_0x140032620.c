// sub_140032620 @ 0x140032620  size=273
LONGLONG __fastcall sub_140032620(LONGLONG *a1, LONGLONG a2, int a3)
{
  LONGLONG v3; // rax
  LONGLONG (__fastcall *v6)(LONGLONG *, LONGLONG, ULONGLONG, ULONGLONG, LONGLONG *, ULONGLONG); // rax
  int v7; // edi
  LONGLONG v8; // r8
  int v9; // eax
  int v10; // eax
  LONGLONG v12; // [rsp+50h] [rbp+8h] BYREF
  LONGLONG v13; // [rsp+68h] [rbp+20h] BYREF

  v3 = *a1;
  v12 = 0;
  v6 = *(LONGLONG (__fastcall **)(LONGLONG *, LONGLONG, ULONGLONG, ULONGLONG, LONGLONG *, ULONGLONG))(v3 + 248);
  v13 = 0;
  v7 = v6(a1, a2, 0, 0, &v12, 0);
  if ( v7 >= 0 )
  {
    v7 = (**(LONGLONG (__fastcall ***)(LONGLONG, void *, LONGLONG *))v12)(v12, &unk_140023470, &v13);
    if ( v7 >= 0 )
    {
      v9 = *((ULONG *)a1 + 24);
      if ( a3 != 0 )
      {
        v10 = v9 - 1;
        *((ULONG *)a1 + 24) = v10;
        if ( v10 == 0 )
        {
          _mm_lfence();
          v8 = (UCHAR)(1);
          (*(void (__fastcall **)(LONGLONG, LONGLONG, LONGLONG))(*(ULONGLONG *)v13 + 40LL))(v13, a1[6], v8);
        }
      }
      else
      {
        if ( v9 == 0 )
        {
          _mm_lfence();
          (*(void (__fastcall **)(LONGLONG, LONGLONG, ULONGLONG))(*(ULONGLONG *)v13 + 40LL))(v13, a1[6], 0);
        }
        ++*((ULONG *)a1 + 24);
      }
    }
  }
  if ( v12 != 0 )
  {
    (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v12 + 16LL))(v12);
    v12 = 0;
  }
  if ( v13 != 0 )
    (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v13 + 16LL))(v13);
  return (unsigned int)v7;
}

