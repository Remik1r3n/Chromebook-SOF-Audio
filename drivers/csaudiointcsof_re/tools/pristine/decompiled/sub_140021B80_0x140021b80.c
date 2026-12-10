// sub_140021B80 @ 0x140021b80  size=67
LONGLONG __fastcall sub_140021B80(__m128 *a1, LONGLONG a2, LONGLONG a3)
{
  __m128 v3; // xmm0
  LONGLONG result; // rax

  if ( (byte_14002D180 & 1) == 0 )
    v3 = sub_140021C00(*(double *)v3.m128_u64);
  *a1 = v3;
  a1[1] = v3;
  a1[2] = v3;
  a1[3] = v3;
  memset(
    (void *)((unsigned LONGLONG)&a1[4] & 0xFFFFFFFFFFFFFFC0uLL),
    v3.m128_i8[0],
    (unsigned LONGLONG)a1 + a3 - ((unsigned LONGLONG)&a1[4] & 0xFFFFFFFFFFFFFFC0uLL));
  return result;
}

