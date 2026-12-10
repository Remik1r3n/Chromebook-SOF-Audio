// sub_140033310 @ 0x140033310  size=314
LONGLONG __fastcall sub_140033310(LONGLONG a1, unsigned int a2, LONGLONG a3, LONGLONG a4)
{
  LONGLONG v4; // rax
  unsigned int v6; // edi
  unsigned int v8; // eax
  unsigned int v9; // r8d
  LONGLONG v10; // rcx
  SHORT v11; // dx
  LONGLONG v12; // [rsp+30h] [rbp+8h] BYREF

  v4 = *(ULONGLONG *)(a1 + 240);
  v6 = -1073741198;
  v12 = 0;
  if ( a2 >= *(ULONG *)(*(ULONGLONG *)(v4 + 80) + 20LL) )
    return 3221225485LL;
  _mm_lfence();
  v8 = sub_140001550(a1, a2, &v12);
  v9 = 0;
  if ( v8 != 0 )
  {
    while ( 1 )
    {
      v10 = v12 + 104LL * v9;
      if ( *(ULONGLONG *)(v10 + 16) == *(ULONGLONG *)(a4 + 16)
        && *(ULONGLONG *)(v10 + 24) == *(ULONGLONG *)(a4 + 24)
        && *(ULONGLONG *)(v10 + 32) == *(ULONGLONG *)(a4 + 32)
        && *(ULONGLONG *)(v10 + 40) == *(ULONGLONG *)(a4 + 40)
        && *(ULONGLONG *)(v10 + 48) == *(ULONGLONG *)(a4 + 48)
        && *(ULONGLONG *)(v10 + 56) == *(ULONGLONG *)(a4 + 56)
        && *(ULONG *)v10 >= 0x52u )
      {
        v11 = *(USHORT *)(a4 + 64);
        if ( (v11 == -2 || v11 == *(USHORT *)(v10 + 88))
          && *(USHORT *)(a4 + 66) == *(USHORT *)(v10 + 66)
          && *(ULONG *)(a4 + 68) == *(ULONG *)(v10 + 68)
          && *(USHORT *)(a4 + 76) == *(USHORT *)(v10 + 76)
          && *(USHORT *)(a4 + 78) == *(USHORT *)(v10 + 78)
          && (v11 != -2
           || *(USHORT *)(a4 + 80) >= 0x16u
           && *(USHORT *)(a4 + 82) == *(USHORT *)(v10 + 82)
           && *(ULONG *)(a4 + 84) == *(ULONG *)(v10 + 84)
           && *(ULONGLONG *)(a4 + 88) == *(ULONGLONG *)(v10 + 88)
           && *(ULONGLONG *)(a4 + 96) == *(ULONGLONG *)(v10 + 96)) )
        {
          break;
        }
      }
      if ( ++v9 >= v8 )
        return v6;
    }
    return 0;
  }
  return v6;
}

