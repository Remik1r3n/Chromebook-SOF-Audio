// ReadSystemProductName @ 0x1400175a4  size=315
NTSTATUS __fastcall ReadSystemProductName(char *a1)
{
  LONGLONG L;  // auto-injected

  NTSTATUS result; // eax
  __m128 *PoolWithTag; // rax
  __m128 *v4; // rbx
  NTSTATUS v5; // edi
  struct _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-50h] BYREF
  struct _UNICODE_STRING ValueName; // [rsp+40h] [rbp-40h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  ULONG ResultLength; // [rsp+A8h] [rbp+28h] BYREF
  void *KeyHandle; // [rsp+B0h] [rbp+30h] BYREF

  KeyHandle = nullptr;
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\Hardware\\DESCRIPTION\\System\\BIOS");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor  = (_OWORD){0};
  result = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( result < 0 )
  {
    _mm_lfence();
    return result;
  }
  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x110u, 0x5341534Du);
  v4 = PoolWithTag;
  if ( byte_14002D960 != 0 )
  {
    if ( PoolWithTag != nullptr )
      goto LABEL_6;
  }
  else if ( PoolWithTag != nullptr )
  {
    sub_140021A40(PoolWithTag, 0, 0x110u);
LABEL_6:
    RtlInitUnicodeString(&ValueName, L"SystemProductName");
    v5 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, v4, 0x110u, &ResultLength);
    if ( v5 >= 0 )
    {
      if ( v4->m128_i32[2] <= 0x100u )
      {
        _mm_lfence();
        *(ULONGLONG *)a1 = 0;
        sub_140021C40(a1, &v4->m128_i8[12], v4->m128_u32[2]);
      }
      else
      {
        v5 = -2147483643;
      }
    }
    ExFreePoolWithTag(v4, 0x5341534Du);
    return v5;
  }
  return -1073741801;
}

