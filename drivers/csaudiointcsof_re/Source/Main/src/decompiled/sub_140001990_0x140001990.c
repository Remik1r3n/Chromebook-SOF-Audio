// sub_140001990 @ 0x140001990  size=181
LONGLONG sub_140001990()
{
  int cpuinfo[4]; int cpuinfo_leaf;
  int v5; // r9d
  char v7; // r8
  char v17; // dl

  __cpuid(cpuinfo, (int)(0));
  v5 = cpuinfo[0];
  cpuinfo[0] = 1;
  v7 = 0;
  __cpuid(cpuinfo, cpuinfo_leaf);
  if ( (cpuinfo[2] & 0x100000) != 0 )
  {
    v7 = 8;
    if ( (cpuinfo[2] & 0x8000000) != 0 && (cpuinfo[2] & 0x10000000) != 0 )
    {
      cpuinfo[0] = (int)_xgetbv(0);
      v7 = 8;
      if ( (cpuinfo[0] & 6) == 6 )
        v7 = 12;
    }
  }
  cpuinfo[0] = 7;
  if ( v5 >= 7 )
  {
    __cpuid(cpuinfo, cpuinfo_leaf);
    v17 = v7 | 2;
    if ( (cpuinfo[1] & 0x200) == 0 )
      v17 = v7;
    v7 = v17;
    if ( (cpuinfo[1] & 0x20) != 0 && (v17 & 4) != 0 )
      v7 = v17 | 0x10;
  }
  byte_14002D180 = v7 | 1;
  return 0;
}

