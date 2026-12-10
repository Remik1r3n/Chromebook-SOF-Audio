// sub_14000259C @ 0x14000259c  size=98
LONGLONG __fastcall sub_14000259C(LONGLONG a1, int a2, unsigned int *a3, ULONGLONG *a4)
{
  LONGLONG v7; // rax
  unsigned int v8; // eax

  v7 = sub_140002568(a1, a2);
  if ( *(UCHAR *)v7 != 0 && *(ULONGLONG *)(v7 + 8) != 0 )
  {
    v8 = (*(LONGLONG (__fastcall **)(ULONGLONG))(a1 + 2272))(*(ULONGLONG *)(a1 + 2160));
    if ( a3 != nullptr )
      *a3 = v8;
    if ( a4 != nullptr )
      *a4 = v8;
  }
  return 0;
}

