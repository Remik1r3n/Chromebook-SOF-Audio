// sub_140032D38 @ 0x140032d38  size=245
LONGLONG  __fastcall sub_140032D38(ULONGLONG *a1)
{
  void *v2; // rcx
  void *v3; // rcx
  LONGLONG v4; // rcx
  LONGLONG v5; // rcx
  void *v6; // rcx
  LONGLONG v7; // rcx

  *a1 = off_140023C38;
  a1[1] = &off_140023C78;
  v2 = (void *)a1[8];
  if ( v2 != nullptr )
  {
    ExFreePoolWithTag(v2, 0x52574E4Du);
    a1[8] = 0;
  }
  v3 = (void *)a1[7];
  if ( v3 != nullptr )
  {
    ExFreePoolWithTag(v3, 0x52574E4Du);
    a1[7] = 0;
  }
  v4 = a1[23];
  if ( v4 != 0 )
  {
    (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v4 + 16LL))(v4);
    a1[23] = 0;
  }
  v5 = a1[29];
  if ( v5 != 0 )
  {
    (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v5 + 16LL))(v5);
    a1[29] = 0;
  }
  v6 = (void *)a1[6];
  if ( v6 != nullptr )
  {
    ExFreePoolWithTag(v6, 0x52574E4Du);
    a1[6] = 0;
  }
  v7 = a1[27];
  if ( v7 != 0 )
  {
    (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v7 + 16LL))(v7);
    a1[27] = 0;
  }
  return sub_140001FD4(a1 + 1);
}

