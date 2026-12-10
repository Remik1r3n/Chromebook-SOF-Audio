// DspCoreResetLeave @ 0x1400078b0  size=273
LONGLONG __fastcall DspCoreResetLeave(LONGLONG a1, int a2)
{
  int v4; // eax
  int v5; // ebx
  int v6; // eax
  int v8; // eax

  v4 = HdaRegRead32(a1, 4u);
  HdaRegWrite32(a1, 4u, v4 & ~a2);
  v5 = WaitForPowerCondition(a1, (int *)(*(ULONGLONG *)(a1 + 2312) + 4LL), 0, a2, 0x1F4u, 0xC350u);
  _mm_lfence();
  if ( v5 >= 0 )
  {
    v6 = HdaRegRead32(a1, 4u);
    _mm_lfence();
    if ( (v6 & a2) != 0 )
    {
      DbgPrint("error: reset leave failed: core_mask %x adspcs 0x%x\n", a2, v6);
      return 3221225630LL;
    }
    v8 = HdaRegRead32(a1, 4u);
    HdaRegWrite32(a1, 4u, v8 & ~(a2 << 8));
    if ( !sub_140006438(a1, a2) )
    {
      _mm_lfence();
      DspCoreResetEnter(a1, a2);
      DbgPrint("error: DSP start core failed: core_mask %x\n", a2);
      return (unsigned int)-1073741666;
    }
  }
  else
  {
    DbgPrint("error: %s: timeout on HDA_DSP_REG_ADSPCS read\n", "hda_dsp_core_run");
  }
  return (unsigned int)v5;
}

