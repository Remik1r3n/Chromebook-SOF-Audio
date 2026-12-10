// _statfp @ 0x1400218e0  size=18
LONGLONG statfp()
{
  return get_fpsr() & 0x3F;
}

