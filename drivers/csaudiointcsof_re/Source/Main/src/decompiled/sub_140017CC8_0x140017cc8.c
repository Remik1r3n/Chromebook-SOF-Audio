// sub_140017CC8 @ 0x140017cc8  size=55
char __fastcall sub_140017CC8(LONGLONG a1, unsigned int a2, unsigned int a3, char *a4)
{
  LONGLONG v4; // r10
  LONGLONG v6; // rbx
  LONGLONG i; // rdx
  char result; // al
  LONGLONG v9; // rcx

  v4 = 0;
  if ( a3 != 0 )
  {
    v6 = a2;
    for ( i = a3; i != 0; --i )
    {
      result = *a4;
      v9 = v4 + *(ULONGLONG *)(a1 + 2312);
      ++v4;
      ++a4;
      *(UCHAR *)(v9 + v6) = result;
    }
  }
  return result;
}

