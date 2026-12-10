// _clrfp @ 0x140021810  size=30
LONGLONG clrfp()
{
  unsigned int v0; // ebx

  v0 = get_fpsr() & 0x3F;
  sub_140021940();
  return v0;
}

