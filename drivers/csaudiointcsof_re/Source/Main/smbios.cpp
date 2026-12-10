// csaudiointcsof - rebuilt from csaudiointcsof.sys v1.0.5.0 (PDB 6CFFA426-A2A9-4BC4-945A-03AD96CDE0921)
// smbios.cpp: SMBIOS board codename table (Collis, Copano, ADL Kano/Volmar/Zavala, cl_dsp_init)
// NOTE: machine-generated from IDA decompilation; semantics preserved, names normalized.

// cluster 14: 0x14001fae8-0x140021f00  (58 functions)
// Heuristic source-file split: functions within 0x400 bytes of each other
// likely came from the same original .cpp (linker groups TUs contiguously).
#include "csaudiointcsof.h"

// ===== sub_14001FAE8 @ 0x14001fae8 =====

LONGLONG __fastcall sub_14001FAE8(LONGLONG a1, int a2, int a3)
{
  LONGLONG result; // rax
  ULONG *v5; // r8
  LONGLONG v6; // r9

  result = *(UCHAR *)(a1 + 33);
  *(ULONG *)(a1 + 8) = 1;
  *(ULONG *)(a1 + 36) = a3 != 0 ? 24576000 : 19200000;
  v5 = (ULONG *)(a1 + 32 * (result + 2));
  v6 = a1 + 32LL * (unsigned int)result;
  *(ULONG *)(v6 + 44) = 2;
  *(ULONG *)(v6 + 56) = 3;
  *(ULONG *)(v6 + 52) = 3;
  *(USHORT *)(v6 + 60) = 1;
  if ( a2 != 0 )
  {
    *(ULONG *)(v6 + 40) = 3072000;
    *(USHORT *)(v6 + 48) = 32;
    *v5 = 32;
    return 32;
  }
  else
  {
    *v5 = 24;
    if ( a3 != 0 )
    {
      *(ULONG *)(v6 + 40) = 3072000;
      *(USHORT *)(v6 + 48) = 32;
    }
    else
    {
      *(ULONG *)(v6 + 40) = 2400000;
      *(USHORT *)(v6 + 48) = 25;
    }
  }
  return result;
}



// ===== sub_14001FB88 @ 0x14001fb88 =====

LONGLONG __fastcall sub_14001FB88(LONGLONG a1)
{
  LONGLONG v1; // rdx
  LONGLONG v3; // rax
  LONGLONG v4; // rcx
  LONGLONG v5; // rax
  LONGLONG result; // rax

  v1 = *(UCHAR *)(a1 + 33);
  *(ULONG *)(a1 + 36) = 24576000;
  *(ULONG *)(a1 + 4) = 1;
  *(ULONG *)(a1 + 8) = 1;
  v3 = 32LL * (unsigned int)v1;
  *(ULONG *)(v3 + a1 + 40) = 3072000;
  *(ULONG *)(v3 + a1 + 44) = 2;
  *(USHORT *)(v3 + a1 + 48) = 32;
  *(ULONG *)(v3 + a1 + 56) = 3;
  *(ULONG *)(v3 + a1 + 52) = 3;
  *(USHORT *)(v3 + a1 + 60) = 1;
  *(ULONG *)(32 * (v1 + 2) + a1) = 32;
  v4 = *(UCHAR *)(a1 + 32);
  *(ULONG *)a1 = 1;
  v5 = 32LL * (unsigned int)v4;
  *(ULONG *)(v5 + a1 + 40) = 12288000;
  *(ULONG *)(v5 + a1 + 44) = 8;
  *(USHORT *)(v5 + a1 + 48) = 32;
  *(ULONG *)(v5 + a1 + 56) = 15;
  *(ULONG *)(v5 + a1 + 52) = 255;
  *(USHORT *)(v5 + a1 + 60) = 5;
  result = 32 * (v4 + 2);
  *(ULONG *)(result + a1) = 32;
  return result;
}



// ===== sub_14001FC34 @ 0x14001fc34 =====

void __fastcall sub_14001FC34(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 != nullptr )
    ExFreePoolWithTag(v2, 0x24534F46u);
  ExFreePoolWithTag(a1, 0x24534F46u);
}



// ===== sub_14001FC64 @ 0x14001fc64 =====

LONGLONG __fastcall sub_14001FC64(ULONGLONG *a1, const WCHAR *a2)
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
        if ( byte_14002D960[0] != 0 || v10 == nullptr )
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
          sub_140021A40(v10, 0, v8);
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
  sub_14001FC34((void **)v5);
  return (unsigned int)v7;
}



// ===== ClDspInit @ 0x14001fe84 =====

LONGLONG __fastcall ClDspInit(LONGLONG a1, UCHAR a2)
{
  int v2; // ebp
  int v4; // ebx
  int v5; // esi
  int v6; // ebx
  int v7; // eax
  int v8; // eax
  int v9; // ebx
  int v10; // eax
  LONGLONG result; // rax

  v2 = a2;
  v4 = HdaDspCorePowerUp(a1, ((struct CSAUDIO_CONTEXT *)a1)->u32PowerMask);
  if ( v4 >= 0 )
  {
    _mm_lfence();
    v5 = 0;
    if ( ((struct CSAUDIO_CONTEXT *)a1)->f_9F4 > 0 )
    {
      v6 = 0;
      do
      {
        v7 = sub_14000233C(a1, v6 + ((struct CSAUDIO_CONTEXT *)a1)->f_9F8 + 4);
        sub_14000234C(a1, v6 + ((struct CSAUDIO_CONTEXT *)a1)->f_9F8 + 4, v7 | 0x3000000);
        ++v5;
        v6 += 4096;
      }
      while ( v5 < ((struct CSAUDIO_CONTEXT *)a1)->f_9F4 );
    }
    sub_14000234C(a1, *(ULONG *)(a1 + 2520), *(ULONG *)(a1 + 2524) | ((v2 << 9) - 512) | 0x1004000);
    v8 = DspCoreResetLeave(a1, ((struct CSAUDIO_CONTEXT *)a1)->f_9D4);
    v4 = v8;
    if ( v8 >= 0 )
    {
      _mm_lfence();
      if ( (int)sub_140002370(
                  a1,
                  (int *)(((struct CSAUDIO_CONTEXT *)a1)->u32HdaRegOffset + ((struct CSAUDIO_CONTEXT *)a1)->f_9E0),
                  ((struct CSAUDIO_CONTEXT *)a1)->f_9E4,
                  ((struct CSAUDIO_CONTEXT *)a1)->f_9E4,
                  0x1F4u,
                  0x7A120u) < 0
        && ((struct CSAUDIO_CONTEXT *)a1)->f_BE4 == 3 )
      {
        DbgPrint("error: %s: timeout for HIPCIE done\n", "cl_dsp_init");
      }
      v9 = ((struct CSAUDIO_CONTEXT *)a1)->f_9E4;
      v10 = sub_14000233C(a1, ((struct CSAUDIO_CONTEXT *)a1)->f_9E0);
      sub_14000234C(a1, ((struct CSAUDIO_CONTEXT *)a1)->f_9E0, v9 | ~v9 & v10);
      v4 = DspCoreManage(a1, ((struct CSAUDIO_CONTEXT *)a1)->u32PowerMask & (unsigned int)~((struct CSAUDIO_CONTEXT *)a1)->f_9D4);
      if ( v4 >= 0 )
      {
        _mm_lfence();
        sub_140007C58(a1);
        result = sub_140002370(
                   a1,
                   (int *)(((struct CSAUDIO_CONTEXT *)a1)->u32HdaRegOffset + ((struct CSAUDIO_CONTEXT *)a1)->f_9EC),
                   1,
                   0xFFFFFF,
                   0x1F4u,
                   1000 * *(ULONG *)(a1 + 2544));
        v4 = result;
        if ( (int)result >= 0 )
        {
          _mm_lfence();
          return result;
        }
        if ( ((struct CSAUDIO_CONTEXT *)a1)->f_BE4 == 3 )
        {
          _mm_lfence();
          DbgPrint("%s: timeout with rom_status_reg (%#x) read\n", "cl_dsp_init", ((struct CSAUDIO_CONTEXT *)a1)->f_9EC);
        }
      }
      else if ( ((struct CSAUDIO_CONTEXT *)a1)->f_BE4 == 3 )
      {
        DbgPrint("error: dsp core x power down failed\n");
      }
    }
    else if ( ((struct CSAUDIO_CONTEXT *)a1)->f_BE4 == 3 )
    {
      _mm_lfence();
      DbgPrint("error: dsp core start failed 0x%x\n", v8);
    }
  }
  else if ( ((struct CSAUDIO_CONTEXT *)a1)->f_BE4 == 3 )
  {
    DbgPrint("error: dsp core 0/1 power up failed\n");
  }
  DspCoreManage(a1, ((struct CSAUDIO_CONTEXT *)a1)->u32PowerMask);
  return (unsigned int)v4;
}



