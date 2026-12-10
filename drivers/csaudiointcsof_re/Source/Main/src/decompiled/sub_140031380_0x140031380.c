// sub_140031380 @ 0x140031380  size=239
LONGLONG __fastcall sub_140031380(
        LONGLONG a1,
        LONGLONG (__fastcall ***a2)(ULONGLONG, void *, LONGLONG *),
        LONGLONG a3,
        LONGLONG a4,
        unsigned int a5)
{
  LONGLONG (__fastcall **v5)(ULONGLONG, void *, LONGLONG *); // rax
  int v10; // ebx
  unsigned int *v11; // rdi
  LONGLONG v12; // rsi
  unsigned int v13; // ecx
  int v14; // eax
  int v15; // eax
  LONGLONG v17; // [rsp+68h] [rbp+10h] BYREF

  v5 = *a2;
  v17 = 0;
  v10 = (*v5)(a2, &unk_140023500, &v17);
  if ( v10 >= 0 )
  {
    _mm_lfence();
    if ( a5 != 0 )
    {
      v11 = (unsigned int *)(a4 + 4);
      v12 = a5;
      while ( 1 )
      {
        v13 = v11[1];
        if ( v13 == 0 )
          break;
        if ( v13 == 1 )
        {
          v14 = (*(LONGLONG (__fastcall **)(LONGLONG, ULONGLONG, LONGLONG, ULONGLONG, LONGLONG (__fastcall ***)(ULONGLONG, void *, LONGLONG *), ULONG))(*(ULONGLONG *)v17 + 24LL))(
                  v17,
                  *(ULONGLONG *)(a1 + 48),
                  a3,
                  *v11,
                  a2,
                  *(v11 - 1));
LABEL_8:
          v10 = v14;
        }
        v15 = 0;
        if ( v10 < 0 )
          v15 = v10;
        v11 += 3;
        v10 = v15;
        if ( --v12 == 0 )
          goto LABEL_12;
      }
      v14 = (*(LONGLONG (__fastcall **)(LONGLONG, ULONGLONG, LONGLONG (__fastcall ***)(ULONGLONG, void *, LONGLONG *), ULONGLONG, LONGLONG, ULONG))(*(ULONGLONG *)v17 + 24LL))(
              v17,
              *(ULONGLONG *)(a1 + 48),
              a2,
              *(v11 - 1),
              a3,
              *v11);
      goto LABEL_8;
    }
  }
LABEL_12:
  if ( v17 != 0 )
    (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v17 + 16LL))(v17);
  return (unsigned int)v10;
}

