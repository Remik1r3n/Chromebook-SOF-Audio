// sub_140017DC4 @ 0x140017dc4  size=124
LONGLONG __fastcall sub_140017DC4(LONGLONG a1, char a2)
{
  LONGLONG result; // rax
  int v5; // edx
  unsigned int v6; // edi

  result = sub_140017E40(a1, a2 != 1 ? 0 : 4);
  _mm_lfence();
  if ( (int)result >= 0 )
  {
    v5 = 16;
    if ( a2 != 1 )
      v5 = 4;
    result = sub_140017D4C(a1, v5);
    v6 = result;
    _mm_lfence();
    if ( (int)result < 0 )
    {
      sub_140017E40(a1, a2 != 1 ? 4 : 0);
      return v6;
    }
  }
  return result;
}

