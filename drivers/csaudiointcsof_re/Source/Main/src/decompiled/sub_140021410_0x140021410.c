// sub_140021410 @ 0x140021410  size=192
void __fastcall sub_140021410(DWORD a1, char a2, unsigned int a3, char *a4)
{
  DWORD v4; // eax
  struct _EXCEPTION_RECORD ExceptionRecord; // [rsp+20h] [rbp-B8h] BYREF

  memset(&ExceptionRecord.NumberParameters + 1, 0, 124);
  ExceptionRecord.ExceptionCode = a1;
  ExceptionRecord.ExceptionFlags = a2 & 1;
  ExceptionRecord.ExceptionRecord = nullptr;
  ExceptionRecord.ExceptionAddress = sub_140021410;
  if ( a4 != nullptr )
  {
    v4 = 15;
    if ( a3 <= 0xF )
      v4 = a3;
    ExceptionRecord.NumberParameters = v4;
    if ( v4 != 0 )
      RtlCopyMemory((char *)ExceptionRecord.ExceptionInformation, a4, 8LL * v4);
  }
  else
  {
    ExceptionRecord.NumberParameters = 0;
  }
  RtlRaiseException(&ExceptionRecord);
}