// ===== sub_1400200C8 @ 0x1400200c8 =====

LONGLONG __fastcall sub_1400200C8(LONGLONG a1, LONGLONG a2, int a3, struct _MDL *a4, PVOID BaseAddress)
{
  LONGLONG v9; // rbx

  if ( BaseAddress != nullptr )
    MmUnmapLockedPages(BaseAddress, a4);
  if ( a4 != nullptr )
  {
    MmFreePagesFromMdlEx(a4, 1);
    ExFreePoolWithTag(a4, 0);
  }
  v9 = ((struct CSAUDIO_CONTEXT *)a1)->pIpcWindow;
  if ( a3 == 0 )
    (*(void (__fastcall **)(ULONGLONG, LONGLONG))(a1 + 2288))(((struct CSAUDIO_CONTEXT *)a1)->pIpcWindow, a2);
  (*(void (__fastcall **)(LONGLONG, LONGLONG))(a1 + 2256))(v9, a2);
  return (*(LONGLONG (__fastcall **)(LONGLONG, LONGLONG))(a1 + 2240))(v9, a2);
}



// ===== HdaDspClBootFirmware @ 0x140020174 =====

LONGLONG __fastcall HdaDspClBootFirmware(LONGLONG a1)
{
  ULONGLONG *v1; // rax
  ULONGLONG v3; // r8
  ULONGLONG v4; // rdx
  LONGLONG result; // rax
  int v6; // esi
  UCHAR v7; // dl
  int v8; // eax
  int v9; // edi
  int v10; // eax
  void (__fastcall *v11)(LONGLONG, LONGLONG, LONGLONG); // rax
  LONGLONG v12; // rdx
  LONGLONG v13; // rcx
  ULONGLONG v14[3]; // [rsp+40h] [rbp-18h] BYREF
  UCHAR v15; // [rsp+80h] [rbp+28h] BYREF
  LONGLONG v16; // [rsp+88h] [rbp+30h] BYREF
  PVOID v17; // [rsp+90h] [rbp+38h] BYREF
  struct _MDL *v18; // [rsp+98h] [rbp+40h] BYREF

  v1 = *(ULONGLONG **)(a1 + 2912);
  v3 = ((struct CSAUDIO_CONTEXT *)a1)->f_BD8;
  v4 = v1[1];
  if ( v4 < v3 )
    return 3221226629LL;
  v14[0] = v3 + *v1;
  v14[1] = v4 - v3;
  result = sub_140020468(a1, 0, (LONGLONG)v14, (LONGLONG)&v15, &v16, &v18, &v17);
  _mm_lfence();
  if ( (int)result >= 0 )
  {
    v6 = 0;
    while ( 1 )
    {
      v7 = v15;
      ((struct CSAUDIO_CONTEXT *)a1)->f_BE4 = ++v6;
      v8 = ClDspInit(a1, v7);
      v9 = v8;
      if ( v8 >= 0 )
        break;
      if ( v6 >= 3 )
      {
        if ( v6 == 3 )
        {
          _mm_lfence();
          DbgPrint("error: dsp init failed after %d attempts with status 0x%x\n", 3, v8);
          goto LABEL_9;
        }
        break;
      }
    }
    _mm_lfence();
    v11 = *(void (__fastcall **)(LONGLONG, LONGLONG, LONGLONG))(a1 + 2264);
    v12 = v16;
    v13 = ((struct CSAUDIO_CONTEXT *)a1)->pIpcWindow;
    ((struct CSAUDIO_CONTEXT *)a1)->f_BE4 = 3;
    v11(v13, v12, 1);
    v9 = sub_140002370(a1, (int *)(((struct CSAUDIO_CONTEXT *)a1)->u32HdaRegOffset + ((struct CSAUDIO_CONTEXT *)a1)->f_9EC), 5, 0xFFFFFF, 0x1F4u, 0x2DC6C0u);
    if ( v9 < 0 )
    {
      _mm_lfence();
      DbgPrint("%s: timeout with rom_status_reg (%#x) read\n", "hda_dsp_cl_boot_firmware", ((struct CSAUDIO_CONTEXT *)a1)->f_9EC);
    }
    (*(void (__fastcall **)(ULONGLONG, LONGLONG, ULONGLONG))(a1 + 2264))(((struct CSAUDIO_CONTEXT *)a1)->pIpcWindow, v16, 0);
    if ( v9 < 0 )
    {
      _mm_lfence();
      return (unsigned int)v9;
    }
LABEL_9:
    _mm_lfence();
    sub_1400200C8(a1, v16, 0, v18, v17);
    if ( v9 < 0 )
    {
      _mm_lfence();
      v10 = sub_14000236C((unsigned int *)(((struct CSAUDIO_CONTEXT *)a1)->f_918 + 4LL));
      sub_140006434((ULONG *)(((struct CSAUDIO_CONTEXT *)a1)->f_918 + 4LL), v10 & 0xBFFFFFFF);
    }
    return (unsigned int)v9;
  }
  return result;
}



// ===== sub_14002032C @ 0x14002032c =====

LONGLONG __fastcall sub_14002032C(LONGLONG a1)
{
  LONGLONG v1; // rax
  char v3; // bp
  PVOID ContiguousMemory; // rdi
  int v5; // ebx
  ULONGLONG v7[7]; // [rsp+40h] [rbp-38h] BYREF
  char v8; // [rsp+80h] [rbp+8h] BYREF
  PVOID v9; // [rsp+88h] [rbp+10h] BYREF
  struct _MDL *v10; // [rsp+90h] [rbp+18h] BYREF
  LONGLONG v11; // [rsp+98h] [rbp+20h] BYREF

  v1 = ((struct CSAUDIO_CONTEXT *)a1)->u32IpcOffset;
  v7[0] = 0;
  v3 = *(UCHAR *)(v1 + 4168);
  v7[1] = 4096;
  ContiguousMemory = MmAllocateContiguousMemory(0x1000u, _PA(-1LL));
  v7[0] = ContiguousMemory;
  v5 = sub_140020468(a1, 1, (LONGLONG)v7, (LONGLONG)&v8, &v11, &v10, &v9);
  _mm_lfence();
  if ( v5 >= 0 )
  {
    v5 = HdaDspClBootFirmware(a1);
    sub_1400200C8(a1, v11, 1, v10, v9);
    MmFreeContiguousMemory(ContiguousMemory);
    *(UCHAR *)(((struct CSAUDIO_CONTEXT *)a1)->u32IpcOffset + 4168LL) ^= (v3 ^ *(UCHAR *)(((struct CSAUDIO_CONTEXT *)a1)->u32IpcOffset + 4168LL)) & 0x3F;
  }
  else
  {
    MmFreeContiguousMemory(ContiguousMemory);
  }
  return (unsigned int)v5;
}



// ===== sub_14002042C @ 0x14002042c =====

LONGLONG __fastcall sub_14002042C(LONGLONG a1, LONGLONG a2)
{
  ULONGLONG v2; // rax
  LONGLONG v4; // r8
  UCHAR *v5; // rdx

  v2 = ((ULONGLONG)*(unsigned int *)(a2 + 4) - 8) >> 3;
  if ( (int)v2 <= 0 )
    return 4294967274LL;
  v4 = (int)v2;
  v5 = (UCHAR *)(a2 + 12);
  do
  {
    if ( *((ULONG *)v5 - 1) == 1 )
      *(UCHAR *)(a1 + 3040) = *v5;
    v5 += 8;
    --v4;
  }
  while ( v4 != 0 );
  return 0;
}



// ===== sub_140020468 @ 0x140020468 =====

