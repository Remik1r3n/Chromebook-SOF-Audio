// sub_140031CB0 @ 0x140031cb0  size=468
LONGLONG __fastcall sub_140031CB0(
        LONGLONG a1,
        LONGLONG a2,
        WCHAR *a3,
        const WCHAR *a4,
        IID *ClassID,
        IID *a6,
        LONGLONG (__fastcall *a7)(PMINIPORT *, IID *, ULONGLONG, ULONGLONG, LONGLONG, LONGLONG, LONGLONG),
        unsigned int a8,
        LONGLONG a9,
        LONGLONG a10,
        LONGLONG a11,
        LONGLONG a12,
        LONGLONG a13,
        LONGLONG a14,
        LONGLONG a15,
        LONGLONG a16)
{
  int v19; // ebx
  NTSTATUS v20; // eax
  PMINIPORT OutMiniPort; // [rsp+40h] [rbp-20h] BYREF
  struct _UNICODE_STRING UnicodeString; // [rsp+48h] [rbp-18h] BYREF
  PPORT OutPort; // [rsp+80h] [rbp+20h] BYREF

  OutPort = nullptr;
  OutMiniPort = nullptr;
  memset(&UnicodeString, 0, sizeof(UnicodeString));
  v19 = sub_14003122C(a1, a3, a4, a8, a9, &UnicodeString);
  if ( v19 >= 0 )
  {
    RtlFreeUnicodeString(&UnicodeString);
    v19 = PcNewPort(&OutPort, ClassID);
    if ( v19 >= 0 )
    {
      if ( a7 != nullptr )
      {
        _mm_lfence();
        v20 = a7(&OutMiniPort, a6, 0, 0, a1, a10, a11);
      }
      else
      {
        v20 = PcNewMiniport(&OutMiniPort, a6);
      }
      v19 = v20;
      if ( v20 >= 0 )
      {
        _mm_lfence();
        v19 = ((LONGLONG (__fastcall *)(PPORT, ULONGLONG, LONGLONG, PMINIPORT, LONGLONG, LONGLONG))OutPort->lpVtbl->Init)(
                OutPort,
                *(ULONGLONG *)(a1 + 48),
                a2,
                OutMiniPort,
                a1,
                a12);
        if ( v19 >= 0 )
        {
          _mm_lfence();
          v19 = PcRegisterSubdevice(*(PDEVICE_OBJECT *)(a1 + 48), a3, (PUNKNOWN)OutPort);
          if ( v19 >= 0 )
          {
            if ( a15 != 0 )
              v19 = ((LONGLONG (__fastcall *)(PPORT, LONGLONG *))OutPort->lpVtbl->QueryInterface)(
                      OutPort,
                      &qword_1400233F0);
            if ( a14 != 0 )
              v19 = ((LONGLONG (__fastcall *)(PPORT, LONGLONG))OutPort->lpVtbl->QueryInterface)(OutPort, a13);
            if ( a16 != 0 )
              v19 = ((LONGLONG (__fastcall *)(PMINIPORT, LONGLONG *))OutMiniPort->lpVtbl->QueryInterface)(
                      OutMiniPort,
                      &qword_1400233F0);
          }
        }
      }
    }
  }
  if ( OutPort != nullptr )
    ((void (__fastcall *)(PPORT))OutPort->lpVtbl->Release)(OutPort);
  if ( OutMiniPort != nullptr )
    ((void (__fastcall *)(PMINIPORT))OutMiniPort->lpVtbl->Release)(OutMiniPort);
  return (unsigned int)v19;
}

