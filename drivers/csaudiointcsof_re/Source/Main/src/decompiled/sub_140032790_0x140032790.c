// sub_140032790 @ 0x140032790  size=138
LONGLONG __fastcall sub_140032790(LONGLONG a1, LONGLONG (__fastcall ***a2)(ULONGLONG, void *, LONGLONG *))
{
  int v5; // edi
  LONGLONG v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0;
  if ( a2 == nullptr )
    return 0;
  v5 = (**a2)(a2, &unk_1400234F0, &v6);
  if ( v5 >= 0 )
  {
    _mm_lfence();
    v5 = (*(LONGLONG (__fastcall **)(LONGLONG, ULONGLONG, ULONGLONG))(*(ULONGLONG *)v6 + 24LL))(v6, *(ULONGLONG *)(a1 + 48), a2);
    (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v6 + 16LL))(v6);
  }
  return (unsigned int)v5;
}

