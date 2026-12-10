// DspCoreManage @ 0x140007818  size=152
LONGLONG __fastcall DspCoreManage(LONGLONG a1, int a2)
{
  int v3; // ebx
  int v5; // edi
  int v6; // eax

  v3 = *(ULONG *)(a1 + 2512) & a2;
  if ( v3 == 0 )
    return 0;
  v5 = DspCoreResetEnter(a1, v3);
  _mm_lfence();
  if ( v5 >= 0 )
  {
    v6 = HdaDspCorePowerDown(a1, v3);
    v5 = v6;
    _mm_lfence();
    if ( v6 >= 0 )
    {
      if ( sub_140006438(a1, v3) )
      {
        DbgPrint("error: dsp core disable fail mask %x: 0x%x\n", v3, v5);
        return (unsigned int)-1073741666;
      }
    }
    else
    {
      DbgPrint("error: dsp core power down fail mask %x: 0x%x\n", v3, v6);
    }
  }
  else
  {
    DbgPrint("error: dsp core reset failed: core_mask %x\n", v3);
  }
  return (unsigned int)v5;
}

