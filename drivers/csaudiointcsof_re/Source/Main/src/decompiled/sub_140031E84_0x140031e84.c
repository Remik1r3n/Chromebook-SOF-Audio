// sub_140031E84 @ 0x140031e84  size=1063
LONGLONG __fastcall sub_140031E84(LONGLONG a1, struct _UNICODE_STRING *a2, const WCHAR *a3)
{
  ULONG v5; // r12d
  struct _DEVICE_OBJECT *v7; // rax
  int v8; // ebx
  void *v9; // r13
  WCHAR *v10; // rsi
  HANDLE v11; // r14
  ULONG Length; // r15d
  __m128 *PoolWithTag; // rax
  unsigned int *v14; // rdi
  NTSTATUS v15; // eax
  __m128 *v16; // rbx
  NTSTATUS v17; // eax
  LONGLONG v18; // rbx
  __m128 *v19; // rax
  ULONGLONG v20; // rdx
  ULONGLONG v21; // rcx
  ULONGLONG v22; // rdx
  ULONGLONG v23; // rdx
  WCHAR *v24; // r8
  WCHAR v25; // ax
  WCHAR *v26; // rax
  void *v27; // rcx
  NTSTATUS v28; // eax
  void *KeyHandle; // [rsp+40h] [rbp-99h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-91h] BYREF
  void *DeviceInterfaceRegKey; // [rsp+50h] [rbp-89h] BYREF
  HANDLE v33; // [rsp+58h] [rbp-81h] BYREF
  HANDLE v34; // [rsp+60h] [rbp-79h]
  struct _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-71h] BYREF
  struct _UNICODE_STRING v36; // [rsp+78h] [rbp-61h] BYREF
  struct _UNICODE_STRING ReferenceString; // [rsp+88h] [rbp-51h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-41h] BYREF
  struct _OBJECT_ATTRIBUTES v39; // [rsp+C8h] [rbp-11h] BYREF
  ULONG ResultLength; // [rsp+140h] [rbp+67h] BYREF
  ULONG Disposition; // [rsp+158h] [rbp+7Fh] BYREF

  v5 = 0;
  v33 = nullptr;
  DeviceInterfaceRegKey = nullptr;
  RtlInitUnicodeString(&DestinationString, nullptr);
  RtlInitUnicodeString(&ReferenceString, a3);
  v7 = (struct _DEVICE_OBJECT *)(*(LONGLONG (__fastcall **)(LONGLONG))(*(ULONGLONG *)a1 + 40LL))(a1);
  IoRegisterDeviceInterface(v7, &InterfaceClassGuid, &ReferenceString, &DestinationString);
  v8 = IoOpenDeviceInterfaceRegistryKey(&DestinationString, 0x80000000, &DeviceInterfaceRegKey);
  if ( v8 < 0 )
    goto LABEL_54;
  v8 = IoOpenDeviceInterfaceRegistryKey(a2, 0x40000000u, &v33);
  if ( v8 < 0 )
    goto LABEL_54;
  v9 = DeviceInterfaceRegKey;
  v10 = nullptr;
  v11 = v33;
  v34 = v33;
  ResultLength = 0;
  Disposition = 0;
  KeyHandle = nullptr;
  Handle = nullptr;
  if ( DeviceInterfaceRegKey == nullptr || v33 == nullptr )
  {
    v8 = -1073741811;
    goto LABEL_54;
  }
  Length = 280;
  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x118u, 0x75417953u);
  v14 = (unsigned int *)PoolWithTag;
  if ( byte_14002D960 == 0 )
  {
    if ( PoolWithTag != nullptr )
    {
      RtlFillMemory(PoolWithTag, 0, 0x118u);
      goto LABEL_9;
    }
  }
  else if ( PoolWithTag != nullptr )
  {
LABEL_9:
    while ( 1 )
    {
      v15 = ZwEnumerateKey(v9, v5, KeyBasicInformation, v14, Length, &ResultLength);
      v8 = v15;
      if ( v15 == -2147483622 )
        break;
      if ( v15 == -1073741789 || v15 == -2147483643 )
      {
        ExFreePoolWithTag(v14, 0x75417953u);
        Length = ResultLength;
        v16 = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, ResultLength, 0x75417953u);
        v14 = (unsigned int *)v16;
        if ( byte_14002D960 != 0 || v16 == nullptr )
        {
          if ( v16 == nullptr )
          {
            v8 = -1073741670;
            goto LABEL_42;
          }
        }
        else
        {
          RtlFillMemory(v16, 0, Length);
        }
        v17 = ZwEnumerateKey(v9, v5, KeyBasicInformation, v16, Length, &ResultLength);
        v8 = v17;
        if ( v17 == -2147483622 )
        {
          v8 = 0;
          goto LABEL_52;
        }
        if ( v17 < 0 )
          goto LABEL_42;
        v11 = v34;
      }
      else if ( v15 < 0 )
      {
        goto LABEL_42;
      }
      v18 = v14[3];
      v19 = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, v18 + 2, 0x75417953u);
      v10 = (WCHAR *)v19;
      if ( byte_14002D960 == 0 && v19 != nullptr )
        RtlFillMemory(v19, 0, v18 + 2);
      v20 = v14[3];
      v21 = (v20 + 2) >> 1;
      if ( v21 - 1 <= 0x7FFFFFFE )
      {
        v22 = v20 >> 1;
        if ( v22 <= 0x7FFFFFFE )
        {
          v23 = v22 - v21;
          v24 = v10;
          do
          {
            if ( v23 + v21 == 0 )
              break;
            v25 = *(WCHAR *)((char *)v24 + (long)(char *)v14 - (char *)v10 + 16);
            if ( v25 == 0 )
              break;
            *v24++ = v25;
            --v21;
          }
          while ( v21 != 0 );
          v26 = v24 - 1;
          if ( v21 != 0 )
            v26 = v24;
          *v26 = 0;
        }
        else
        {
          *v10 = 0;
        }
      }
      v10[(ULONGLONG)v14[3] >> 1] = 0;
      RtlInitUnicodeString(&v36, v10);
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &v36;
      ObjectAttributes.RootDirectory = v9;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor  = (_OWORD){0};
      v8 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
      if ( v8 < 0 )
      {
        v27 = KeyHandle;
LABEL_39:
        ZwClose(v27);
        goto LABEL_42;
      }
      v39.RootDirectory = v11;
      v39.ObjectName = &v36;
      v39.Length = 48;
      v39.Attributes = 512;
      *(_OWORD *)&v39.SecurityDescriptor  = (_OWORD){0};
      v28 = ZwCreateKey(&Handle, 0x20006u, &v39, 0, nullptr, 0, &Disposition);
      v27 = KeyHandle;
      v8 = v28;
      if ( v28 < 0 )
        goto LABEL_39;
      v8 = sub_140030C18(KeyHandle, Handle, 1);
LABEL_42:
      if ( v10 != nullptr )
        ExFreePoolWithTag(v10, 0x75417953u);
      if ( KeyHandle != nullptr )
        ZwClose(KeyHandle);
      if ( Handle != nullptr )
        ZwClose(Handle);
      if ( v8 < 0 )
        goto LABEL_52;
      v11 = v34;
      ++v5;
    }
    v8 = 0;
LABEL_52:
    if ( v14 != nullptr )
      ExFreePoolWithTag(v14, 0x75417953u);
LABEL_54:
    RtlFreeUnicodeString(&DestinationString);
    if ( DeviceInterfaceRegKey != nullptr )
      ZwClose(DeviceInterfaceRegKey);
    if ( v33 != nullptr )
      ZwClose(v33);
    return (unsigned int)v8;
  }
  v8 = -1073741670;
  goto LABEL_54;
}

