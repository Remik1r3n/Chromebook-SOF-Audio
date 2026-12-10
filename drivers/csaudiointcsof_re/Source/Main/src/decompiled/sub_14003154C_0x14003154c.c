// ParseIpcResponse @ 0x14003154c  size=192
LONGLONG __fastcall ParseIpcResponse(LONGLONG a1, char *a2, ULONGLONG *a3, ULONGLONG *a4)
{
  ULONGLONG *v4; // rdi
  ULONGLONG *v6; // rbx
  int v9; // eax
  char *v10; // rcx
  int v11; // r9d
  int v12; // edx
  LONGLONG v13; // rcx
  LONGLONG v14; // rcx

  v4 = (ULONGLONG *)(a1 + 104);
  v6 = *(ULONGLONG **)(a1 + 104);
  v9 = 0;
  while ( v6 != v4 && v9 == 0 )
  {
    v10 = a2;
    do
    {
      v11 = *(USHORT *)&v10[(char *)(v6 + 2) - a2];
      v12 = *(USHORT *)v10 - v11;
      if ( v12 != 0 )
        break;
      v10 += 2;
    }
    while ( v11 != 0 );
    if ( v12 == 0 )
    {
      if ( a3 != nullptr )
      {
        v13 = v6[67];
        *a3 = v13;
        (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v13 + 8LL))(v13);
      }
      if ( a4 != nullptr )
      {
        v14 = v6[68];
        *a4 = v14;
        (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v14 + 8LL))(v14);
      }
      v9 = 1;
    }
    v6 = (ULONGLONG *)*v6;
  }
  return v9 == 0 ? 0xC0000034 : 0;
}

