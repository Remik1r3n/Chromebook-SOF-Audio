// ClDspInit @ 0x14001fe84  size=578
LONGLONG __fastcall ClDspInit(LONGLONG a1, UCHAR a2)
{
  int v2; // ebp
  int v4; // ebx
  int v5; // esi
  int v6; // ebx
  int v7; // eax
  int v8; // eax
  int v9; // ebx
  int v10; // eax
  LONGLONG result; // rax

  v2 = a2;
  v4 = HdaDspCorePowerUp(a1, *(ULONG *)(a1 + 2512));
  if ( v4 >= 0 )
  {
    _mm_lfence();
    v5 = 0;
    if ( *(int *)(a1 + 2548) > 0 )
    {
      v6 = 0;
      do
      {
        v7 = HdaRegRead32(a1, v6 + *(ULONG *)(a1 + 2552) + 4);
        HdaRegWrite32(a1, v6 + *(ULONG *)(a1 + 2552) + 4, v7 | 0x3000000);
        ++v5;
        v6 += 4096;
      }
      while ( v5 < *(ULONG *)(a1 + 2548) );
    }
    HdaRegWrite32(a1, *(ULONG *)(a1 + 2520), *(ULONG *)(a1 + 2524) | ((v2 << 9) - 512) | 0x1004000);
    v8 = DspCoreResetLeave(a1, *(ULONG *)(a1 + 2516));
    v4 = v8;
    if ( v8 >= 0 )
    {
      _mm_lfence();
      if ( (int)WaitForPowerCondition(
                  a1,
                  (int *)(*(ULONGLONG *)(a1 + 2312) + *(int *)(a1 + 2528)),
                  *(ULONG *)(a1 + 2532),
                  *(ULONG *)(a1 + 2532),
                  0x1F4u,
                  0x7A120u) < 0
        && *(ULONG *)(a1 + 3044) == 3 )
      {
        DbgPrint("error: %s: timeout for HIPCIE done\n", "cl_dsp_init");
      }
      v9 = *(ULONG *)(a1 + 2532);
      v10 = HdaRegRead32(a1, *(ULONG *)(a1 + 2528));
      HdaRegWrite32(a1, *(ULONG *)(a1 + 2528), v9 | ~v9 & v10);
      v4 = DspCoreManage(a1, *(ULONG *)(a1 + 2512) & (unsigned int)~*(ULONG *)(a1 + 2516));
      if ( v4 >= 0 )
      {
        _mm_lfence();
        sub_140007C58(a1);
        result = WaitForPowerCondition(
                   a1,
                   (int *)(*(ULONGLONG *)(a1 + 2312) + *(int *)(a1 + 2540)),
                   1,
                   0xFFFFFF,
                   0x1F4u,
                   1000 * *(ULONG *)(a1 + 2544));
        v4 = result;
        if ( (int)result >= 0 )
        {
          _mm_lfence();
          return result;
        }
        if ( *(ULONG *)(a1 + 3044) == 3 )
        {
          _mm_lfence();
          DbgPrint("%s: timeout with rom_status_reg (%#x) read\n", "cl_dsp_init", *(ULONG *)(a1 + 2540));
        }
      }
      else if ( *(ULONG *)(a1 + 3044) == 3 )
      {
        DbgPrint("error: dsp core x power down failed\n");
      }
    }
    else if ( *(ULONG *)(a1 + 3044) == 3 )
    {
      _mm_lfence();
      DbgPrint("error: dsp core start failed 0x%x\n", v8);
    }
  }
  else if ( *(ULONG *)(a1 + 3044) == 3 )
  {
    DbgPrint("error: dsp core 0/1 power up failed\n");
  }
  DspCoreManage(a1, *(ULONG *)(a1 + 2512));
  return (unsigned int)v4;
}

