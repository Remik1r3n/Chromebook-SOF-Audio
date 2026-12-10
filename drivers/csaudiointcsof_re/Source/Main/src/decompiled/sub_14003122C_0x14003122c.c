// sub_14003122C @ 0x14003122c  size=204
LONGLONG __fastcall sub_14003122C(
        LONGLONG a1,
        const WCHAR *a2,
        const WCHAR *a3,
        unsigned int a4,
        LONGLONG a5,
        PUNICODE_STRING SymbolicLinkName)
{
  struct _DEVICE_OBJECT *v9; // rax
  int v10; // ebx
  struct _UNICODE_STRING ReferenceString; // [rsp+20h] [rbp-18h] BYREF

  RtlInitUnicodeString(&ReferenceString, a2);
  memset(SymbolicLinkName, 0, sizeof(*SymbolicLinkName));
  v9 = (struct _DEVICE_OBJECT *)(*(LONGLONG (__fastcall **)(LONGLONG))(*(ULONGLONG *)a1 + 40LL))(a1);
  v10 = IoRegisterDeviceInterface(v9, &InterfaceClassGuid, &ReferenceString, SymbolicLinkName);
  if ( v10 < 0
    || a3 != nullptr && (_mm_lfence(), (v10 = sub_140031E84(a1, SymbolicLinkName, a3)) < 0)
    || (_mm_lfence(), (v10 = sub_1400312F8((LONGLONG)SymbolicLinkName, a4, a5)) < 0) )
  {
    _mm_lfence();
    RtlFreeUnicodeString(SymbolicLinkName);
    memset(SymbolicLinkName, 0, sizeof(*SymbolicLinkName));
  }
  else
  {
    return 0;
  }
  return (unsigned int)v10;
}