LONGLONG __fastcall sub_140020468(LONGLONG a1, int a2, LONGLONG a3, LONGLONG a4, ULONGLONG *a5, struct _MDL **a6, __m128 **a7)
{
  LONGLONG v7; // r13
  ULONGLONG *v8; // r15
  LONGLONG v9; // rdi
  LONGLONG result; // rax
  struct _MDL *PagesForMdl; // rax
  struct _MDL *v13; // rsi
  __m128 *v14; // r12
  __m128 *PoolWithTag; // rax
  __m128 *v16; // rsi
  int v17; // eax
  LONGLONG v18; // r9
  int v19; // r15d
  PHYSICAL_ADDRESS *v20; // rdi
  int v21; // r13d
  int v22; // edi
  unsigned int v23; // [rsp+34h] [rbp-3Ch]
  struct _MDL *v24; // [rsp+38h] [rbp-38h]
  LONGLONG v25; // [rsp+40h] [rbp-30h] BYREF
  int v26; // [rsp+48h] [rbp-28h]
  LONGLONG v27; // [rsp+50h] [rbp-20h]
  LONGLONG v28; // [rsp+58h] [rbp-18h] BYREF
  int v29; // [rsp+60h] [rbp-10h]

  v7 = ((struct CSAUDIO_CONTEXT *)a1)->pIpcWindow;
  v8 = a5;
  v28 = 0x2000200000BB80LL;
  v9 = a3;
  v29 = 1;
  v25 = 0x2000200000BB80LL;
  v27 = v7;
  v26 = 1;
  if ( a2 != 0 )
    result = (*(LONGLONG (__fastcall **)(LONGLONG, LONGLONG *, ULONGLONG *))(a1 + 2232))(v7, &v25, a5);
  else
    result = (*(LONGLONG (__fastcall **)(LONGLONG, LONGLONG *, ULONGLONG *))(a1 + 2224))(v7, &v25, a5);
  if ( (int)result < 0 )
  {
    _mm_lfence();
    return result;
  }
  PagesForMdl = MmAllocatePagesForMdl(0, _PA(-1LL), 0, *(ULONGLONG *)(v9 + 8));
  v24 = PagesForMdl;
  v13 = PagesForMdl;
  if ( PagesForMdl == nullptr )
    return 3221225495LL;
  v14 = (__m128 *)MmMapLockedPagesSpecifyCache(PagesForMdl, 0, MmWriteCombined, nullptr, 0, 0x40000010u);
  if ( v14 == nullptr )
  {
    PoolWithTag = nullptr;
LABEL_22:
    v22 = -1073741801;
    _mm_lfence();
    if ( PoolWithTag != nullptr )
      ExFreePoolWithTag(PoolWithTag, 0);
    if ( v14 != nullptr )
      MmUnmapLockedPages(v14, v13);
    MmFreePagesFromMdlEx(v13, 1);
    ExFreePoolWithTag(v13, 0);
    if ( a2 == 0 )
    {
      _mm_lfence();
      (*(void (__fastcall **)(LONGLONG, ULONGLONG))(a1 + 2288))(v7, *v8);
    }
    (*(void (__fastcall **)(LONGLONG, ULONGLONG))(a1 + 2256))(v7, *v8);
LABEL_29:
    _mm_lfence();
    (*(void (__fastcall **)(LONGLONG, ULONGLONG))(a1 + 2240))(v7, *v8);
    return (unsigned int)v22;
  }
  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x1000u, 0x5341534Du);
  v16 = PoolWithTag;
  v25 = (LONGLONG)PoolWithTag;
  if ( byte_14002D960[0] != 0 || PoolWithTag == nullptr )
  {
    v25 = (LONGLONG)PoolWithTag;
    if ( PoolWithTag == nullptr )
    {
LABEL_21:
      v13 = v24;
      goto LABEL_22;
    }
  }
  else
  {
    sub_140021A40(PoolWithTag, 0, 0x1000u);
  }
  _mm_lfence();
  sub_140021A40(v16, 0, 0x1000u);
  v17 = *(ULONG *)(v9 + 8);
  v18 = 0;
  if ( v17 > 0 )
  {
    v19 = *(ULONG *)(v9 + 8);
    v20 = (PHYSICAL_ADDRESS *)&v16->m128_i64[1];
    v21 = 0;
    v23 = ((unsigned int)(v17 - 1) >> 12) + 1;
    do
    {
      v20[-1] = MmGetPhysicalAddress(&v14[v21]);
      v19 -= 4096;
      v20->LowPart = 4096;
      v21 += 256;
      v20->HighPart = v19 <= 0;
      v20 += 2;
    }
    while ( v19 > 0 );
    v8 = a5;
    v7 = v27;
    v9 = a3;
    v18 = v23;
  }
  v22 = (*(LONGLONG (__fastcall **)(LONGLONG, ULONGLONG, ULONGLONG, LONGLONG, LONGLONG *))(a1 + 2248))(
          v7,
          *v8,
          *(unsigned int *)(v9 + 8),
          v18,
          &v28);
  if ( v22 < 0 )
    goto LABEL_29;
  if ( v28 == 0 )
  {
    PoolWithTag = (__m128 *)v25;
    goto LABEL_21;
  }
  sub_140021C40((char *)v28, (char *)v16, 0x1000u);
  if ( a2 == 0 )
  {
    _mm_lfence();
    (*(void (__fastcall **)(LONGLONG, ULONGLONG, ULONGLONG))(a1 + 2280))(v7, *v8, *(unsigned int *)(a3 + 8));
  }
  sub_140021A40(v14, 0, *(ULONGLONG *)(a3 + 8));
  sub_140021C40((char *)v14, *(char **)a3, *(ULONGLONG *)(a3 + 8));
  ExFreePoolWithTag(v16, 0);
  *a6 = v24;
  *a7 = v14;
  return 0;
}



// ===== sub_140020764 @ 0x140020764 =====

LONGLONG __fastcall sub_140020764(LONGLONG a1, const WCHAR *a2)
{
  ULONGLONG *v3; // rcx
  LONGLONG result; // rax
  unsigned int v5; // ebx
  LONGLONG v6; // rax

  v3 = (ULONGLONG *)(a1 + 2912);
  if ( *v3 != 0 )
    return 0;
  result = sub_14001FC64(v3, a2);
  v5 = result;
  _mm_lfence();
  if ( (int)result >= 0 )
  {
    v6 = sub_1400207B4(a1);
    if ( v6 != 0 )
      ((struct CSAUDIO_CONTEXT *)a1)->f_BD8 = v6;
    return v5;
  }
  return result;
}



// ===== sub_1400207B4 @ 0x1400207b4 =====

LONGLONG __fastcall sub_1400207B4(LONGLONG a1)
{
  ULONGLONG *v1; // rdx
  ULONG *v3; // r8
  LONGLONG v4; // r9
  ULONGLONG v5; // rsi
  LONGLONG v6; // rbx
  LONGLONG v7; // rdi
  LONGLONG v8; // rax
  LONGLONG result; // rax
  LONGLONG v10; // rax

  v1 = *(ULONGLONG **)(a1 + 2912);
  v3 = (ULONG *)*v1;
  v4 = *(unsigned int *)(*v1 + 8LL);
  v5 = (unsigned int)(*(ULONG *)(*v1 + 4LL) - v4);
  if ( v1[1] < 0x10u )
  {
    v6 = -22;
    goto LABEL_22;
  }
  if ( *v3 != 1851870552 )
  {
    v6 = 0;
    goto LABEL_22;
  }
  v6 = *(unsigned int *)(*v1 + 4LL);
  if ( *(ULONG *)(*v1 + 4LL) == 0 )
    goto LABEL_22;
  if ( (v3[3] & 0xFF000000) != 0x1000000 )
    return -22;
  v7 = (LONGLONG)v3 + v4;
  while ( v5 > 8 )
  {
    v8 = *(unsigned int *)(v7 + 4);
    if ( (unsigned int)v8 < 8 || v8 > (LONGLONG)v5 )
      return -22;
    if ( *(ULONG *)v7 != 0 )
    {
      if ( *(ULONG *)v7 == 1 )
      {
        result = (ULONG)(sub_140018584(a1, (char *)(v7 + 8)));
      }
      else
      {
        if ( *(ULONG *)v7 != 6 )
          goto LABEL_17;
        result = (ULONG)(sub_14002042C(a1, v7));
      }
      if ( (int)result < 0 )
      {
        result = (int)result;
        goto LABEL_23;
      }
    }
    else
    {
      *(_OWORD *)(a1 + 2944) = *(_OWORD *)(v7 + 8);
      *(_OWORD *)(a1 + 2960) = *(_OWORD *)(v7 + 24);
      *(_OWORD *)(a1 + 2976) = *(_OWORD *)(v7 + 40);
      *(ULONGLONG *)(a1 + 2992) = *(ULONGLONG *)(v7 + 56);
      *(ULONG *)(a1 + 3000) = *(ULONG *)(v7 + 64);
      *(ULONGLONG *)(a1 + 3004) = *(unsigned int *)(v7 + 68);
    }
LABEL_17:
    v10 = *(unsigned int *)(v7 + 4);
    v5 -= v10;
    v7 += v10;
  }
  if ( v5 != 0 )
    return -22;
LABEL_22:
  result = v6;
LABEL_23:
  _mm_lfence();
  return result;
}



