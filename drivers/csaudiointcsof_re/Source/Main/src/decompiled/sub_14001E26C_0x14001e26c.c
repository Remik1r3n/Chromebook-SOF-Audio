// sub_14001E26C @ 0x14001e26c  size=100
LONGLONG __fastcall sub_14001E26C(__m128 *a1)
{
  LONGLONG result; // rax
  char *v3; // rbx

  RtlFillMemory(a1, 0, 0xF0u);
  a1[14].m128_i8[8] = 1;
  result = (ULONG)(0);
  a1[14].m128_i16[5] = 2;
  a1[1].m128_i32[0] = 113;
  a1[1].m128_i32[1] = 50000;
  a1[1].m128_i32[2] = 100000;
  a1[1].m128_i32[3] = 5000;
  a1[2].m128_i16[0] = 1;
  v3 = &a1[4].m128_i8[4];
  do
  {
    result = (unsigned int)(result + 1);
    *v3 = 2;
    v3 += 32;
  }
  while ( (unsigned int)result < 6 );
  return result;
}

