// ReadTopologyOverrideRegistry @ 0x14001e11c  size=335
NTSTATUS __fastcall ReadTopologyOverrideRegistry(ULONGLONG *a1, const WCHAR *a2)
{
  LONGLONG L;  // auto-injected

  ULONG v4; // edi
  NTSTATUS result; // eax
  __m128 *PoolWithTag; // rax
  __m128 *v7; // rbx
  NTSTATUS v8; // esi
  LONGLONG v9; // rcx
  struct _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-50h] BYREF
  struct _UNICODE_STRING ValueName; // [rsp+40h] [rbp-40h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  ULONG ResultLength; // [rsp+B0h] [rbp+30h] BYREF
  void *KeyHandle; // [rsp+B8h] [rbp+38h] BYREF

  v4 = 0;
  KeyHandle = nullptr;
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\Software\\CoolStar\\SOF\\TopologyOverride");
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
  v7 = PoolWithTag;
  if ( byte_14002D960 != 0 )
  {
    if ( PoolWithTag != nullptr )
      goto LABEL_6;
  }
  else if ( PoolWithTag != nullptr )
  {
    sub_140021A40(PoolWithTag, 0, 0x110u);
LABEL_6:
    RtlInitUnicodeString(&ValueName, a2);
    v8 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, v7, 0x110u, &ResultLength);
    if ( v8 >= 0 )
    {
      if ( v7->m128_i32[2] <= 0x100u )
      {
        *a1 = 0;
        if ( (v7->m128_i32[2] & 0xFFFFFFFE) != 0 )
        {
          do
          {
            v9 = v4++;
            *((UCHAR *)a1 + v9) = v7->m128_i8[2 * v9 + 12];
          }
          while ( v4 < (ULONG)v7->m128_i32[2] >> 1 );
        }
      }
      else
      {
        v8 = -2147483643;
      }
    }
    ExFreePoolWithTag(v7, 0x5341534Du);
    return v8;
  }
  return -1073741801;
}

