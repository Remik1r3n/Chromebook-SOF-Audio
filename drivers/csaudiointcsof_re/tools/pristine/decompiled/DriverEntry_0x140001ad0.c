// DriverEntry @ 0x140001ad0  size=44
NTSTATUS __stdcall DriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  sub_14003517C();
  return sub_140001AFC(DriverObject, RegistryPath);
}

