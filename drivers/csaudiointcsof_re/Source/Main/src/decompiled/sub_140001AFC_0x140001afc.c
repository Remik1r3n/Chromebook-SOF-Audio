// WdfBindAndInit @ 0x140001afc  size=336
LONGLONG __fastcall WdfBindAndInit(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPathName)
{
  LONGLONG result; // rax
  int v5; // ebx
  int v6; // eax

  if ( DriverObject == nullptr )
    return DriverInitMain(nullptr, RegistryPathName);
  qword_14002DBC8 = (LONGLONG)DriverObject;
  DestinationString.Length = (34078720);
  DestinationString.Buffer = (PWSTR)&unk_14002D990;
  RtlCopyUnicodeString(&DestinationString, RegistryPathName);
  result = WdfVersionBind(
             (LONGLONG)DriverObject,
             (LONGLONG)&DestinationString,
             (LONGLONG)&unk_14002D1C0,
             (LONGLONG)&qword_14002DBC0);
  if ( (int)result >= 0 )
  {
    qword_14002DB98 = *(ULONGLONG *)(qword_14002DBB8 + 1608);
    v5 = WdfLdrQueryFunctions((LONGLONG)&unk_14002D1C0);
    if ( v5 < 0 )
      goto LABEL_8;
    v5 = RegisterAdapterDriver();
    if ( v5 < 0 )
      goto LABEL_8;
    v6 = DriverInitMain(DriverObject, RegistryPathName);
    v5 = v6;
    if ( v6 < 0 )
    {
      DbgPrintEx(0x4Du, 0, "DriverEntry failed 0x%x for driver %wZ\n", (unsigned int)v6, &DestinationString);
      WdfLdrQueryInterfaceCall();
LABEL_8:
      WdfUnbindCleanup();
      return (unsigned int)v5;
    }
    if ( *(UCHAR *)(qword_14002DBC0 + 48) != 0 )
    {
      if ( DriverObject->DriverUnload != nullptr )
        qword_14002DBD0 = (LONGLONG (*)(void))DriverObject->DriverUnload;
      DriverObject->DriverUnload = (PDRIVER_UNLOAD)sub_140001C60;
    }
    else if ( (*(ULONG *)(qword_14002DBC0 + 8) & 2) != 0 )
    {
      qword_14002DB98 = (LONGLONG)sub_140001C50;
    }
    return 0;
  }
  return result;
}