// ===== LoadWavesParams @ 0x140020900 =====

NTSTATUS __fastcall LoadWavesParams(wchar_t *Dst, int a2)
{
  LONGLONG L;  // auto-injected

  NTSTATUS result; // eax
  NTSTATUS v5; // edi
  int v6; // esi
  LONGLONG v7; // rax
  __m128 *v8; // rbx
  ULONGLONG v9; // rdx
  const wchar_t *v10; // rax
  __m128 v11; // [rsp+30h] [rbp-238h] BYREF

  sub_140021A40(&v11, 0, 0x200u);
  result = ReadSystemProductName((char *)&v11);
  v5 = result;
  _mm_lfence();
  if ( result >= 0 )
  {
    v6 = 0;
    v7 = -1;
    do
      ++v7;
    while ( v11.m128_i16[v7] != 0 );
    if ( v7 != 0 )
    {
      v8 = &v11;
      do
      {
        v8->m128_i16[0] = towlower(v8->m128_i16[0]);
        ++v6;
        v8 = (__m128 *)((char *)v8 + 2);
        v9 = -1;
        do
          ++v9;
        while ( v11.m128_i16[v9] != 0 );
      }
      while ( v6 < v9 );
    }
    v10 = L"speaker";
    if ( a2 != 0 )
      v10 = L"headphone";
    swprintf_s(Dst, 0x100u, L"\\SystemRoot\\system32\\DRIVERS\\waves_params_%ls_%ls.bin", &v11, v10);
    return v5;
  }
  return result;
}



// ===== sub_140020A00 @ 0x140020a00 =====

LONGLONG sub_140020A00()
{
  unsigned int v0; // ebx
  void **v2[2]; // [rsp+20h] [rbp-428h] BYREF
  __m128 Dst[32]; // [rsp+30h] [rbp-418h] BYREF
  __m128 v4[32]; // [rsp+230h] [rbp-218h] BYREF

  sub_140021A40(Dst, 0, 0x200u);
  sub_140021A40(v4, 0, 0x200u);
  if ( LoadWavesParams((wchar_t *)Dst, 0) < 0 || LoadWavesParams((wchar_t *)v4, 1) < 0 )
    return 0;
  v0 = 0;
  if ( (int)sub_14001FC64(v2, (const WCHAR *)Dst) >= 0 )
  {
    sub_14001FC34(v2[0]);
    v0 = 1;
  }
  if ( (int)sub_14001FC64(v2, (const WCHAR *)v4) >= 0 )
  {
    sub_14001FC34(v2[0]);
    v0 |= 2u;
  }
  return v0;
}



// ===== WarnWavesParamsMissing @ 0x140020ad0 =====

NTSTATUS __fastcall WarnWavesParamsMissing(LONGLONG a1, unsigned int a2, int a3)
{
  NTSTATUS result; // eax
  int v7; // ebx
  void **v8; // [rsp+20h] [rbp-238h] BYREF
  __m128 Dst[32]; // [rsp+30h] [rbp-228h] BYREF

  sub_140021A40(Dst, 0, 0x200u);
  result = LoadWavesParams((wchar_t *)Dst, a3);
  if ( result >= 0 )
  {
    v7 = sub_14001FC64(&v8, (const WCHAR *)Dst);
    if ( v7 >= 0 )
    {
      v7 = sub_14001A588(a1, a2, (LONGLONG)*v8, *((ULONG *)v8 + 2));
      sub_14001FC34(v8);
    }
    else
    {
      _mm_lfence();
      DbgPrint("Warning: Waves parameters not found. Place it at %ls\n", (const wchar_t *)Dst);
    }
    return v7;
  }
  else
  {
    _mm_lfence();
  }
  return result;
}



// ===== LoadSmartAmpDsm @ 0x140020b88 =====

NTSTATUS __fastcall LoadSmartAmpDsm(LONGLONG a1, unsigned int a2)
{
  LONGLONG L;  // auto-injected

  NTSTATUS result; // eax
  NTSTATUS v5; // ebx
  void *v6; // r8
  unsigned int v7; // r9d
  __m128 Str1[32]; // [rsp+20h] [rbp-E0h] BYREF

  sub_140021A40(Str1, 0, 0x200u);
  result = ReadSystemProductName((char *)Str1);
  v5 = result;
  _mm_lfence();
  if ( result >= 0 )
  {
    if ( wcscmp((const wchar_t *)Str1, L"Collis") == 0 )
    {
      v6 = &unk_140024490;
    }
    else
    {
      if ( wcscmp((const wchar_t *)Str1, L"Copano") != 0 )
      {
        if ( wcscmp((const wchar_t *)Str1, L"Delbin") == 0 )
        {
          v7 = 1472;
          v6 = &unk_140025030;
        }
        else if ( wcscmp((const wchar_t *)Str1, L"Drobit") == 0 )
        {
          v7 = 1472;
          v6 = &unk_1400255F0;
        }
        else
        {
          if ( wcscmp((const wchar_t *)Str1, L"Voema") == 0 )
          {
            v6 = &unk_140025BB0;
            goto LABEL_24;
          }
          if ( wcscmp((const wchar_t *)Str1, L"Volet") == 0 )
          {
            v6 = &unk_140026180;
            goto LABEL_24;
          }
          if ( wcscmp((const wchar_t *)Str1, L"Volta") == 0 )
          {
            v6 = &unk_140026750;
            goto LABEL_24;
          }
          if ( wcscmp((const wchar_t *)Str1, L"Voxel") != 0 )
          {
            if ( wcscmp((const wchar_t *)Str1, L"Kano") == 0 )
            {
              v6 = &unk_1400272E0;
            }
            else if ( wcscmp((const wchar_t *)Str1, L"Volmar") == 0 )
            {
              v6 = &unk_1400278B0;
            }
            else
            {
              if ( wcscmp((const wchar_t *)Str1, L"Zavala") != 0 )
              {
                DbgPrint("Warning: Failed to load DSM for smart amp. Make sure SMBIOS is available\n");
                DbgPrint("Current SMBIOS options [TGL]: Collis, Copano, Delbin, Drobit, Voema, Volet, Volta, Voxel, Volteer\n");
                DbgPrint("Current SMBIOS options [ADL]: Kano, Volmar, Zavala\n");
                return v5;
              }
              v6 = &unk_140027E80;
            }
            goto LABEL_24;
          }
          v7 = 1472;
          v6 = &unk_140026D20;
        }
        return sub_14001A588(a1, a2, (LONGLONG)v6, v7);
      }
      v6 = &unk_140024A60;
    }
LABEL_24:
    v7 = 1488;
    return sub_14001A588(a1, a2, (LONGLONG)v6, v7);
  }
  return result;
}



// ===== sub_140020DB0 @ 0x140020db0 =====

LONGLONG __fastcall sub_140020DB0(LONGLONG a1, char a2)
{
  return (LONGLONG)sub_140020DBC((ULONGLONG *)(a1 - 8), a2);
}



// ===== sub_140020DBC @ 0x140020dbc =====

ULONGLONG *__fastcall sub_140020DBC(ULONGLONG *a1, char a2)
{
  sub_1400346B4(a1);
  if ( (a2 & 1) != 0 )
    sub_1400018D4(a1);
  return a1;
}



// ===== towupper @ 0x140020df0 =====

// attributes: thunk
wint_t __cdecl towupper_thunk(wint_t C)
{
  return __imp_towupper(C);
}



// ===== wcsncmp @ 0x140020df6 =====

// attributes: thunk
int __cdecl wcsncmp_thunk(const wchar_t *Str1, const wchar_t *Str2, size_t MaxCount)
{
  return __imp_wcsncmp(Str1, Str2, MaxCount);
}



// ===== swprintf_s @ 0x140020dfc =====

// attributes: thunk
int swprintf_s_thunk(wchar_t *Dst, size_t SizeInWords, const wchar_t *Format, ...)
{
  return __imp_swprintf_s(Dst, SizeInWords, Format);
}



// ===== __chkstk @ 0x140020e02 =====

// attributes: thunk
LONGLONG _chkstk_thunk()
{
  return __chkstk();
}



// ===== DbgPrint @ 0x140020e10 =====

// attributes: thunk
ULONG DbgPrint_thunk(PCSTR Format, ...)
{
  return __imp_DbgPrint(Format);
}



// ===== wcscmp @ 0x140020e16 =====

