// sub_1400181B4 @ 0x1400181b4  size=78
__m128 *__fastcall sub_1400181B4(LONGLONG a1)
{
  __m128 *result; // rax
  int v3; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+34h] [rbp+Ch]

  sub_140017C90(a1, &v3, *(ULONG *)(a1 + 3048), 8u);
  result = (__m128 *)(unsigned int)(v3 - 8);
  if ( (unsigned int)result <= 0x178 )
  {
    result = (__m128 *)(v4 & 0xF0000000);
    if ( (ULONG)result == 1879048192 )
      return sub_140017F04(a1);
  }
  return result;
}

