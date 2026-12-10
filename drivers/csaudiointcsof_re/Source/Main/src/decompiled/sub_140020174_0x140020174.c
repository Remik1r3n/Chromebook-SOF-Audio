// HdaDspClBootFirmware @ 0x140020174  size=439
LONGLONG __fastcall HdaDspClBootFirmware(LONGLONG a1)
{
  ULONGLONG *v1; // rax
  ULONGLONG v3; // r8
  ULONGLONG v4; // rdx
  LONGLONG result; // rax
  int v6; // esi
  UCHAR v7; // dl
  int v8; // eax
  int v9; // edi
  int v10; // eax
  void (__fastcall *v11)(LONGLONG, LONGLONG, LONGLONG); // rax
  LONGLONG v12; // rdx
  LONGLONG v13; // rcx
  ULONGLONG v14[3]; // [rsp+40h] [rbp-18h] BYREF
  UCHAR v15; // [rsp+80h] [rbp+28h] BYREF
  LONGLONG v16; // [rsp+88h] [rbp+30h] BYREF
  PVOID v17; // [rsp+90h] [rbp+38h] BYREF
  struct _MDL *v18; // [rsp+98h] [rbp+40h] BYREF

  v1 = *(ULONGLONG **)(a1 + 2912);
  v3 = *(ULONGLONG *)(a1 + 3032);
  v4 = v1[1];
  if ( v4 < v3 )
    return 3221226629LL;
  v14[0] = v3 + *v1;
  v14[1] = v4 - v3;
  result = sub_140020468(a1, 0, (LONGLONG)v14, (LONGLONG)&v15, &v16, &v18, &v17);
  _mm_lfence();
  if ( (int)result >= 0 )
  {
    v6 = 0;
    while ( 1 )
    {
      v7 = v15;
      *(ULONG *)(a1 + 3044) = ++v6;
      v8 = ClDspInit(a1, v7);
      v9 = v8;
      if ( v8 >= 0 )
        break;
      if ( v6 >= 3 )
      {
        if ( v6 == 3 )
        {
          _mm_lfence();
          DbgPrint("error: dsp init failed after %d attempts with status 0x%x\n", 3, v8);
          goto LABEL_9;
        }
        break;
      }
    }
    _mm_lfence();
    v11 = *(void (__fastcall **)(LONGLONG, LONGLONG, LONGLONG))(a1 + 2264);
    v12 = v16;
    v13 = *(ULONGLONG *)(a1 + 2160);
    *(ULONG *)(a1 + 3044) = 3;
    v11(v13, v12, 1);
    v9 = WaitForPowerCondition(a1, (int *)(*(ULONGLONG *)(a1 + 2312) + *(int *)(a1 + 2540)), 5, 0xFFFFFF, 0x1F4u, 0x2DC6C0u);
    if ( v9 < 0 )
    {
      _mm_lfence();
      DbgPrint("%s: timeout with rom_status_reg (%#x) read\n", "hda_dsp_cl_boot_firmware", *(ULONG *)(a1 + 2540));
    }
    (*(void (__fastcall **)(ULONGLONG, LONGLONG, ULONGLONG))(a1 + 2264))(*(ULONGLONG *)(a1 + 2160), v16, 0);
    if ( v9 < 0 )
    {
      _mm_lfence();
      return (unsigned int)v9;
    }
LABEL_9:
    _mm_lfence();
    sub_1400200C8(a1, v16, 0, v18, v17);
    if ( v9 < 0 )
    {
      _mm_lfence();
      v10 = sub_14000236C((unsigned int *)(*(ULONGLONG *)(a1 + 2328) + 4LL));
      sub_140006434((ULONG *)(*(ULONGLONG *)(a1 + 2328) + 4LL), v10 & 0xBFFFFFFF);
    }
    return (unsigned int)v9;
  }
  return result;
}

