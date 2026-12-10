// sub_140030F8C @ 0x140030f8c  size=671
LONGLONG __fastcall sub_140030F8C(HANDLE KeyHandle, HANDLE a2)
{
  ULONG Length; // r14d
  WCHAR *v5; // rsi
  __m128 *PoolWithTag; // rax
  ULONG *v7; // rdi
  ULONG i; // r15d
  NTSTATUS v9; // eax
  NTSTATUS v10; // ebx
  LONGLONG v11; // rbx
  __m128 *v12; // rax
  ULONGLONG v13; // rdx
  ULONGLONG v14; // rcx
  ULONGLONG v15; // rdx
  __m128 *v16; // rax
  __m128 *v17; // rbx
  ULONGLONG v18; // rdx
  WCHAR *v19; // r8
  WCHAR v20; // ax
  WCHAR *v21; // rax
  struct _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-38h] BYREF
  ULONG ResultLength; // [rsp+80h] [rbp+18h] BYREF

  Length = 280;
  ResultLength = 0;
  v5 = nullptr;
  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x118u, 0x75417953u);
  v7 = (ULONG *)PoolWithTag;
  if ( byte_14002D960 != 0 )
  {
    if ( PoolWithTag != nullptr )
      goto LABEL_4;
    return (unsigned int)-1073741670;
  }
  if ( PoolWithTag == nullptr )
    return (unsigned int)-1073741670;
  sub_140021A40(PoolWithTag, 0, 0x118u);
LABEL_4:
  for ( i = 0; ; ++i )
  {
    v9 = ZwEnumerateValueKey(KeyHandle, i, KeyValueFullInformation, v7, Length, &ResultLength);
    v10 = v9;
    if ( v9 == -2147483622 )
      break;
    if ( v9 == -1073741789 || v9 == -2147483643 )
    {
      ExFreePoolWithTag(v7, 0x75417953u);
      Length = ResultLength;
      v16 = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, ResultLength, 0x75417953u);
      v17 = v16;
      v7 = (ULONG *)v16;
      if ( byte_14002D960 != 0 || v16 == nullptr )
      {
        if ( v16 == nullptr )
        {
          v10 = -1073741670;
          goto LABEL_32;
        }
      }
      else
      {
        sub_140021A40(v16, 0, Length);
      }
      v9 = ZwEnumerateValueKey(KeyHandle, i, KeyValueFullInformation, v17, Length, &ResultLength);
      v10 = v9;
      if ( v9 == -2147483622 )
      {
        v10 = 0;
        goto LABEL_38;
      }
    }
    if ( v9 >= 0 )
    {
      v11 = v7[4];
      v12 = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, v11 + 4, 0x75417953u);
      v5 = (WCHAR *)v12;
      if ( byte_14002D960 == 0 && v12 != nullptr )
        sub_140021A40(v12, 0, v11 + 4);
      v13 = v7[4];
      v14 = (v13 + 4) >> 1;
      if ( v14 - 1 <= 0x7FFFFFFE )
      {
        v15 = v13 >> 1;
        if ( v15 <= 0x7FFFFFFE )
        {
          v18 = v15 - v14;
          v19 = v5;
          do
          {
            if ( v18 + v14 == 0 )
              break;
            v20 = *(WCHAR *)((char *)v19 + (long)(char *)v7 - (char *)v5 + 20);
            if ( v20 == 0 )
              break;
            *v19++ = v20;
            --v14;
          }
          while ( v14 != 0 );
          v21 = v19 - 1;
          if ( v14 != 0 )
            v21 = v19;
          *v21 = 0;
        }
        else
        {
          *v5 = 0;
        }
      }
      v5[(ULONGLONG)v7[4] >> 1] = 0;
      RtlInitUnicodeString(&DestinationString, v5);
      v10 = ZwSetValueKey(a2, &DestinationString, 0, v7[1], (char *)v7 + (long)v7[2], v7[3]);
    }
LABEL_32:
    if ( v5 != nullptr )
      ExFreePoolWithTag(v5, 0x75417953u);
    if ( v10 < 0 )
      goto LABEL_37;
  }
  v10 = 0;
LABEL_37:
  if ( v7 == nullptr )
    return (unsigned int)v10;
LABEL_38:
  ExFreePoolWithTag(v7, 0x75417953u);
  return (unsigned int)v10;
}