// attributes: thunk
int __cdecl wcscmp_thunk(const wchar_t *Str1, const wchar_t *Str2)
{
  return __imp_wcscmp(Str1, Str2);
}



// ===== strcmp @ 0x140020e1c =====

// attributes: thunk
int __cdecl strcmp_thunk(const char *Str1, const char *Str2)
{
  return __imp_strcmp(Str1, Str2);
}



// ===== towlower @ 0x140020e22 =====

// attributes: thunk
wint_t __cdecl towlower_thunk(wint_t C)
{
  return __imp_towlower(C);
}



// ===== WdfVersionBind @ 0x140020e28 =====

// attributes: thunk
LONGLONG __fastcall WdfVersionBind_thunk(LONGLONG a1, LONGLONG a2, LONGLONG a3, LONGLONG a4)
{
  return __imp_WdfVersionBind(a1, a2, a3, a4);
}



// ===== WdfLdrQueryInterface @ 0x140020e2e =====

// attributes: thunk
LONGLONG __fastcall WdfLdrQueryInterface_thunk(LONGLONG a1)
{
  return __imp_WdfLdrQueryInterface(a1);
}



// ===== WdfVersionUnbind @ 0x140020e34 =====

// attributes: thunk
LONGLONG __fastcall WdfVersionUnbind_thunk(LONGLONG a1, LONGLONG a2, LONGLONG a3)
{
  return __imp_WdfVersionUnbind(a1, a2, a3);
}



// ===== WdfVersionBindClass @ 0x140020e40 =====

// attributes: thunk
LONGLONG __fastcall WdfVersionBindClass_thunk(LONGLONG a1, LONGLONG a2, LONGLONG a3)
{
  return __imp_WdfVersionBindClass(a1, a2, a3);
}



// ===== WdfVersionUnbindClass @ 0x140020e50 =====

// attributes: thunk
LONGLONG __fastcall WdfVersionUnbindClass_thunk(LONGLONG a1, LONGLONG a2, LONGLONG a3)
{
  return __imp_WdfVersionUnbindClass(a1, a2, a3);
}



// ===== sub_140020E60 @ 0x140020e60 =====

double __fastcall sub_140020E60(double result)
{
  double v1; // xmm5_8
  unsigned int v2; // eax
  double v3; // xmm4_8
  float v4; // xmm1_4
  float v5; // xmm1_4
  LONGLONG v6; // rcx
  float v7; // xmm5_4
  int v8; // r8d
  float v9; // xmm3_4
  double v10; // xmm4_8

  v1 = ((ULONGLONG)(ULONG)v1) | ((ULONGLONG)(HIDWORD(result)) << 32);
  v2 = LODWORD(result) & 0x7FFFFFFF;
  if ( (LODWORD(result) & 0x7FFFFFFFu) < 0x42B17218 )
  {
    if ( v2 < 0x3C800000 )
    {
      if ( v2 >= 0x32800000 )
      {
        v3 = ((ULONGLONG)(ULONG)v3) | ((ULONGLONG)(HIDWORD(result)) << 32);
        *(float *)&v3 = (float)((float)((float)((float)((float)((float)((float)((float)((float)((float)((float)((float)((float)(*(float *)&result * 0.0001984127) + 0.0013888889) * *(float *)&result) + 0.0083333338)
                                                                                              * *(float *)&result)
                                                                                      + 0.041666668)
                                                                              * *(float *)&result)
                                                                      + 0.16666667)
                                                              * *(float *)&result)
                                                      + 0.5)
                                              * *(float *)&result)
                                      + 1.0)
                              * *(float *)&result)
                      + 1.0;
        return v3;
      }
      else
      {
        *(float *)&v1 = *(float *)&result + 1.0;
        return v1;
      }
    }
  }
  else
  {
    if ( v2 >= 0x7F800000 )
    {
      if ( (LODWORD(result) & 0x7FFFFF) != 0 )
      {
        *(float *)&result = sub_140021280(
                              (LONGLONG)"expf",
                              20,
                              LODWORD(result) | 0x400000,
                              1,
                              0,
                              0x21u,
                              *(float *)&result,
                              0.0,
                              1);
      }
      else if ( SLODWORD(result) < 0 )
      {
        return 0.0;
      }
      return result;
    }
    if ( *(float *)&result >= 88.722839 )
    {
      *(float *)&result = sub_140021280((LONGLONG)"expf", 20, 2139095040, 3, 17, 0x22u, *(float *)&result, 0.0, 1);
      return result;
    }
    if ( *(float *)&result < -103.27893 )
    {
      *(float *)&result = sub_140021280((LONGLONG)"expf", 20, 0, 4, 18, 0x22u, *(float *)&result, 0.0, 1);
      return result;
    }
  }
  v4 = *(float *)&result * 46.166241;
  if ( (float)(*(float *)&result * 46.166241) <= 0.0 )
    v5 = v4 - 0.5;
  else
    v5 = v4 + 0.5;
  v6 = (int)v5 & 0x1F;
  v10 = ((unsigned int)dword_140028580[v6]);
  v7 = *(float *)&result - (float)((float)(int)v5 * 0.021659851);
  v8 = ((int)v5 - (int)v6) / 32;
  v9 = (float)-(int)v5 * 0.00000099831823;
  *(float *)&v10 = *(float *)&v10
                 + (float)((float)((float)((float)((float)((float)((float)((float)(v9 + v7) * 0.16666667) + 0.5)
                                                         * (float)((float)(v9 + v7) * (float)(v9 + v7)))
                                                 + v9)
                                         + v7)
                                 * (float)(dword_140028600[v6] + *(float *)&v10))
                         + dword_140028600[v6]);
  if ( (unsigned int)(v8 + 126) > 0xFD )
    *(float *)&v10 = (float)(*(float *)&v10 * COERCE_FLOAT((((int)v5 - (int)v6) / 64 + 127) << 23))
                   * COERCE_FLOAT((v8 - ((int)v5 - (int)v6) / 64 + 127) << 23);
  else
    *(float *)&v10 = *(float *)&v10 * COERCE_FLOAT((v8 + 127) << 23);
  return v10;
}



// ===== sub_140021150 @ 0x140021150 =====

double __fastcall sub_140021150(LONGLONG a1, LONGLONG a2, LONGLONG a3, double a4, LONGLONG a5, double a6, LONGLONG a7)
{
  sub_140021830(a7, 65472);
  sub_140021900();
  return a6;
}



// ===== sub_1400211C0 @ 0x1400211c0 =====

_BOOL8 __fastcall sub_1400211C0(char a1, SHORT a2)
{
  int v3; // ebx

  v3 = a1 & 0x1F;
  if ( (a1 & 8) != 0 && (a2 & 0x80u) != 0 )
  {
    sub_1400218B0(1);
    v3 &= ~8u;
  }
  else if ( (a1 & 4) != 0 && (a2 & 0x200) != 0 )
  {
    sub_1400218B0(4);
    v3 &= ~4u;
  }
  else if ( (a1 & 1) != 0 && (a2 & 0x400) != 0 )
  {
    sub_1400218B0(8);
    v3 &= ~1u;
  }
  else if ( (a1 & 2) != 0 && (a2 & 0x800) != 0 )
  {
    if ( (a1 & 0x10) != 0 )
      sub_1400218B0(16);
    v3 &= ~2u;
  }
  if ( (a1 & 0x10) != 0 && (a2 & 0x1000) != 0 )
  {
    sub_1400218B0(32);
    v3 &= ~0x10u;
  }
  return v3 == 0;
}



// ===== sub_140021280 @ 0x140021280 =====

float __fastcall sub_140021280(
        LONGLONG a1,
        int a2,
        int a3,
        unsigned int a4,
        char a5,
        unsigned int a6,
        float a7,
        float a8,
        int a9)
{
  BOOL v13; // eax
  float v14; // xmm6_4
  float v16; // [rsp+40h] [rbp-C8h] BYREF
  LONGLONG v17; // [rsp+48h] [rbp-C0h] BYREF
  ULONGLONG v18[6]; // [rsp+50h] [rbp-B8h] BYREF
  _OWORD v19; // [rsp+80h] [rbp-88h]
  _OWORD v20; // [rsp+90h] [rbp-78h]
  _OWORD v21; // [rsp+A0h] [rbp-68h]
  _OWORD v22; // [rsp+B0h] [rbp-58h]

  v17 = sub_140021830(8064, 65472);
  v16 = *(float *)&a3;
  v13 = sub_1400211C0(a5, v17);
  v14 = a8;
  if ( !v13 )
  {
    memset(v18, 0, sizeof(v18));
    v19 = 0;
    v20 = 0;
    v21 = 0;
    v22 = 0;
    if ( a9 == 2 )
    {
      *(float *)&v19 = a8;
      v20 = (ULONG)(1);
    }
    raise_excf((ULONG_PTR)v18, (ULONGLONG *)&v17, a5, a2, &a7, &v16);
  }
  if ( dword_14002D914[0] == 0 && a4 != 0 )
    return sub_140021150(a4, a6, a1, a7, COERCE__INT64(v14), v16, v17);
  sub_140021830(v17, 65472);
  return v16;
}



