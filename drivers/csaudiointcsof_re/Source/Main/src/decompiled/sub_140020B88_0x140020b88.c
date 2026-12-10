// LoadSmartAmpDsm @ 0x140020b88  size=542
NTSTATUS __fastcall LoadSmartAmpDsm(LONGLONG a1, unsigned int a2)
{
  LONGLONG L;  // auto-injected

  NTSTATUS result; // eax
  NTSTATUS v5; // ebx
  void *v6; // r8
  unsigned int v7; // r9d
  __m128 Str1[32]; // [rsp+20h] [rbp-E0h] BYREF

  RtlFillMemory(Str1, 0, 0x200u);
  result = ReadSystemProductName((char *)Str1);
  v5 = result;
  _mm_lfence();
  if ( result >= 0 )
  {
    if ( wcscmp((const wchar_t *)Str1, L"Collis") == 0 )
    {
      v6 = &unk_140024490;
    }
    else
    {
      if ( wcscmp((const wchar_t *)Str1, L"Copano") != 0 )
      {
        if ( wcscmp((const wchar_t *)Str1, L"Delbin") == 0 )
        {
          v7 = 1472;
          v6 = &unk_140025030;
        }
        else if ( wcscmp((const wchar_t *)Str1, L"Drobit") == 0 )
        {
          v7 = 1472;
          v6 = &unk_1400255F0;
        }
        else
        {
          if ( wcscmp((const wchar_t *)Str1, L"Voema") == 0 )
          {
            v6 = &unk_140025BB0;
            goto LABEL_24;
          }
          if ( wcscmp((const wchar_t *)Str1, L"Volet") == 0 )
          {
            v6 = &unk_140026180;
            goto LABEL_24;
          }
          if ( wcscmp((const wchar_t *)Str1, L"Volta") == 0 )
          {
            v6 = &unk_140026750;
            goto LABEL_24;
          }
          if ( wcscmp((const wchar_t *)Str1, L"Voxel") != 0 )
          {
            if ( wcscmp((const wchar_t *)Str1, L"Kano") == 0 )
            {
              v6 = &unk_1400272E0;
            }
            else if ( wcscmp((const wchar_t *)Str1, L"Volmar") == 0 )
            {
              v6 = &unk_1400278B0;
            }
            else
            {
              if ( wcscmp((const wchar_t *)Str1, L"Zavala") != 0 )
              {
                DbgPrint("Warning: Failed to load DSM for smart amp. Make sure SMBIOS is available\n");
                DbgPrint("Current SMBIOS options [TGL]: Collis, Copano, Delbin, Drobit, Voema, Volet, Volta, Voxel, Volteer\n");
                DbgPrint("Current SMBIOS options [ADL]: Kano, Volmar, Zavala\n");
                return v5;
              }
              v6 = &unk_140027E80;
            }
            goto LABEL_24;
          }
          v7 = 1472;
          v6 = &unk_140026D20;
        }
        return sub_14001A588(a1, a2, (LONGLONG)v6, v7);
      }
      v6 = &unk_140024A60;
    }
LABEL_24:
    v7 = 1488;
    return sub_14001A588(a1, a2, (LONGLONG)v6, v7);
  }
  return result;
}

