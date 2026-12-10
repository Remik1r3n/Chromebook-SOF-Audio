// HdaDspCorePowerDown @ 0x14000647c  size=133
LONGLONG __fastcall HdaDspCorePowerDown(LONGLONG a1, int a2)
{
  int v4; // eax
  int v5; // ebx

  v4 = HdaRegRead32(a1, 4u);
  HdaRegWrite32(a1, 4u, v4 & ~(a2 << 16));
  v5 = WaitForPowerCondition(a1, (int *)(*(ULONGLONG *)(a1 + 2312) + 4LL), 0, a2 << 24, 0x1F4u, 0xC350u);
  if ( v5 < 0 )
    DbgPrint("error: %s: timeout on HDA_DSP_REG_ADSPCS read\n", "hda_dsp_core_power_down");
  return (unsigned int)v5;
}