// ===== sub_140021410 @ 0x140021410 =====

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
      sub_140021C40((char *)ExceptionRecord.ExceptionInformation, a4, 8LL * v4);
  }
  else
  {
    ExceptionRecord.NumberParameters = 0;
  }
  RtlRaiseException(&ExceptionRecord);
}



// ===== sub_1400214D0 @ 0x1400214d0 =====

LONGLONG __fastcall sub_1400214D0(ULONG_PTR a1, ULONGLONG *a2, char a3, int a4, ULONG *a5, ULONG *a6, int a7)
{
  DWORD v10; // ebp
  int v11; // ecx
  int v12; // eax
  int v13; // edx
  int v14; // ecx
  char v15; // al
  LONGLONG v16; // rax
  LONGLONG result; // rax
  struct _EXCEPTION_RECORD ExceptionRecord; // [rsp+20h] [rbp-D8h] BYREF

  *(ULONGLONG *)(a1 + 4) = 0;
  *(ULONG *)(a1 + 12) = 0;
  v10 = 0;
  if ( (a3 & 0x10) != 0 )
  {
    *(ULONG *)(a1 + 4) |= 1u;
    v10 = -1073741681;
  }
  if ( (a3 & 2) != 0 )
  {
    *(ULONG *)(a1 + 4) |= 2u;
    v10 = -1073741677;
  }
  if ( (a3 & 1) != 0 )
  {
    *(ULONG *)(a1 + 4) |= 4u;
    v10 = -1073741679;
  }
  if ( (a3 & 4) != 0 )
  {
    *(ULONG *)(a1 + 4) |= 8u;
    v10 = -1073741682;
  }
  if ( (a3 & 8) != 0 )
  {
    *(ULONG *)(a1 + 4) |= 0x10u;
    v10 = -1073741680;
  }
  v11 = ~(16 * (UCHAR)(*a2 >> 7)) & 0x10;
  *(ULONG *)(a1 + 8) = v11;
  v12 = v11 ^ ((UCHAR)v11 ^ (UCHAR)~(8 * (*a2 >> 9))) & 8;
  *(ULONG *)(a1 + 8) = v12;
  v13 = v12 ^ ((UCHAR)v12 ^ (UCHAR)~(4 * (*a2 >> 10))) & 4;
  *(ULONG *)(a1 + 8) = v13;
  v14 = v13 ^ ((UCHAR)v13 ^ (UCHAR)~(2 * (*a2 >> 11))) & 2;
  *(ULONG *)(a1 + 8) = v14;
  *(ULONG *)(a1 + 8) = v14
                      ^ ((UCHAR)v14
                       ^ (UCHAR)~(UCHAR)((ULONGLONG)*(unsigned int *)a2 >> 12))
                      & 1;
  v15 = statfp();
  if ( (v15 & 1) != 0 )
    *(ULONG *)(a1 + 12) |= 0x10u;
  if ( (v15 & 4) != 0 )
    *(ULONG *)(a1 + 12) |= 8u;
  if ( (v15 & 8) != 0 )
    *(ULONG *)(a1 + 12) |= 4u;
  if ( (v15 & 0x10) != 0 )
    *(ULONG *)(a1 + 12) |= 2u;
  if ( (v15 & 0x20) != 0 )
    *(ULONG *)(a1 + 12) |= 1u;
  v16 = *(ULONG *)a2 & 0x6000;
  if ( (*(ULONG *)a2 & 0x6000) != 0 )
  {
    switch ( v16 )
    {
      case 8192LL:
        *(ULONG *)a1 = *(ULONG *)a1 & 0xFFFFFFFC | 1;
        break;
      case 16384LL:
        *(ULONG *)a1 = *(ULONG *)a1 & 0xFFFFFFFC | 2;
        break;
      case 24576LL:
        *(ULONG *)a1 |= 3u;
        break;
      default:
        break;
    }
  }
  else
  {
    *(ULONG *)a1 &= 0xFFFFFFFC;
  }
  *(ULONG *)a1 ^= (*(ULONG *)a1 ^ (32 * a4)) & 0x1FFE0;
  if ( a7 != 0 )
  {
    *(ULONG *)(a1 + 32) = *(ULONG *)(a1 + 32) & 0xFFFFFFE0 | 1;
    *(ULONG *)(a1 + 16) = *a5;
    *(ULONG *)(a1 + 96) = *(ULONG *)(a1 + 96) & 0xFFFFFFE0 | 1;
    *(ULONG *)(a1 + 80) = *a6;
  }
  else
  {
    *(ULONG *)(a1 + 32) = *(ULONG *)(a1 + 32) & 0xFFFFFFE0 | 3;
    *(ULONGLONG *)(a1 + 16) = *(ULONGLONG *)a5;
    *(ULONG *)(a1 + 96) = *(ULONG *)(a1 + 96) & 0xFFFFFFE0 | 3;
    *(ULONGLONG *)(a1 + 80) = *(ULONGLONG *)a6;
  }
  clrfp();
  ExceptionRecord.NumberParameters = (1);
  ExceptionRecord.ExceptionCode = v10;
  ExceptionRecord.ExceptionAddress = sub_140021410;
  memset(&ExceptionRecord.ExceptionInformation[1], 0, 112);
  ExceptionRecord.ExceptionFlags = 0;
  ExceptionRecord.ExceptionRecord = nullptr;
  ExceptionRecord.ExceptionInformation[0] = a1;
  RtlRaiseException(&ExceptionRecord);
  if ( (*(ULONG *)(a1 + 8) & 0x10) != 0 )
    *a2 &= ~0x80uLL;
  if ( (*(ULONG *)(a1 + 8) & 8) != 0 )
    *a2 &= ~0x200uLL;
  if ( (*(ULONG *)(a1 + 8) & 4) != 0 )
    *a2 &= ~0x400uLL;
  if ( (*(ULONG *)(a1 + 8) & 2) != 0 )
    *a2 &= ~0x800uLL;
  if ( (*(ULONG *)(a1 + 8) & 1) != 0 )
    *a2 &= ~0x1000uLL;
  if ( (*(ULONG *)a1 & 3) != 0 )
  {
    switch ( *(ULONG *)a1 & 3 )
    {
      case 1:
        *a2 = *a2 & 0xFFFFFFFFFFFF9FFFuLL | 0x2000;
        break;
      case 2:
        *a2 = *a2 & 0xFFFFFFFFFFFF9FFFuLL | 0x4000;
        break;
      case 3:
        *a2 |= 0x6000u;
        break;
      default:
        break;
    }
  }
  else
  {
    *a2 &= 0xFFFFFFFFFFFF9FFFuLL;
  }
  if ( a7 != 0 )
  {
    result = *(unsigned int *)(a1 + 80);
    *a6 = result;
  }
  else
  {
    result = *(ULONGLONG *)(a1 + 80);
    *(ULONGLONG *)a6 = result;
  }
  return result;
}



// ===== _raise_excf @ 0x1400217e0 =====

LONGLONG __fastcall raise_excf(ULONG_PTR a1, ULONGLONG *a2, char a3, int a4, ULONG *a5, ULONG *a6)
{
  return sub_1400214D0(a1, a2, a3, a4, a5, a6, 1);
}



// ===== _clrfp @ 0x140021810 =====

LONGLONG clrfp()
{
  unsigned int v0; // ebx

  v0 = get_fpsr() & 0x3F;
  sub_140021940();
  return v0;
}



// ===== sub_140021830 @ 0x140021830 =====

LONGLONG __fastcall sub_140021830(int a1, int a2)
{
  unsigned int fpsr; // esi
  unsigned int v5; // ecx

  fpsr = get_fpsr();
  v5 = a1 & a2 | fpsr & (~(USHORT)a2 | 0xFFFF807F);
  if ( byte_14002D910[0] != 0 && (v5 & 0x40) != 0 )
    sub_140021930(v5);
  else
    sub_140021930(v5 & 0xFFFFFFBF);
  return fpsr;
}



// ===== sub_1400218B0 @ 0x1400218b0 =====

