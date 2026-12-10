// sub_140021830 @ 0x140021830  size=125
LONGLONG __fastcall sub_140021830(int a1, int a2)
{
  unsigned int fpsr; // esi
  unsigned int v5; // ecx

  fpsr = get_fpsr();
  v5 = a1 & a2 | fpsr & (~(USHORT)a2 | 0xFFFF807F);
  if ( byte_14002D910 != 0 && (v5 & 0x40) != 0 )
    sub_140021930(v5);
  else
    sub_140021930(v5 & 0xFFFFFFBF);
  return fpsr;
}

