// sub_1400308F8 @ 0x1400308f8  size=237
LONGLONG  __fastcall sub_1400308F8(ULONGLONG *a1)
{
  ULONG *v2; // rcx
  void *v3; // rdi
  LONGLONG v4; // rcx
  LONGLONG v5; // rcx

  *a1 = off_140023970;
  a1[1] = off_140023A80;
  a1[2] = &off_140023AB0;
  v2 = (ULONG *)a1[10];
  if ( v2 != nullptr )
  {
    sub_140007CA8(v2);
    v3 = (void *)a1[10];
    if ( v3 != nullptr )
    {
      CUnknown_Destructor(a1[10]);
      FreePoolTag_SASM(v3);
    }
    a1[10] = 0;
  }
  v4 = a1[11];
  if ( v4 != 0 )
  {
    (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v4 + 16LL))(v4);
    a1[11] = 0;
  }
  v5 = a1[5];
  if ( v5 != 0 )
  {
    (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v5 + 16LL))(v5);
    a1[5] = 0;
  }
  if ( a1[8] != 0 )
  {
    (*(void (__fastcall **)(LONGLONG))(qword_14002DBB8 + 1664))(qword_14002DBC0);
    a1[8] = 0;
  }
  _InterlockedDecrement(&dword_14002D980);
  return sub_140001FD4(a1 + 2);
}

