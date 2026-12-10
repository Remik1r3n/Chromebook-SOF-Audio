// sub_1400331A0 @ 0x1400331a0  size=55
LONGLONG __fastcall sub_1400331A0(LONGLONG a1, __m128 *a2)
{
  RtlFillMemory(a2, 0, 0x40u);
  a2->m128_i16[2] = 257;
  a2->m128_i8[8] = 1;
  a2[1].m128_i32[1] = 5;
  a2[2].m128_i32[0] = -1;
  return 0;
}

