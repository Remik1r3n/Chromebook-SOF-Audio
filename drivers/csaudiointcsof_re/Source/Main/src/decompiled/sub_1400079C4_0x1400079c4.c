// DspCoreResetEnter @ 0x1400079c4  size=275
LONGLONG __fastcall DspCoreResetEnter(LONGLONG a1, int a2)
{
  int v3; // edi
  int v4; // ebx
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // ebx
  int v10; // eax

  v3 = a2 << 8;
  v4 = ~(a2 << 8);
  v6 = HdaRegRead32(a1, 4u);
  HdaRegWrite32(a1, 4u, v3 | v4 & v6);
  v7 = HdaRegRead32(a1, 4u);
  HdaRegWrite32(a1, 4u, a2 | ~a2 & v7);
  v8 = HdaRegRead32(a1, 4u);
  HdaRegWrite32(a1, 4u, v3 | v4 & v8);
  v9 = WaitForPowerCondition(a1, (int *)(*(ULONGLONG *)(a1 + 2312) + 4LL), a2, a2, 0x1F4u, 0xC350u);
  _mm_lfence();
  if ( v9 >= 0 )
  {
    v10 = HdaRegRead32(a1, 4u);
    if ( (a2 & v10) != a2 )
    {
      DbgPrint("error: reset enter failed: core_mask %x adspcs 0x%x\n", a2, v10);
      return (unsigned int)-1073741666;
    }
  }
  else
  {
    DbgPrint("error: %s: timeout on HDA_DSP_REG_ADSPCS read\n", "hda_dsp_core_stall_reset");
  }
  return (unsigned int)v9;
}

