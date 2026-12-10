// _get_fpsr @ 0x140021920  size=16
LONGLONG get_fpsr()
{
  return (unsigned int)_mm_getcsr();
}

