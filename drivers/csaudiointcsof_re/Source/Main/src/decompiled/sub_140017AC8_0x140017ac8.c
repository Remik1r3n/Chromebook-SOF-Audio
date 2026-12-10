// sub_140017AC8 @ 0x140017ac8  size=46
LONGLONG __fastcall sub_140017AC8(LONGLONG a1, int a2)
{
  int v2; // edx
  int v3; // edx

  if ( a2 == 0 )
    return 1;
  v2 = a2 - 1;
  if ( v2 == 0 )
    return 2;
  v3 = v2 - 1;
  if ( v3 == 0 )
    return 3;
  if ( v3 == 1 )
    return 4;
  return 0;
}

