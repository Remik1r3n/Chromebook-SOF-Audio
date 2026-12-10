// sub_14001A524 @ 0x14001a524  size=100
LONGLONG __fastcall sub_14001A524(LONGLONG a1, int a2)
{
  LONGLONG result; // rax
  ULONG v3[4]; // [rsp+30h] [rbp-38h] BYREF
  ULONG v4[4]; // [rsp+40h] [rbp-28h] BYREF

  v3[0] = 12;
  v3[2] = a2;
  v3[1] = 806551552;
  result = sub_140018204(a1, (LONGLONG)v3, 0xCu, (LONGLONG)v4, 12, 0);
  if ( v4[2] != 0 )
    return 3221225858LL;
  return result;
}

