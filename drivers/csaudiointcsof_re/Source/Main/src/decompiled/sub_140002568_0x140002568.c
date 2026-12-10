// sub_140002568 @ 0x140002568  size=51
LONGLONG __fastcall sub_140002568(LONGLONG a1, int a2)
{
  int v2; // edx
  int v3; // edx

  if ( a2 != 0 )
  {
    v2 = a2 - 1;
    if ( v2 == 0 )
      return a1 + 3456;
    v3 = v2 - 1;
    if ( v3 == 0 )
      return a1 + 3216;
    if ( v3 == 1 )
      return a1 + 3296;
  }
  return a1 + 3376;
}

