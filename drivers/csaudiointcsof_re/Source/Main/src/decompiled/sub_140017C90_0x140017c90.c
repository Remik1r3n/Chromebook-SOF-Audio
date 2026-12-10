// sub_140017C90 @ 0x140017c90  size=55
char __fastcall sub_140017C90(LONGLONG a1, UCHAR *a2, unsigned int a3, unsigned int a4)
{
  LONGLONG v4; // r10
  LONGLONG v6; // rbx
  LONGLONG i; // r8
  LONGLONG v8; // rcx
  char result; // al

  v4 = 0;
  if ( a4 != 0 )
  {
    v6 = a3;
    for ( i = a4; i != 0; --i )
    {
      v8 = v4 + *(ULONGLONG *)(a1 + 2312);
      ++v4;
      result = *(UCHAR *)(v8 + v6);
      *a2++ = result;
    }
  }
  return result;
}

