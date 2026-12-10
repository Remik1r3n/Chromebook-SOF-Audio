// sub_140021C00 @ 0x140021c00  size=38
// local variable allocation has failed, the output may be wrong!
__m128 __fastcall sub_140021C00(double a1)
{
  _OWORD v2; // [rsp+20h] [rbp-38h]

  v2 = *(_OWORD *)&a1;
  sub_140001990();
  return *(__m128 *)&v2;
}