void __fastcall sub_1400218B0(char a1)
{
  int fpsr; // eax

  fpsr = get_fpsr();
  sub_140021930(a1 & 0x3F | fpsr);
}



// ===== _statfp @ 0x1400218e0 =====

LONGLONG statfp()
{
  return get_fpsr() & 0x3F;
}



// ===== sub_140021900 @ 0x140021900 =====

LONGLONG sub_140021900()
{
  return 0;
}



// ===== _get_fpsr @ 0x140021920 =====

LONGLONG get_fpsr()
{
  return (unsigned int)_mm_getcsr();
}



// ===== sub_140021930 @ 0x140021930 =====

void __fastcall sub_140021930(unsigned int a1)
{
  _mm_setcsr(a1);
}



// ===== sub_140021940 @ 0x140021940 =====

void sub_140021940()
{
  _mm_setcsr(_mm_getcsr() & 0xFFFFFFC0);
}



// ===== _return @ 0x14002197e =====

void ret_()
{
  ;
}



// ===== RtlRaiseException @ 0x14002197f =====

// attributes: thunk
void __stdcall RtlRaiseException_thunk(PEXCEPTION_RECORD ExceptionRecord)
{
  __imp_RtlRaiseException(ExceptionRecord);
}



// ===== __C_specific_handler @ 0x140021985 =====

// attributes: thunk
EXCEPTION_DISPOSITION __cdecl _C_specific_handler(
        struct _EXCEPTION_RECORD *ExceptionRecord,
        void *EstablisherFrame,
        struct _CONTEXT *ContextRecord,
        struct _DISPATCHER_CONTEXT *DispatcherContext)
{
  return __C_specific_handler(ExceptionRecord, EstablisherFrame, ContextRecord, DispatcherContext);
}



// ===== __security_check_cookie @ 0x1400219a0 =====

void __cdecl _security_check_cookie(uintptr_t StackCookie)
{
  LONGLONG v1; // rcx

  if ( StackCookie != _security_cookie )
ReportFailure:
    _report_gsfailure(StackCookie);
  v1 = __ROL8__(StackCookie, 16);
  if ( (USHORT)v1 != 0 )
  {
    StackCookie = __ROR8__(v1, 16);
    goto ReportFailure;
  }
}



// ===== _guard_dispatch_icall_nop @ 0x1400219d0 =====

LONGLONG __fastcall guard_dispatch_icall_nop()
{
  LONGLONG (*v0)(void); // rax

  return v0();
}



// ===== _guard_xfg_dispatch_icall_nop @ 0x1400219f0 =====

// attributes: thunk
LONGLONG __fastcall guard_xfg_dispatch_icall_nop()
{
  LONGLONG (*v0)(void); // rax

  return v0();
}



// ===== j__guard_dispatch_icall_nop @ 0x140021a10 =====

// attributes: thunk
LONGLONG __fastcall j__guard_dispatch_icall_nop()
{
  LONGLONG (__fastcall *v0)(); // rax

  return v0();
}



// ===== sub_140021A40 @ 0x140021a40 =====

LONGLONG __fastcall sub_140021A40(__m128 *a1, UCHAR a2, ULONGLONG a3)
{
  LONGLONG result; // rax
  LONGLONG v4; // rdx
  __m128 v5; // xmm0
  char *v6; // r8
  __m128 *v7; // rdx
  __m128 *v8; // r9
  ULONGLONG v9; // r8
  __m128 *v10; // r9
  ULONGLONG v11; // r8
  ULONG *v12; // r9
  ULONGLONG v13; // r8

  result = (LONGLONG)a1;
  v4 = 0x101010101010101LL * a2;
  v5 = _mm_movelh_ps(*(__m128 *)&v4, *(__m128 *)&v4);
  if ( a3 >= 0x40 )
  {
    if ( (byte_14002D180[0] & 2) != 0 && a3 >= 0x320 )
      return sub_140021B80(a1, a2, a3);
    *a1 = v5;
    v6 = (char *)a1 + (long)a3;
    a1 = (__m128 *)((ULONGLONG)&a1[1] & 0xFFFFFFFFFFFFFFF0uLL);
    a3 = v6 - (char *)a1;
    if ( a3 >= 0x40 )
    {
      v7 = (__m128 *)((char *)a1 + (long)a3 - 16);
      v8 = (__m128 *)(((ULONGLONG)&a1[-3] + a3) & 0xFFFFFFFFFFFFFFF0uLL);
      v9 = a3 >> 6;
      do
      {
        *a1 = v5;
        a1[1] = v5;
        a1 += 4;
        --v9;
        a1[-2] = v5;
        a1[-1] = v5;
      }
      while ( v9 != 0 );
      *v8 = v5;
      v8[1] = v5;
      v8[2] = v5;
      *v7 = v5;
      return result;
    }
LABEL_9:
    v10 = (__m128 *)((char *)a1 + (long)a3 - 16);
    *a1 = v5;
    v11 = (a3 & 0x20) >> 1;
    *v10 = v5;
    *(__m128 *)((char *)a1 + (long)v11) = v5;
    *(__m128 *)((char *)v10 - v11) = v5;
    return result;
  }
  if ( a3 >= 0x10 )
    goto LABEL_9;
  if ( a3 < 4 )
  {
    if ( a3 != 0 )
    {
      a1->m128_i8[0] = v4;
      if ( a3 != 1 )
        *(SHORT *)((char *)&a1->m128_i16[-1] + a3) = v4;
    }
  }
  else
  {
    v12 = (LONG *)((char *)&a1->m128_i32[-1] + a3);
    a1->m128_i32[0] = v4;
    v13 = (a3 & 8) >> 1;
    *v12 = v4;
    *(LONG *)((char *)a1->m128_i32 + v13) = v4;
    *(ULONG *)((char *)v12 - v13) = v4;
  }
  return result;
}



// ===== sub_140021B80 @ 0x140021b80 =====

LONGLONG __fastcall sub_140021B80(__m128 *a1, LONGLONG a2, LONGLONG a3)
{
  __m128 v3; // xmm0
  LONGLONG result; // rax

  if ( (byte_14002D180[0] & 1) == 0 )
    v3 = sub_140021C00(*(double *)v3.m128_u64);
  *a1 = v3;
  a1[1] = v3;
  a1[2] = v3;
  a1[3] = v3;
  memset(
    (void *)((ULONGLONG)&a1[4] & 0xFFFFFFFFFFFFFFC0uLL),
    v3.m128_i8[0],
    (ULONGLONG)a1 + a3 - ((ULONGLONG)&a1[4] & 0xFFFFFFFFFFFFFFC0uLL));
  return result;
}



// ===== sub_140021C00 @ 0x140021c00 =====

// local variable allocation has failed, the output may be wrong!
__m128 __fastcall sub_140021C00(double a1)
{
  _OWORD v2; // [rsp+20h] [rbp-38h]

  v2 = *(_OWORD *)&a1;
  sub_140001990();
  return *(__m128 *)&v2;
}



// ===== sub_140021C40 @ 0x140021c40 =====

