// DriverInitMain @ 0x140035000  size=378
LONGLONG __fastcall DriverInitMain(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPathName)
{
  LONGLONG L;  // auto-injected

  int (__fastcall *SystemRoutineAddress)(LONGLONG, UCHAR *, LONGLONG); // rax
  NTSTATUS v5; // ebx
  UCHAR v7[8]; // [rsp+40h] [rbp-C0h] BYREF
  struct _UNICODE_STRING SystemRoutineName; // [rsp+48h] [rbp-B8h] BYREF
  ULONGLONG v9[3]; // [rsp+58h] [rbp-A8h] BYREF
  int v10; // [rsp+70h] [rbp-90h]
  int v11; // [rsp+74h] [rbp-8Ch]
  struct _OSVERSIONINFOW VersionInformation; // [rsp+80h] [rbp-80h] BYREF

  SystemRoutineName.Length = (3276848);
  VersionInformation.dwOSVersionInfoSize = 276;
  SystemRoutineName.Buffer = L"NtQuerySystemInformation";
  RtlGetVersion(&VersionInformation);
  SystemRoutineAddress = (int (__fastcall *)(LONGLONG, UCHAR *, LONGLONG))MmGetSystemRoutineAddress(&SystemRoutineName);
  if ( SystemRoutineAddress != nullptr && SystemRoutineAddress(227, v7, 1) >= 0 && v7[0] != 0 )
    byte_14002D960 = 1;
  v9[0] = 32;
  v9[1] = 0;
  v9[2] = 0;
  v10 = 2;
  v11 = 1967225171;
  v5 = (*(LONGLONG (__fastcall **)(LONGLONG, PDRIVER_OBJECT, PUNICODE_STRING, ULONGLONG, ULONGLONG *, ULONGLONG))(qword_14002DBB8 + 928))(
         qword_14002DBC0,
         DriverObject,
         RegistryPathName,
         0,
         v9,
         0);
  if ( v5 < 0
    || (_mm_lfence(), (v5 = PcInitializeAdapterDriver(DriverObject, RegistryPathName, (PDRIVER_ADD_DEVICE)AddDevice)) < 0) )
  {
    if ( *(ULONGLONG *)qword_14002DBC0 != 0 )
      ((void (*)(void))qword_14002DB98)();
    sub_140030614();
  }
  else
  {
    v5 = 0;
    DriverObject->MajorFunction[27] = (PDRIVER_DISPATCH)sub_140030590;
    qword_14002D978 = (LONGLONG (__fastcall *)(ULONGLONG))DriverObject->DriverUnload;
    DriverObject->DriverUnload = (PDRIVER_UNLOAD)sub_140030750;
  }
  return (unsigned int)v5;
}

