// sub_140030C18 @ 0x140030c18  size=882
LONGLONG __fastcall sub_140030C18(void *a1, void *a2, int a3)
{
  HANDLE v3; // r14
  WCHAR *v5; // rsi
  int v6; // ebx
  ULONG Length; // r15d
  __m128 *PoolWithTag; // rax
  unsigned int *v9; // rdi
  ULONG i; // r13d
  NTSTATUS v11; // eax
  __m128 *v12; // rbx
  NTSTATUS v13; // eax
  LONGLONG v14; // rbx
  __m128 *v15; // rax
  ULONGLONG v16; // rdx
  ULONGLONG v17; // rcx
  ULONGLONG v18; // rdx
  ULONGLONG v19; // rdx
  WCHAR *v20; // r8
  WCHAR v21; // ax
  WCHAR *v22; // rax
  HANDLE v23; // rcx
  NTSTATUS v24; // eax
  HANDLE KeyHandle; // [rsp+40h] [rbp-69h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-61h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-59h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-49h] BYREF
  struct _OBJECT_ATTRIBUTES v30; // [rsp+90h] [rbp-19h] BYREF
  ULONG ResultLength; // [rsp+110h] [rbp+67h] BYREF
  HANDLE v32; // [rsp+118h] [rbp+6Fh]
  int v33; // [rsp+120h] [rbp+77h]
  ULONG Disposition; // [rsp+128h] [rbp+7Fh] BYREF

  v33 = a3;
  v32 = a2;
  v3 = a2;
  ResultLength = 0;
  Disposition = 0;
  v5 = nullptr;
  KeyHandle = nullptr;
  Handle = nullptr;
  if ( a1 == nullptr || a2 == nullptr )
    return (unsigned int)-1073741811;
  Length = 280;
  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x118u, 0x75417953u);
  v9 = (unsigned int *)PoolWithTag;
  if ( byte_14002D960 != 0 )
  {
    if ( PoolWithTag != nullptr )
      goto LABEL_7;
    return (unsigned int)-1073741670;
  }
  if ( PoolWithTag == nullptr )
    return (unsigned int)-1073741670;
  sub_140021A40(PoolWithTag, 0, 0x118u);
LABEL_7:
  for ( i = 0; ; ++i )
  {
    v11 = ZwEnumerateKey(a1, i, KeyBasicInformation, v9, Length, &ResultLength);
    v6 = v11;
    if ( v11 == -2147483622 )
      break;
    if ( v11 == -1073741789 || v11 == -2147483643 )
    {
      ExFreePoolWithTag(v9, 0x75417953u);
      Length = ResultLength;
      v12 = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, ResultLength, 0x75417953u);
      v9 = (unsigned int *)v12;
      if ( byte_14002D960 != 0 || v12 == nullptr )
      {
        if ( v12 == nullptr )
        {
          v6 = -1073741670;
          goto LABEL_41;
        }
      }
      else
      {
        sub_140021A40(v12, 0, Length);
      }
      v13 = ZwEnumerateKey(a1, i, KeyBasicInformation, v12, Length, &ResultLength);
      v6 = v13;
      if ( v13 == -2147483622 )
      {
        v6 = 0;
        v3 = v32;
        goto LABEL_51;
      }
      if ( v13 < 0 )
        goto LABEL_41;
      v3 = v32;
    }
    else if ( v11 < 0 )
    {
      goto LABEL_41;
    }
    v14 = v9[3];
    v15 = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, v14 + 2, 0x75417953u);
    v5 = (WCHAR *)v15;
    if ( byte_14002D960 == 0 && v15 != nullptr )
      sub_140021A40(v15, 0, v14 + 2);
    v16 = v9[3];
    v17 = (v16 + 2) >> 1;
    if ( v17 - 1 <= 0x7FFFFFFE )
    {
      v18 = v16 >> 1;
      if ( v18 <= 0x7FFFFFFE )
      {
        v19 = v18 - v17;
        v20 = v5;
        do
        {
          if ( v19 + v17 == 0 )
            break;
          v21 = *(WCHAR *)((char *)v20 + (long)(char *)v9 - (char *)v5 + 16);
          if ( v21 == 0 )
            break;
          *v20++ = v21;
          --v17;
        }
        while ( v17 != 0 );
        v22 = v20 - 1;
        if ( v17 != 0 )
          v22 = v20;
        *v22 = 0;
      }
      else
      {
        *v5 = 0;
      }
    }
    v5[(ULONGLONG)v9[3] >> 1] = 0;
    RtlInitUnicodeString(&DestinationString, v5);
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = a1;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor  = (_OWORD){0};
    v6 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
    if ( v6 < 0 )
    {
      v23 = KeyHandle;
LABEL_38:
      ZwClose(v23);
      goto LABEL_41;
    }
    v30.RootDirectory = v3;
    v30.ObjectName = &DestinationString;
    v30.Length = 48;
    v30.Attributes = 512;
    *(_OWORD *)&v30.SecurityDescriptor  = (_OWORD){0};
    v24 = ZwCreateKey(&Handle, 0x20006u, &v30, 0, nullptr, 0, &Disposition);
    v23 = KeyHandle;
    v6 = v24;
    if ( v24 < 0 )
      goto LABEL_38;
    v6 = sub_140030C18(KeyHandle, Handle, 1);
LABEL_41:
    if ( v5 != nullptr )
      ExFreePoolWithTag(v5, 0x75417953u);
    if ( KeyHandle != nullptr )
      ZwClose(KeyHandle);
    if ( Handle != nullptr )
      ZwClose(Handle);
    if ( v6 < 0 )
      goto LABEL_53;
    v3 = v32;
  }
  v6 = 0;
LABEL_51:
  if ( v33 != 0 )
    v6 = sub_140030F8C(a1, v3);
LABEL_53:
  if ( v9 != nullptr )
    ExFreePoolWithTag(v9, 0x75417953u);
  return (unsigned int)v6;
}