__m128 *__fastcall sub_140021C40(char *a1, char *a2, ULONGLONG a3)
{
  __m128 *result; // rax
  LONGLONG v4; // r11
  LONGLONG v5; // rdx
  _OWORD v6; // xmm1
  bool v7; // cf
  LONGLONG v8; // rdx
  char v9; // r11
  char *v10; // rcx
  char v11; // r11
  char *v12; // r11
  LONGLONG v13; // rdx
  __m128 v14; // xmm0
  ULONGLONG v15; // rcx
  ULONGLONG v16; // rcx
  __m128 v17; // xmm1
  ULONGLONG v18; // r8
  ULONGLONG v19; // r9
  _OWORD v20; // xmm1
  _OWORD v21; // xmm2
  _OWORD v22; // xmm3
  __m128 v23; // xmm4
  ULONGLONG j; // r9
  ULONGLONG v25; // r8
  ULONGLONG v26; // r9
  __m128 v27; // xmm1
  __m128 v28; // xmm2
  __m128 v29; // xmm3
  __m128 v30; // xmm4
  char *v31; // rcx
  _OWORD v32; // xmm0
  ULONGLONG v33; // rcx
  ULONGLONG v34; // r8
  _OWORD *v35; // r11
  _OWORD v36; // xmm1
  ULONGLONG v37; // r9
  _OWORD v38; // xmm1
  _OWORD v39; // xmm2
  _OWORD v40; // xmm3
  _OWORD v41; // xmm4
  ULONGLONG i; // r9
  ULONGLONG v43; // r8

  result = (__m128 *)a1;
  if ( a3 < 8 )
  {
    if ( a3 != 0 )
    {
      v7 = a2 < a1;
      v8 = a2 - a1;
      if ( v7 )
      {
        v10 = &a1[a3];
        do
        {
          v11 = v10[v8 - 1];
          --v10;
          --a3;
          *v10 = v11;
        }
        while ( a3 != 0 );
      }
      else
      {
        do
        {
          v9 = a1[v8];
          ++a1;
          --a3;
          *(a1 - 1) = v9;
        }
        while ( a3 != 0 );
      }
    }
  }
  else if ( a3 > 0x10 )
  {
    if ( a3 > 0x20 )
    {
      v12 = &a2[a3];
      v7 = a2 < a1;
      v13 = a2 - a1;
      if ( v7 && v12 > a1 )
      {
        v31 = &a1[a3];
        v32 = *(_OWORD *)&v31[v13 - 16];
        v33 = (ULONGLONG)(v31 - 16);
        v34 = a3 - 16;
        if ( (v33 & 0xF) != 0 )
        {
          v35 = (_OWORD *)v33;
          v33 &= 0xFFFFFFFFFFFFFFF0uLL;
          v36 = *(_OWORD *)(v33 + v13);
          *v35 = v32;
          v32 = v36;
          v34 = v33 - (ULONGLONG)result;
        }
        v37 = v34 >> 6;
        if ( v34 >> 6 != 0 )
        {
          v34 &= 0x3Fu;
          do
          {
            v38 = *(_OWORD *)(v33 + v13 - 16);
            v39 = *(_OWORD *)(v33 + v13 - 32);
            v40 = *(_OWORD *)(v33 + v13 - 48);
            v41 = *(_OWORD *)(v33 + v13 - 64);
            *(_OWORD *)v33 = v32;
            v33 -= 64LL;
            --v37;
            *(_OWORD *)(v33 + 48) = v38;
            *(_OWORD *)(v33 + 32) = v39;
            *(_OWORD *)(v33 + 16) = v40;
            v32 = v41;
          }
          while ( v37 != 0 );
        }
        for ( i = v34 >> 4; i != 0; --i )
        {
          *(_OWORD *)v33 = v32;
          v32 = *(_OWORD *)(v33 + v13 - 16);
          v33 -= 16LL;
        }
        v43 = v34 & 0xF;
        if ( v43 != 0 )
          *(_OWORD *)(v33 - v43) = *(_OWORD *)(v33 - v43 + v13);
        *(_OWORD *)v33 = v32;
      }
      else
      {
        v14 = *(__m128 *)&a1[v13];
        v15 = (ULONGLONG)(a1 + 16);
        if ( (v15 & 0xF) != 0 )
        {
          v16 = v15 & 0xFFFFFFFFFFFFFFF0uLL;
          v17 = *(__m128 *)(v16 + v13);
          *result = v14;
          v14 = v17;
          v15 = v16 + 16;
        }
        v18 = (ULONGLONG)result + a3 - v15;
        v19 = v18 >> 6;
        if ( v18 >> 6 != 0 )
        {
          if ( v19 > 0x1000 )
          {
            v26 = v18 >> 6;
            v18 &= 0x3Fu;
            _mm_prefetch((const char *)(v15 + v13 + 64), 0);
            do
            {
              v27 = *(__m128 *)(v15 + v13);
              v28 = *(__m128 *)(v15 + v13 + 16);
              v29 = *(__m128 *)(v15 + v13 + 32);
              v30 = *(__m128 *)(v15 + v13 + 48);
              _mm_stream_ps((float *)(v15 - 16), v14);
              v15 += 64LL;
              _mm_prefetch((const char *)(v15 + v13 + 64), 0);
              --v26;
              _mm_stream_ps((float *)(v15 - 64), v27);
              _mm_stream_ps((float *)(v15 - 48), v28);
              _mm_stream_ps((float *)(v15 - 32), v29);
              v14 = v30;
            }
            while ( v26 != 0 );
            _mm_sfence();
          }
          else
          {
            v18 &= 0x3Fu;
            do
            {
              v20 = *(_OWORD *)(v15 + v13);
              v21 = *(_OWORD *)(v15 + v13 + 16);
              v22 = *(_OWORD *)(v15 + v13 + 32);
              v23 = *(__m128 *)(v15 + v13 + 48);
              *(__m128 *)(v15 - 16) = v14;
              v15 += 64LL;
              --v19;
              *(_OWORD *)(v15 - 64) = v20;
              *(_OWORD *)(v15 - 48) = v21;
              *(_OWORD *)(v15 - 32) = v22;
              v14 = v23;
            }
            while ( v19 != 0 );
          }
        }
        for ( j = v18 >> 4; j != 0; --j )
        {
          *(__m128 *)(v15 - 16) = v14;
          v14 = *(__m128 *)(v15 + v13);
          v15 += 16LL;
        }
        v25 = v18 & 0xF;
        if ( v25 != 0 )
          *(_OWORD *)(v15 + v25 - 16) = *(_OWORD *)(v15 + v25 - 16 + v13);
        *(__m128 *)(v15 - 16) = v14;
      }
    }
    else
    {
      v6 = *(_OWORD *)&a2[a3 - 16];
      *(_OWORD *)a1 = *(_OWORD *)a2;
      *(_OWORD *)&a1[a3 - 16] = v6;
    }
  }
  else
  {
    v4 = *(ULONGLONG *)a2;
    v5 = *(ULONGLONG *)&a2[a3 - 8];
    *(ULONGLONG *)a1 = v4;
    a1[a3 - 8] = (v5);
  }
  return result;
}



// ===== sub_140021F00 @ 0x140021f00 =====

LONGLONG __fastcall sub_140021F00(ULONGLONG *a1, LONGLONG a2, ULONGLONG a3)
{
  LONGLONG v3; // rdx
  bool v4; // cf
  ULONGLONG v6; // r9
  ULONGLONG v7; // rax
  ULONGLONG v8; // r9

  v3 = a2 - (ULONGLONG)a1;
  if ( a3 < 8 )
    goto LABEL_6;
  for ( ; ((UCHAR)a1 & 7) != 0; --a3 )
  {
    v4 = *(UCHAR *)a1 < *((UCHAR *)a1 + v3);
    if ( *(UCHAR *)a1 != *((UCHAR *)a1 + v3) )
      return -v4 - ((unsigned int)v4 - 1);
    a1 = (ULONGLONG *)((char *)a1 + 1);
  }
  if ( a3 >> 3 == 0 )
  {
LABEL_6:
    if ( a3 == 0 )
      return 0;
    while ( 1 )
    {
      v4 = *(UCHAR *)a1 < *((UCHAR *)a1 + v3);
      if ( *(UCHAR *)a1 != *((UCHAR *)a1 + v3) )
        break;
      a1 = (ULONGLONG *)((char *)a1 + 1);
      if ( --a3 == 0 )
        return 0;
    }
    return -v4 - ((unsigned int)v4 - 1);
  }
  v6 = a3 >> 5;
  if ( a3 >> 5 != 0 )
  {
    while ( 1 )
    {
      v7 = *a1;
      if ( *a1 != *(ULONGLONG *)((char *)a1 + (long)v3) )
        break;
      v7 = a1[1];
      if ( v7 != *(ULONGLONG *)((char *)a1 + (long)v3 + 8) )
        goto LABEL_24;
      v7 = a1[2];
      if ( v7 != *(ULONGLONG *)((char *)a1 + (long)v3 + 16) )
        goto LABEL_23;
      v7 = a1[3];
      if ( v7 != *(ULONGLONG *)((char *)a1 + (long)v3 + 24) )
      {
        ++a1;
LABEL_23:
        ++a1;
LABEL_24:
        ++a1;
        break;
      }
      a1 += 4;
      if ( --v6 == 0 )
      {
        a3 &= 0x1Fu;
        goto LABEL_18;
      }
    }
  }
  else
  {
LABEL_18:
    v8 = a3 >> 3;
    if ( a3 >> 3 == 0 )
      goto LABEL_6;
    while ( 1 )
    {
      v7 = *a1;
      if ( *a1 != *(ULONGLONG *)((char *)a1 + (long)v3) )
        break;
      ++a1;
      if ( --v8 == 0 )
      {
        a3 &= 7u;
        goto LABEL_6;
      }
    }
  }
  v4 = _byteswap_uint64(v7) < _byteswap_uint64(*(ULONGLONG *)((char *)a1 + (long)v3));
  return -v4 - ((unsigned int)v4 - 1);
}



