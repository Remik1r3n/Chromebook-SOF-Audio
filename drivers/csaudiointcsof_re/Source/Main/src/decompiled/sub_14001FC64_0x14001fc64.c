// AllocSofObject @ 0x14001fc64  size=544
LONGLONG __fastcall AllocSofObject(ULONGLONG *a1, const WCHAR *a2)
{
  _OWORD *PoolWithTag; // rax
  _OWORD *v5; // rdi
  NTSTATUS v7; // ebx
  SIZE_T v8; // rsi
  SIZE_T v9; // rdx
  __m128 *v10; // rax
  __m128 *v11; // rbx
  void *v12; // rcx
  void *FileHandle; // [rsp+60h] [rbp-39h] BYREF
  union _LARGE_INTEGER ByteOffset; // [rsp+68h] [rbp-31h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-29h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-19h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-9h] BYREF
  UCHAR FileInformation[8]; // [rsp+C0h] [rbp+27h] BYREF
  SIZE_T NumberOfBytes; // [rsp+C8h] [rbp+2Fh]

  *a1 = 0;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)1024, 0x10u, 0x24534F46u);
  v5 = PoolWithTag;
  if ( PoolWithTag == nullptr )
    return 3221225495LL;
  *PoolWithTag = 0;
  RtlInitUnicodeString(&DestinationString, a2);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor  = (_OWORD){0};
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.Attributes = 576;
  if ( KeGetCurrentIrql() != 0 )
  {
    v7 = -1073741436;
  }
  else
  {
    v7 = ZwCreateFile(
           &FileHandle,
           0x80000000,
           &ObjectAttributes,
           &IoStatusBlock,
           nullptr,
           0x80u,
           0,
           1u,
           0x20u,
           nullptr,
           0);
    if ( v7 >= 0 )
    {
      v7 = ZwQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x18u, FileStandardInformation);
      if ( v7 >= 0 )
      {
        v8 = NumberOfBytes;
        v9 = NumberOfBytes;
        *((ULONGLONG *)v5 + 1) = NumberOfBytes;
        v10 = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, v9, 0x24534F46u);
        v11 = v10;
        if ( byte_14002D960 != 0 || v10 == nullptr )
        {
          *(ULONGLONG *)v5 = v10;
          if ( v10 == nullptr )
          {
            ZwClose(FileHandle);
            v7 = -1073741801;
            goto LABEL_13;
          }
        }
        else
        {
          RtlFillMemory(v10, 0, v8);
          *(ULONGLONG *)v5 = v11;
        }
        ByteOffset.QuadPart = 0;
        v7 = ZwReadFile(
               FileHandle,
               nullptr,
               nullptr,
               nullptr,
               &IoStatusBlock,
               *(PVOID *)v5,
               *((ULONG *)v5 + 2),
               &ByteOffset,
               nullptr);
        if ( v7 >= 0 )
        {
          _mm_lfence();
          v12 = FileHandle;
          *a1 = v5;
          ZwClose(v12);
          return (unsigned int)v7;
        }
      }
      _mm_lfence();
      ZwClose(FileHandle);
    }
    else
    {
      _mm_lfence();
    }
  }
LABEL_13:
  FreeSofObject((void **)v5);
  return (unsigned int)v7;
}

