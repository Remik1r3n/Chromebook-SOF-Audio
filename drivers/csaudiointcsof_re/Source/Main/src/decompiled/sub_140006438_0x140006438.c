// sub_140006438 @ 0x140006438  size=65
bool __fastcall sub_140006438(LONGLONG a1, int a2)
{
  int v3; // eax

  v3 = sub_14000233C(a1, 4u);
  return (v3 & ((a2 | (a2 << 8)) << 16)) == (a2 | (a2 << 8)) << 16 && ((a2 | (a2 << 8)) & v3) == 0;
}

