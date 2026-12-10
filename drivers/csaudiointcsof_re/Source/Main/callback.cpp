// csaudiointcsof - rebuilt from csaudiointcsof.sys v1.0.5.0 (PDB 6CFFA426-A2A9-4BC4-945A-03AD96CDE0921)
// callback.cpp: \CallBack\CsAudioCallbackAPI device interface + BIOS SystemSKU/SystemProductName read
// NOTE: machine-generated from IDA decompilation; semantics preserved, names normalized.

// cluster 6: 0x1400175a4-0x140018d38  (33 functions)
// Heuristic source-file split: functions within 0x400 bytes of each other
// likely came from the same original .cpp (linker groups TUs contiguously).
#include "csaudiointcsof.h"

// ===== ReadSystemProductName @ 0x1400175a4 =====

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
  if ( byte_14002D960[0] != 0 )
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



// ===== ReadSystemSKU @ 0x1400176e0 =====

NTSTATUS __fastcall ReadSystemSKU(char *a1)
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
  if ( byte_14002D960[0] != 0 )
  {
    if ( PoolWithTag != nullptr )
      goto LABEL_6;
  }
  else if ( PoolWithTag != nullptr )
  {
    sub_140021A40(PoolWithTag, 0, 0x110u);
LABEL_6:
    RtlInitUnicodeString(&ValueName, L"SystemSKU");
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



// ===== sub_14001781C @ 0x14001781c =====

void __fastcall sub_14001781C(ULONGLONG *Argument2, LONGLONG a2)
{
  unsigned int v3; // edi
  void *v5; // rcx
  LONGLONG v6; // rcx
  LONGLONG v7; // rcx
  int v8; // eax
  void *v9; // rcx
  _OWORD Argument1; // [rsp+20h] [rbp-30h] BYREF
  _OWORD v11; // [rsp+30h] [rbp-20h]
  _OWORD v12; // [rsp+40h] [rbp-10h]

  if ( *(ULONG *)(a2 + 8) == 0 )
  {
    v3 = *(ULONG *)(a2 + 4);
    Argument1 = 0;
    Argument1 = (ULONG)(48);
    v5 = (void *)Argument2[1];
    *(ULONGLONG *)((char *)&Argument1 + 4) = v3 | 0x200000000LL;
    v11 = 0;
    v12 = 0;
    ExNotifyCallback(v5, &Argument1, Argument2);
    if ( v3 != 3 && v3 != 0 )
    {
      v6 = *((UCHAR *)Argument2 + 2597);
      Argument1 = (ULONG)(48);
      *(ULONGLONG *)((char *)&Argument1 + 4) = v3 | 0x400000000LL;
      if ( v3 == 1 )
        v6 = *((UCHAR *)Argument2 + 2596);
      v7 = 4 * v6;
      v11 = (ULONG)(*((ULONG *)Argument2 + 650));
      Argument1 = ((ULONGLONG)(ULONG)Argument1) | ((ULONGLONG)(1) << 32);
      ((ULONG *)&v11)[2] = (48000);
      ((ULONG *)&v11)[1] = (HIDWORD(Argument2[v7 + 325]));
      v11 = ((ULONGLONG)(ULONG)v11) | ((ULONGLONG)(Argument2[v7 + 326]) << 32);
      v12 = (ULONG)(WORD2(Argument2[v7 + 326]));
      *(ULONGLONG *)((char *)&v12 + 4) = Argument2[v7 + 327];
      v8 = HIDWORD(Argument2[v7 + 328]);
      v9 = (void *)Argument2[1];
      v12 = ((ULONGLONG)(ULONG)v12) | ((ULONGLONG)(v8) << 32);
      ExNotifyCallback(v9, &Argument1, Argument2);
    }
  }
}



// ===== sub_140017920 @ 0x140017920 =====

LONGLONG __fastcall sub_140017920(LONGLONG a1)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = *(void **)(a1 + 16);
  if ( v2 != nullptr )
  {
    ExUnregisterCallback(v2);
    *(ULONGLONG *)(a1 + 16) = 0;
  }
  v3 = *(void **)(a1 + 8);
  if ( v3 != nullptr )
  {
    ObfDereferenceObject(v3);
    *(ULONGLONG *)(a1 + 8) = 0;
  }
  return 0;
}



// ===== CreateCallbackDeviceInterface @ 0x140017960 =====

NTSTATUS __fastcall CreateCallbackDeviceInterface(PCALLBACK_OBJECT *Argument2)
{
  LONGLONG L;  // auto-injected

  PCALLBACK_OBJECT *v2; // rsi
  NTSTATUS result; // eax
  NTSTATUS v4; // edi
  struct _CALLBACK_OBJECT *v5; // rax
  PCALLBACK_OBJECT v6; // rcx
  struct _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-19h] BYREF
  ULONGLONG Argument1[6]; // [rsp+38h] [rbp-9h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp+27h] BYREF

  RtlInitUnicodeString(&DestinationString, L"\\CallBack\\CsAudioCallbackAPI");
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.Attributes = 720;
  v2 = Argument2 + 1;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor  = (_OWORD){0};
  result = ExCreateCallback(Argument2 + 1, &ObjectAttributes, 1u, 1u);
  v4 = result;
  _mm_lfence();
  if ( result >= 0 )
  {
    v5 = (struct _CALLBACK_OBJECT *)ExRegisterCallback(*v2, (PCALLBACK_FUNCTION)CallbackFunction, Argument2);
    Argument2[2] = v5;
    if ( v5 != nullptr )
    {
      _mm_lfence();
      v6 = *v2;
      *(_OWORD *)Argument1 = 0x30u;
      memset(&Argument1[2], 0, 32);
      ExNotifyCallback(v6, Argument1, Argument2);
      return v4;
    }
    else
    {
      return -1073741224;
    }
  }
  return result;
}



// CallbackFunction: ExRegisterCallback callback for \CallBack\CsAudioCallbackAPI notifications.
// [CallbackFunction]
// ===== CallbackFunction @ 0x140017a50 =====

void __fastcall CallbackFunction(ULONGLONG *CallbackContext, char *Argument1, ULONGLONG *Argument2)
{
  unsigned int v4; // eax
  ULONGLONG v5; // r8
  ULONGLONG v6[6]; // [rsp+20h] [rbp-68h] BYREF
  ULONGLONG v7[6]; // [rsp+50h] [rbp-38h] BYREF

  if ( CallbackContext != nullptr && Argument2 != CallbackContext )
  {
    v4 = *(ULONG *)Argument1;
    v5 = 48;
    memset(v6, 0, sizeof(v6));
    if ( v4 < 0x30 )
      v5 = v4;
    sub_140021C40((char *)v6, Argument1, v5);
    qmemcpy(v7, v6, sizeof(v7));
    sub_14001781C(CallbackContext, (LONGLONG)v7);
  }
}



// ===== sub_140017AC8 @ 0x140017ac8 =====

LONGLONG __fastcall sub_140017AC8(LONGLONG a1, int a2)
{
  int v2; // edx
  int v3; // edx

  if ( a2 == 0 )
    return 1;
  v2 = a2 - 1;
  if ( v2 == 0 )
    return 2;
  v3 = v2 - 1;
  if ( v3 == 0 )
    return 3;
  if ( v3 == 1 )
    return 4;
  return 0;
}



// ===== CheckFirmwarePanic @ 0x140017af8 =====

char __fastcall CheckFirmwarePanic(LONGLONG a1)
{
  int v2; // ebx
  int v3; // esi
  char v4; // bp
  int v5; // eax
  LONGLONG v6; // rax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax

  v2 = sub_14000233C(a1, 0xD4u);
  v3 = sub_14000233C(a1, 0xC0u);
  sub_14000233C(a1, 0xC8u);
  sub_14000233C(a1, 0xD0u);
  v4 = 0;
  if ( v2 < 0 )
  {
    v5 = sub_14000233C(a1, 0xE8u);
    sub_14000234C(a1, 0xE8u, v5 & 0xFFFFFFFD);
    v4 = 1;
    if ( ((struct CSAUDIO_CONTEXT *)a1)->u32FirmwareLoaded != 0 )
    {
      sub_140017D00(a1);
      v6 = ((struct CSAUDIO_CONTEXT *)a1)->u32PanicCode;
      if ( v6 != 0 && *(UCHAR *)(v6 + 48) == 0 )
        *(UCHAR *)(v6 + 48) = 1;
      v7 = sub_14000233C(a1, 0xD4u);
      sub_14000234C(a1, 0xD4u, v7 | 0x80000000);
      v8 = sub_14000233C(a1, 0xE8u);
      sub_14000234C(a1, 0xE8u, v8 | 2);
    }
  }
  if ( v3 < 0 )
  {
    if ( (v3 & 0xFFFF000) == 0xDEAD000 )
      DbgPrint("SOF firmware Paniced!!!");
    else
      sub_1400181B4(a1);
    v9 = sub_14000233C(a1, 0xC0u);
    sub_14000234C(a1, 0xC0u, v9 | 0x80000000);
    v10 = sub_14000233C(a1, 0xC4u);
    sub_14000234C(a1, 0xC4u, v10 | 0x80000000);
    return 1;
  }
  return v4;
}



// ===== sub_140017C58 @ 0x140017c58 =====

LONGLONG __fastcall sub_140017C58(LONGLONG a1, LONGLONG a2)
{
  sub_140017CC8(a1, ((struct CSAUDIO_CONTEXT *)a1)->f_BF8, *(ULONG *)(a2 + 16), *(char **)a2);
  sub_14000234C(a1, 0xD0u, 0x80000000);
  return 0;
}



// ===== sub_140017C90 @ 0x140017c90 =====

char __fastcall sub_140017C90(LONGLONG a1, UCHAR *a2, unsigned int a3, unsigned int a4)
{
  LONGLONG v4; // r10
  LONGLONG v6; // rbx
  LONGLONG i; // r8
  LONGLONG v8; // rcx
  char result; // al

  v4 = 0;
  if ( a4 != 0 )
  {
    v6 = a3;
    for ( i = a4; i != 0; --i )
    {
      v8 = v4 + ((struct CSAUDIO_CONTEXT *)a1)->u32HdaRegOffset;
      ++v4;
      result = *(UCHAR *)(v8 + v6);
      *a2++ = result;
    }
  }
  return result;
}



// ===== sub_140017CC8 @ 0x140017cc8 =====

char __fastcall sub_140017CC8(LONGLONG a1, unsigned int a2, unsigned int a3, char *a4)
{
  LONGLONG v4; // r10
  LONGLONG v6; // rbx
  LONGLONG i; // rdx
  char result; // al
  LONGLONG v9; // rcx

  v4 = 0;
  if ( a3 != 0 )
  {
    v6 = a2;
    for ( i = a3; i != 0; --i )
    {
      result = *a4;
      v9 = v4 + ((struct CSAUDIO_CONTEXT *)a1)->u32HdaRegOffset;
      ++v4;
      ++a4;
      *(UCHAR *)(v9 + v6) = result;
    }
  }
  return result;
}



// ===== sub_140017D00 @ 0x140017d00 =====

LONGLONG __fastcall sub_140017D00(LONGLONG a1)
{
  ULONGLONG *v1; // rdx
  int v2; // r8d
  LONGLONG v3; // rax
  LONGLONG result; // rax

  v1 = *(ULONGLONG **)(a1 + 3200);
  if ( v1 != nullptr )
  {
    v2 = *(ULONG *)(*v1 + 4LL);
    if ( v2 == 1073807360 || v2 == 1074266112 )
    {
      v3 = v1[1];
      *(ULONG *)v3 = 12;
      *(ULONGLONG *)(v3 + 4) = 0x10000000;
      result = ((struct CSAUDIO_CONTEXT *)a1)->u32PanicCode;
      *(ULONG *)(result + 32) = 0;
    }
    else
    {
      return sub_14001863C(a1);
    }
  }
  return result;
}



// ===== sub_140017D4C @ 0x140017d4c =====

LONGLONG __fastcall sub_140017D4C(LONGLONG a1, int a2)
{
  LONGLONG result; // rax
  LONGLONG v3; // [rsp+30h] [rbp-48h] BYREF
  int v4; // [rsp+38h] [rbp-40h]
  _OWORD v5; // [rsp+3Ch] [rbp-3Ch]
  int v6; // [rsp+4Ch] [rbp-2Ch]
  ULONG v7[4]; // [rsp+50h] [rbp-28h] BYREF

  v6 = 0;
  v5 = 0;
  v3 = 0x4008000000000020LL;
  v4 = a2;
  result = sub_140018204(a1, (LONGLONG)&v3, 0x20u, (int)v7, 12, 1);
  if ( v7[2] != 0 )
    return 3221225858LL;
  return result;
}



// ===== sub_140017DC4 @ 0x140017dc4 =====

LONGLONG __fastcall sub_140017DC4(LONGLONG a1, char a2)
{
  LONGLONG result; // rax
  int v5; // edx
  unsigned int v6; // edi

  result = sub_140017E40(a1, a2 != 1 ? 0 : 4);
  _mm_lfence();
  if ( (int)result >= 0 )
  {
    v5 = 16;
    if ( a2 != 1 )
      v5 = 4;
    result = sub_140017D4C(a1, v5);
    v6 = result;
    _mm_lfence();
    if ( (int)result < 0 )
    {
      sub_140017E40(a1, a2 != 1 ? 4 : 0);
      return v6;
    }
  }
  return result;
}



// ===== sub_140017E40 @ 0x140017e40 =====

LONGLONG __fastcall sub_140017E40(LONGLONG a1, char a2)
{
  LONGLONG result; // rax

  result = sub_140017EA0(a1);
  _mm_lfence();
  if ( (int)result >= 0 )
  {
    *(UCHAR *)(((struct CSAUDIO_CONTEXT *)a1)->f_9FC + ((struct CSAUDIO_CONTEXT *)a1)->u32IpcOffset) = a2
                                                                      | *(UCHAR *)(((struct CSAUDIO_CONTEXT *)a1)->f_9FC
                                                                                 + ((struct CSAUDIO_CONTEXT *)a1)->u32IpcOffset)
                                                                      & 0xFB;
    sub_140006400(a1, 0x1Eu);
    result = sub_140017EA0(a1);
    if ( (int)result >= 0 )
      return 0;
    else
      _mm_lfence();
  }
  return result;
}



// ===== sub_140017EA0 @ 0x140017ea0 =====

LONGLONG __fastcall sub_140017EA0(LONGLONG a1)
{
  int v2; // ebx
  int v3; // eax

  v2 = 50;
  if ( (*(UCHAR *)(((struct CSAUDIO_CONTEXT *)a1)->f_9FC + ((struct CSAUDIO_CONTEXT *)a1)->u32IpcOffset) & 1) == 0 )
    return 0;
  while ( 1 )
  {
    v3 = v2--;
    if ( v3 == 0 )
      break;
    sub_140006400(a1, 0xAu);
    if ( (*(UCHAR *)(((struct CSAUDIO_CONTEXT *)a1)->f_9FC + ((struct CSAUDIO_CONTEXT *)a1)->u32IpcOffset) & 1) == 0 )
      return 0;
  }
  return 3221225653LL;
}



// ===== sub_140017F04 @ 0x140017f04 =====

__m128 *__fastcall sub_140017F04(LONGLONG a1)
{
  int v2; // ebp
  unsigned int v3; // esi
  __m128 *result; // rax
  __m128 *v5; // rdi
  unsigned int i; // r9d
  LONG v7; // ecx
  LONG v8; // ecx
  int v9; // ecx
  __m128 *v10; // rdi

  sub_140017C90(a1, (UCHAR *)(a1 + 2920), 0x81000u, 0x6Cu);
  v2 = 0;
  v3 = 528492;
  result = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x1000u, 0x5341534Du);
  v5 = result;
  if ( result == nullptr )
    return result;
  if ( byte_14002D960[0] == 0 )
    sub_140021A40(result, 0, 0x1000u);
  for ( i = 1; ; i = 12 )
  {
    sub_140017C90(a1, v5, v3, i);
    if ( v5->m128_i32[1] != 1879048192 )
      break;
    sub_140017C90(a1, &v5->m128_i8[12], v3 + 12, v5->m128_i32[0] - 12);
    v7 = v5->m128_i32[2];
    if ( v7 != 0 )
    {
      v8 = v7 - 1;
      if ( v8 != 0 )
      {
        v9 = v8 - 1;
        if ( v9 != 0 && (unsigned int)(v9 - 1) >= 2 )
        {
          v2 = 0;
          goto LABEL_12;
        }
      }
      else
      {
        v2 = sub_140018584(a1, (unsigned int *)v5);
      }
    }
    if ( v2 < 0 )
      break;
LABEL_12:
    _mm_lfence();
    v3 += v5->m128_i32[0];
  }
  ExFreePoolWithTag(v5, 0x5341534Du);
  sub_14001806C(a1);
  result = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x180u, 0x5341534Du);
  v10 = result;
  if ( byte_14002D960[0] == 0 && result != nullptr )
    result = (__m128 *)sub_140021A40(result, 0, 0x180u);
  ((struct CSAUDIO_CONTEXT *)a1)->f_C50 = v10;
  *(ULONGLONG *)(a1 + 3136) = 384;
  ((struct CSAUDIO_CONTEXT *)a1)->f_BD4 = 1;
  return result;
}



// ===== sub_14001806C @ 0x14001806c =====

LONGLONG __fastcall sub_14001806C(LONGLONG a1)
{
  int v2; // ebp
  int v3; // r14d
  int v4; // r15d
  unsigned int v5; // ebx
  unsigned int v6; // r12d
  LONGLONG v7; // rdx
  unsigned int v8; // edi
  unsigned int v9; // r13d
  unsigned int v10; // esi
  LONGLONG v11; // r11
  int v12; // r10d
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  LONGLONG result; // rax
  int v20; // [rsp+30h] [rbp+8h]

  v2 = 0;
  v3 = 0;
  v4 = 0;
  v20 = 0;
  v5 = 0;
  v6 = 0;
  v7 = ((struct CSAUDIO_CONTEXT *)a1)->pBufVolLim;
  v8 = 0;
  v9 = 0;
  if ( v7 == 0 )
    return result;
  v10 = *(ULONG *)(v7 + 12);
  v11 = 0;
  if ( v10 == 0 )
    return result;
  do
  {
    v12 = (*(ULONG *)(v7 + 24 * v11 + 24) + 4) << 17;
    if ( ((*(ULONG *)(v7 + 24 * v11 + 24) + 4) & 0x4000) == 0 )
    {
      v13 = *(ULONG *)(v7 + 24 * v11 + 20);
      if ( v13 != 0 )
      {
        v14 = v13 - 1;
        if ( v14 != 0 )
        {
          v15 = v14 - 1;
          if ( v15 != 0 )
          {
            v16 = v15 - 1;
            if ( v16 == 0 )
            {
              v9 = *(ULONG *)(v7 + 24 * v11 + 32);
              v18 = v12 + *(ULONG *)(v7 + 24 * v11 + 36);
              v20 = v18;
              goto LABEL_16;
            }
            v17 = v16 - 1;
            if ( v17 != 0 )
            {
              if ( (unsigned int)(v17 - 1) > 1 )
                return result;
            }
            else
            {
              v6 = *(ULONG *)(v7 + 24 * v11 + 32);
              v3 = v12 + *(ULONG *)(v7 + 24 * v11 + 36);
            }
          }
        }
        else
        {
          v8 = *(ULONG *)(v7 + 24 * v11 + 32);
          v4 = v12 + *(ULONG *)(v7 + 24 * v11 + 36);
        }
      }
      else
      {
        v5 = *(ULONG *)(v7 + 24 * v11 + 32);
        v2 = v12 + *(ULONG *)(v7 + 24 * v11 + 36);
      }
    }
    v18 = v20;
LABEL_16:
    v11 = (unsigned int)(v11 + 1);
  }
  while ( (unsigned int)v11 < v10 );
  if ( v5 != 0 && v8 != 0 )
  {
    *(ULONGLONG *)(a1 + 3056) = v8;
    *(ULONGLONG *)(a1 + 3072) = v5;
    *(ULONGLONG *)(a1 + 3088) = v6;
    *(ULONGLONG *)(a1 + 3104) = v9;
    ((struct CSAUDIO_CONTEXT *)a1)->f_BE8 = v4;
    ((struct CSAUDIO_CONTEXT *)a1)->f_BF8 = v2;
    *(ULONG *)(a1 + 3080) = v3;
    *(ULONG *)(a1 + 3096) = v18;
    return v9;
  }
  return result;
}



// ===== sub_1400181B4 @ 0x1400181b4 =====

__m128 *__fastcall sub_1400181B4(LONGLONG a1)
{
  __m128 *result; // rax
  int v3; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+34h] [rbp+Ch]

  sub_140017C90(a1, &v3, ((struct CSAUDIO_CONTEXT *)a1)->f_BE8, 8u);
  result = (__m128 *)(unsigned int)(v3 - 8);
  if ( (unsigned int)result <= 0x178 )
  {
    result = (__m128 *)(v4 & 0xF0000000);
    if ( (ULONG)result == 1879048192 )
      return sub_140017F04(a1);
  }
  return result;
}



// ===== sub_140018204 @ 0x140018204 =====

LONGLONG sub_140018204(LONGLONG a1, LONGLONG a2, ULONGLONG a3, LONGLONG a4, LONGLONG a5, char a6, ...)
{
  LONGLONG result; // rax
  unsigned int v11; // ebx

  if ( ((struct CSAUDIO_CONTEXT *)a1)->pBufVolLim == 0 )
    return 3221225858LL;
  if ( a2 == 0 || a3 < 8 )
    return 3221225524LL;
  if ( a6 != 0 || (int)(result = sub_140017DC4(a1, 0)) >= 0 )
  {
    _mm_lfence();
    (*(void (__fastcall **)(LONGLONG, ULONGLONG, ULONGLONG))(qword_14002DBB8[0] + 2504))(
      qword_14002DBC0[0],
      ((struct CSAUDIO_CONTEXT *)a1)->f_C88,
      0);
    v11 = sub_1400182E8(a1, a2, a3, a4, a5);
    (*(void (__fastcall **)(LONGLONG, ULONGLONG))(qword_14002DBB8[0] + 2512))(qword_14002DBC0[0], ((struct CSAUDIO_CONTEXT *)a1)->f_C88);
    return v11;
  }
  else
  {
    _mm_lfence();
  }
  return result;
}



// ===== sub_1400182E8 @ 0x1400182e8 =====

LONGLONG __fastcall sub_1400182E8(LONGLONG a1, LONGLONG a2, LONGLONG a3, char *a4, LONGLONG a5)
{
  LONGLONG v5; // rax
  LONGLONG v6; // rbx
  LONGLONG v9; // rdx
  int v10; // eax
  unsigned int v11; // edi
  LONGLONG v13; // [rsp+30h] [rbp+8h] BYREF

  v5 = a5;
  v6 = a1 + 3144;
  *(ULONGLONG *)(a1 + 3144) = a2;
  *(ULONGLONG *)(a1 + 3160) = a3;
  *(ULONGLONG *)(a1 + 3168) = v5;
  v9 = a1 + 3144;
  *(ULONG *)(a1 + 3176) = 0;
  ((struct CSAUDIO_CONTEXT *)a1)->u32PanicCode = a1 + 3144;
  *(UCHAR *)(a1 + 3192) = 0;
  if ( ((struct CSAUDIO_CONTEXT *)a1)->u32PanicCount <= 1u )
    v10 = sub_14001854C(a1, v9);
  else
    v10 = sub_140017C58(a1, v9);
  v11 = v10;
  if ( v10 >= 0 )
  {
    _mm_lfence();
    KeQuerySystemTimePrecise(&v13);
    while ( *(UCHAR *)(((struct CSAUDIO_CONTEXT *)a1)->u32PanicCode + 48LL) == 0 )
    {
      KeQuerySystemTimePrecise(&a5);
      if ( a5 - v13 >= 5010000 )
      {
        v11 = -1073741643;
        goto LABEL_10;
      }
    }
    if ( *(ULONGLONG *)(v6 + 24) != 0 )
    {
      _mm_lfence();
      sub_140021C40(a4, *(char **)(v6 + 8), *(ULONGLONG *)(v6 + 24));
      v11 = 0;
    }
  }
LABEL_10:
  ((struct CSAUDIO_CONTEXT *)a1)->u32PanicCode = 0;
  return v11;
}



// ===== sub_1400183C8 @ 0x1400183c8 =====

char __fastcall sub_1400183C8(LONGLONG a1)
{
  if ( ((struct CSAUDIO_CONTEXT *)a1)->u32PanicCount > 1u )
    return CheckFirmwarePanic(a1);
  else
    return ReportFirmwarePanic(a1);
}



// ===== ReportFirmwarePanic @ 0x1400183dc =====

char __fastcall ReportFirmwarePanic(LONGLONG a1)
{
  int v2; // ebx
  int v3; // esi
  char v4; // bp
  int v5; // eax
  LONGLONG v6; // rax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax

  v2 = sub_14000233C(a1, 0x4Cu);
  v3 = sub_14000233C(a1, 0x40u);
  sub_14000233C(a1, 0x48u);
  sub_14000233C(a1, 0x44u);
  v4 = 0;
  if ( (v2 & 0x40000000) != 0 )
  {
    v5 = sub_14000233C(a1, 0x50u);
    sub_14000234C(a1, 0x50u, v5 & 0xFFFFFFFD);
    v4 = 1;
    if ( ((struct CSAUDIO_CONTEXT *)a1)->u32FirmwareLoaded != 0 )
    {
      sub_140017D00(a1);
      v6 = ((struct CSAUDIO_CONTEXT *)a1)->u32PanicCode;
      if ( v6 != 0 && *(UCHAR *)(v6 + 48) == 0 )
        *(UCHAR *)(v6 + 48) = 1;
      v7 = sub_14000233C(a1, 0x4Cu);
      sub_14000234C(a1, 0x4Cu, v7 | 0x40000000);
      v8 = sub_14000233C(a1, 0x50u);
      sub_14000234C(a1, 0x50u, v8 | 2);
    }
  }
  if ( v3 < 0 )
  {
    if ( (v3 & 0xFFFF000) == 0xDEAD000 )
      DbgPrint("SOF firmware Paniced!!!");
    else
      sub_1400181B4(a1);
    v9 = sub_14000233C(a1, 0x40u);
    sub_14000234C(a1, 0x40u, v9 | 0x80000000);
    v10 = sub_14000233C(a1, 0x50u);
    sub_14000234C(a1, 0x50u, v10 | 1);
    return 1;
  }
  return v4;
}



// ===== sub_14001854C @ 0x14001854c =====

LONGLONG __fastcall sub_14001854C(LONGLONG a1, LONGLONG a2)
{
  sub_140017CC8(a1, ((struct CSAUDIO_CONTEXT *)a1)->f_BF8, *(ULONG *)(a2 + 16), *(char **)a2);
  sub_14000234C(a1, 0x48u, 0x80000000);
  return 0;
}



// ===== sub_140018584 @ 0x140018584 =====

LONGLONG __fastcall sub_140018584(LONGLONG a1, char *a2)
{
  ULONGLONG *v4; // rcx
  ULONGLONG v5; // rbp
  __m128 *PoolWithTag; // rax
  char *v8; // rbx

  if ( (unsigned int)(*((ULONG *)a2 + 3) - 1) <= 0xF )
  {
    v4 = *(ULONGLONG **)(a1 + 3112);
    v5 = *(unsigned int *)a2;
    if ( v4 == nullptr )
    {
      PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, *(unsigned int *)a2, 0x5341534Du);
      v8 = (char *)PoolWithTag;
      if ( byte_14002D960[0] != 0 || PoolWithTag == nullptr )
      {
        ((struct CSAUDIO_CONTEXT *)a1)->pBufVolLim = PoolWithTag;
        if ( PoolWithTag == nullptr )
          return 4294967284LL;
      }
      else
      {
        sub_140021A40(PoolWithTag, 0, v5);
        ((struct CSAUDIO_CONTEXT *)a1)->pBufVolLim = v8;
      }
      sub_140021C40(v8, a2, *(unsigned int *)a2);
      return 0;
    }
    if ( (unsigned int)sub_140021F00(v4, (LONGLONG)a2, (unsigned int)v5) == 0 )
      return 0;
  }
  return 4294967274LL;
}



// ===== sub_14001863C @ 0x14001863c =====

LONGLONG __fastcall sub_14001863C(LONGLONG a1)
{
  LONGLONG v1; // rdi
  unsigned int v2; // ebx
  unsigned int *v4; // r14
  ULONGLONG v6; // rcx
  ULONGLONG v7; // rax

  v1 = ((struct CSAUDIO_CONTEXT *)a1)->u32PanicCode;
  v2 = 0;
  v4 = *(unsigned int **)(v1 + 8);
  sub_140017C90(a1, v4, ((struct CSAUDIO_CONTEXT *)a1)->f_BF8, 0xCu);
  if ( (v4[2] & 0x80000000) != 0 )
    return 3221225862LL;
  v6 = *v4;
  if ( (ULONG)v6 == 0 )
    return 3221225488LL;
  v7 = *(ULONGLONG *)(v1 + 24);
  if ( v7 != 0 )
  {
    if ( v6 == v7 )
      goto LABEL_9;
    if ( v6 < v7 )
    {
      *(ULONGLONG *)(v1 + 24) = v6;
      v7 = v6;
LABEL_9:
      if ( v7 > 0xC )
        sub_140017C90(a1, *(UCHAR **)(v1 + 8), ((struct CSAUDIO_CONTEXT *)a1)->f_BF8, *(ULONG *)(v1 + 24));
      return v2;
    }
    return (unsigned int)-2147483643;
  }
  return v2;
}



// ===== sub_1400186E4 @ 0x1400186e4 =====

LONGLONG __fastcall sub_1400186E4(LONGLONG a1, int a2, int a3)
{
  LONGLONG result; // rax
  ULONG v4[4]; // [rsp+30h] [rbp-38h] BYREF
  ULONG v5[4]; // [rsp+40h] [rbp-28h] BYREF

  v4[2] = a2;
  v4[0] = 16;
  v4[1] = 805502976;
  v4[3] = a3;
  result = sub_140018204(a1, (LONGLONG)v4, 0x10u, (LONGLONG)v5, 12, 0);
  if ( v5[2] != 0 )
    return 3221225858LL;
  return result;
}



// ===== sub_140018758 @ 0x140018758 =====

LONGLONG __fastcall sub_140018758(LONGLONG a1, unsigned int a2, unsigned int a3)
{
  __m128 *PoolWithTag; // rax
  __m128 *v7; // rdi
  unsigned int v9; // ebx
  __m128 v10; // [rsp+38h] [rbp-19h]
  __m128 v11; // [rsp+48h] [rbp-9h]
  char v12[8]; // [rsp+60h] [rbp+Fh] BYREF
  int v13; // [rsp+68h] [rbp+17h]

  v10.m128_u64[0] = 0x100020002LL;
  v10.m128_u64[1] = a3 | 0x102010400000000LL;
  v11; memset(&  v11, 0, sizeof(  v11));
  v11.m128_i8[0] = 2;
  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x9Cu, 0x5341534Du);
  v7 = PoolWithTag;
  if ( PoolWithTag == nullptr )
    return 3221225495LL;
  sub_140021A40(PoolWithTag, 0, 0x9Cu);
  v7->m128_i32[0] = 156;
  v7->m128_i32[1] = 805371904;
  v7->m128_i32[2] = a2;
  v7->m128_i32[3] = 18;
  v7[1].m128_i32[0] = a3;
  v7[1].m128_i32[2] = 16;
  v7[1].m128_i32[3] = 36;
  v7[2].m128_i32[2] = 2;
  v7[2].m128_i32[1] = 2;
  v7[4].m128_i32[0] = 40;
  *(__m128 *)((char *)v7 + 100) = v10;
  *(__m128 *)((char *)v7 + 116) = v11;
  *(ULONGLONG *)((char *)v7[8].m128_u64 + 4) = 0;
  *(__m128 *)((char *)&v7[8] + 12) = xmmword_140024460[0];
  v9 = sub_140018204(a1, (LONGLONG)v7, v7->m128_u32[0], (LONGLONG)v12, 20, 0);
  if ( v13 != 0 )
    v9 = -1073741438;
  ExFreePool(v7);
  return v9;
}



// ===== sub_1400188C8 @ 0x1400188c8 =====

LONGLONG __fastcall sub_1400188C8(LONGLONG a1, int a2, int a3, int a4)
{
  int v4; // eax
  LONGLONG result; // rax
  ULONG v6[5]; // [rsp+30h] [rbp-50h] BYREF
  LONGLONG v7; // [rsp+44h] [rbp-3Ch]
  int v8; // [rsp+4Ch] [rbp-34h]
  int v9; // [rsp+50h] [rbp-30h]
  LONGLONG v10; // [rsp+54h] [rbp-2Ch]
  UCHAR v11[8]; // [rsp+60h] [rbp-20h] BYREF
  int v12; // [rsp+68h] [rbp-18h]

  v4 = *(ULONG *)(a1 + 2580);
  v6[2] = a2;
  v6[4] = a3;
  v8 = a4;
  v7 = 0;
  v10 = 0;
  v6[1] = 807403520;
  v6[0] = 44;
  v6[3] = 12;
  v9 = v4;
  result = sub_140018204(a1, (LONGLONG)v6, 0x2Cu, (LONGLONG)v11, 20, 0);
  if ( v12 != 0 )
    return 3221225858LL;
  return result;
}



// ===== sub_140018960 @ 0x140018960 =====

LONGLONG __fastcall sub_140018960(LONGLONG a1, LONG a2, LONG a3, LONG a4, int a5, int a6, int a7)
{
  __m128 *PoolWithTag; // rax
  __m128 *v12; // rdi
  unsigned int v14; // ebx
  char v15[8]; // [rsp+30h] [rbp-48h] BYREF
  int v16; // [rsp+38h] [rbp-40h]

  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x60u, 0x5341534Du);
  v12 = PoolWithTag;
  if ( PoolWithTag == nullptr )
    return 3221225495LL;
  sub_140021A40(PoolWithTag, 0, 0x60u);
  v12->m128_i32[3] = 2;
  v12->m128_i32[1] = 805371904;
  v12->m128_i32[0] = 96;
  v12->m128_i32[2] = a2;
  v12[1].m128_i32[0] = a3;
  v12[1].m128_i32[2] = 16;
  v12[1].m128_i32[3] = 36;
  v12[3].m128_i32[0] = a4;
  if ( a5 != 0 )
    v12[2].m128_i32[1] = 2;
  else
    v12[2].m128_i32[2] = 2;
  v12[4].m128_i32[0] = a5;
  v12[4].m128_i32[1] = a6;
  v12[4].m128_i32[2] = a7;
  v12[5] = xmmword_140024430[0];
  v14 = sub_140018204(a1, (LONGLONG)v12, 0x60u, (LONGLONG)v15, 20, 0);
  if ( v16 != 0 )
    v14 = -1073741438;
  ExFreePool(v12);
  return v14;
}



// ===== sub_140018A98 @ 0x140018a98 =====

LONGLONG __fastcall sub_140018A98(LONGLONG a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  __m128 *PoolWithTag; // rax
  __m128 *v8; // rdi
  unsigned int v10; // ebx
  __m128 v11; // [rsp+38h] [rbp-19h]
  __m128 v12; // [rsp+48h] [rbp-9h]
  char v13[8]; // [rsp+60h] [rbp+Fh] BYREF
  int v14; // [rsp+68h] [rbp+17h]

  v12; memset(&
  v12, 0, sizeof(
  v12));
  v11.m128_u64[0] = 0x200020002LL;
  v11.m128_u64[1] = a4 | 0x402010400000000LL;
  v12.m128_i8[0] = 8;
  v12.m128_i32[2] = a3;
  v12.m128_i16[6] = 258;
  v12.m128_i8[14] = 4;
  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x9Cu, 0x5341534Du);
  v8 = PoolWithTag;
  if ( PoolWithTag == nullptr )
    return 3221225495LL;
  sub_140021A40(PoolWithTag, 0, 0x9Cu);
  v8->m128_i32[0] = 156;
  v8->m128_i32[1] = 805371904;
  v8->m128_i32[2] = a2;
  v8->m128_i32[3] = 18;
  v8[1].m128_i32[0] = a3;
  v8[1].m128_i32[2] = 16;
  v8[1].m128_i32[3] = 36;
  v8[2].m128_i32[2] = 2;
  v8[2].m128_i32[1] = 2;
  v8[4].m128_i32[0] = 40;
  *(__m128 *)((char *)v8 + 100) = v11;
  *(__m128 *)((char *)v8 + 116) = v12;
  *(ULONGLONG *)((char *)v8[8].m128_u64 + 4) = 0;
  *(__m128 *)((char *)&v8[8] + 12) = xmmword_140024460[0];
  v10 = sub_140018204(a1, (LONGLONG)v8, v8->m128_u32[0], (LONGLONG)v13, 20, 0);
  if ( v14 != 0 )
    v10 = -1073741438;
  ExFreePool(v8);
  return v10;
}



// ===== sub_140018C10 @ 0x140018c10 =====

LONGLONG __fastcall sub_140018C10(LONGLONG a1, LONG a2, LONG a3, LONG a4, int a5)
{
  __m128 *PoolWithTag; // rax
  __m128 *v10; // rdi
  unsigned int v12; // ebx
  char v13[8]; // [rsp+30h] [rbp-48h] BYREF
  int v14; // [rsp+38h] [rbp-40h]

  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x5Cu, 0x5341534Du);
  v10 = PoolWithTag;
  if ( PoolWithTag == nullptr )
    return 3221225495LL;
  sub_140021A40(PoolWithTag, 0, 0x5Cu);
  v10->m128_i32[1] = 805371904;
  v10->m128_i32[0] = 92;
  v10->m128_i32[2] = a2;
  v10->m128_i32[3] = 1;
  v10[1].m128_i32[0] = a3;
  v10[1].m128_i32[2] = 16;
  v10[1].m128_i32[3] = 36;
  v10[3].m128_i32[0] = a4;
  if ( a5 != 0 )
    v10[2].m128_i32[2] = 2;
  else
    v10[2].m128_i32[1] = 2;
  v10[4].m128_i32[0] = a5;
  *(__m128 *)((char *)&v10[4] + 12) = xmmword_140024420[0];
  v12 = sub_140018204(a1, (LONGLONG)v10, 0x5Cu, (LONGLONG)v13, 20, 0);
  if ( v14 != 0 )
    v12 = -1073741438;
  ExFreePool(v10);
  return v12;
}



// ===== sub_140018D38 @ 0x140018d38 =====

LONGLONG __fastcall sub_140018D38(LONGLONG a1, int a2, int a3)
{
  _OWORD v3; // xmm0
  char **v4; // r8
  _OWORD v5; // xmm1
  LONGLONG v6; // r14
  char *v7; // r9
  _OWORD *v8; // rax
  LONGLONG v9; // rdx
  _OWORD *v10; // rcx
  _OWORD v11; // xmm1
  _OWORD v12; // xmm0
  _OWORD v13; // xmm1
  _OWORD v14; // xmm0
  _OWORD v15; // xmm1
  _OWORD v16; // xmm0
  _OWORD v17; // xmm1
  unsigned int v18; // ebx
  LONGLONG v19; // rdi
  char *v20; // r12
  LONGLONG v21; // rsi
  unsigned int v22; // r15d
  int v23; // ecx
  int *v24; // r9
  int i; // r8d
  LONGLONG v26; // rcx
  ULONG *v27; // r9
  LONGLONG j; // r10
  LONGLONG v29; // r11
  unsigned int v30; // edi
  unsigned int v31; // r14d
  unsigned int v32; // r10d
  unsigned int v33; // r15d
  unsigned int v34; // r12d
  unsigned int v35; // r13d
  unsigned int v36; // r9d
  unsigned int v37; // ebx
  unsigned int v38; // r8d
  int v39; // eax
  unsigned int v40; // ecx
  int v41; // ecx
  LONGLONG v42; // rcx
  int v43; // ebx
  char v44; // r15
  int v45; // r10d
  int *v46; // r11
  char *v47; // r8
  int k; // r9d
  LONGLONG v49; // rcx
  ULONG *v50; // r9
  LONGLONG m; // r11
  LONGLONG v52; // rdi
  unsigned int v53; // r14d
  unsigned int v54; // r12d
  unsigned int v55; // r11d
  unsigned int v56; // r10d
  unsigned int v57; // r13d
  unsigned int v58; // r9d
  unsigned int v59; // ebx
  unsigned int v60; // r15d
  unsigned int v61; // r8d
  int v62; // eax
  int v63; // ecx
  LONGLONG v64; // rcx
  int v65; // r12d
  int v66; // edi
  LONGLONG v67; // rbx
  int v68; // r10d
  int *v69; // rbx
  int n; // r11d
  LONGLONG v71; // rdx
  ULONG *v72; // r9
  LONGLONG ii; // r11
  LONGLONG v74; // rbx
  unsigned int v75; // edi
  unsigned int v76; // r15d
  unsigned int v77; // r11d
  unsigned int v78; // r10d
  unsigned int v79; // r13d
  unsigned int v80; // r9d
  unsigned int v81; // r14d
  unsigned int v82; // r12d
  unsigned int v83; // r8d
  int v84; // eax
  int v85; // ecx
  LONGLONG v86; // rcx
  ULONG *v87; // r14
  UCHAR *v88; // rdx
  int v89; // r8d
  LONGLONG v90; // rcx
  char v91; // al
  LONGLONG v92; // rdx
  _OWORD *v93; // rcx
  _OWORD *v94; // rax
  _OWORD v95; // xmm1
  _OWORD v96; // xmm0
  _OWORD v97; // xmm1
  _OWORD v98; // xmm0
  _OWORD v99; // xmm1
  _OWORD v100; // xmm0
  _OWORD v101; // xmm1
  unsigned int v102; // r8d
  int *v103; // r9
  char *v104; // rdx
  int v105; // eax
  int v106; // ecx
  unsigned int *v107; // r15
  unsigned int *v108; // r9
  int *v109; // r10
  LONGLONG jj; // rbx
  int *v111; // r11
  LONGLONG v112; // rdx
  ULONGLONG v113; // r8
  LONGLONG v114; // rax
  LONGLONG v115; // r14
  ULONGLONG v116; // rdx
  ULONGLONG v117; // rcx
  ULONGLONG v118; // rdx
  LONGLONG v119; // rdx
  int *v120; // r8
  LONGLONG kk; // r11
  LONGLONG v122; // rdx
  int *v123; // r10
  LONGLONG nn; // r15
  LONGLONG v125; // rdx
  unsigned int *v126; // r9
  LONGLONG v127; // r12
  int *v128; // r11
  ULONGLONG v129; // r8
  LONGLONG v130; // r13
  LONGLONG v131; // r14
  ULONGLONG v132; // rdx
  LONGLONG v133; // rcx
  ULONGLONG v134; // rdx
  LONGLONG v135; // rdx
  int *v136; // r8
  LONGLONG i1; // r11
  LONGLONG v138; // rdx
  int *v139; // rdi
  int *v140; // r10
  LONGLONG i2; // r15
  LONGLONG v142; // rdx
  unsigned int *v143; // r9
  LONGLONG v144; // r12
  int *v145; // r11
  ULONGLONG v146; // r8
  LONGLONG v147; // r13
  LONGLONG v148; // r14
  ULONGLONG v149; // rdx
  LONGLONG v150; // rcx
  ULONGLONG v151; // rdx
  LONGLONG v152; // rdx
  int *v153; // r8
  LONGLONG i3; // r11
  LONGLONG v155; // rdx
  unsigned int *v156; // r9
  LONGLONG i4; // r15
  LONGLONG v158; // r12
  int *v159; // r10
  LONGLONG v160; // rbx
  ULONGLONG v161; // r8
  LONGLONG v162; // r13
  ULONGLONG v163; // rdx
  LONGLONG v164; // rcx
  ULONGLONG v165; // rdx
  LONGLONG v166; // r10
  LONGLONG v167; // rdx
  int *v168; // r8
  LONGLONG v169; // rdx
  LONGLONG v170; // rcx
  UCHAR *v171; // rbx
  unsigned int v172; // edx
  LONGLONG v173; // rdx
  int *v174; // r8
  LONGLONG i5; // r9
  LONGLONG v176; // rdx
  int *v177; // rdx
  int v178; // ecx
  unsigned int v179; // eax
  ULONGLONG *v180; // rcx
  int v181; // ebx
  LONGLONG i6; // rdx
  char v183; // al
  unsigned int *v184; // r14
  unsigned int v185; // edi
  ULONGLONG v186; // rbx
  ULONGLONG v187; // rcx
  int v188; // r9d
  char *v189; // rdx
  wchar_t *v190; // r8
  int v191; // r14d
  LONGLONG v192; // rax
  wchar_t *v193; // rdi
  ULONGLONG v194; // rcx
  const wchar_t *v195; // rdx
  size_t v196; // r8
  unsigned int v197; // ecx
  int v198; // r8d
  ULONGLONG v199; // rdx
  wchar_t *v200; // r9
  bool v201; // zf
  int v202; // eax
  unsigned int v203; // edx
  unsigned int v204; // r15d
  LONGLONG v205; // rax
  int v206; // r8d
  unsigned int v207; // edi
  int v208; // ecx
  wchar_t *v209; // rdx
  wchar_t v210; // r9
  unsigned int v211; // r10d
  unsigned int v212; // r11d
  int v213; // r14d
  wchar_t *v214; // rcx
  wchar_t *v215; // rax
  _OWORD *v216; // rcx
  _OWORD v217; // xmm1
  _OWORD v218; // xmm0
  _OWORD v219; // xmm1
  _OWORD v220; // xmm0
  _OWORD v221; // xmm1
  _OWORD v222; // xmm0
  _OWORD v223; // xmm1
  USHORT *v224; // rax
  int v225; // ecx
  int v226; // edx
  UCHAR *v227; // rax
  int v228; // edx
  int v229; // ecx
  unsigned int v230; // kr00_4
  LONGLONG result; // rax
  char v232; // [rsp+30h] [rbp-D0h]
  int v233; // [rsp+30h] [rbp-D0h]
  LONGLONG v234; // [rsp+30h] [rbp-D0h]
  char *v235; // [rsp+38h] [rbp-C8h]
  LONGLONG mm; // [rsp+38h] [rbp-C8h]
  int v237; // [rsp+40h] [rbp-C0h]
  int v238; // [rsp+40h] [rbp-C0h]
  int v239; // [rsp+48h] [rbp-B8h]
  ULONG *v240; // [rsp+50h] [rbp-B0h]
  unsigned int *v241; // [rsp+58h] [rbp-A8h]
  ULONG v245[6]; // [rsp+70h] [rbp-90h] BYREF
  LONGLONG v246; // [rsp+88h] [rbp-78h]
  unsigned int v247; // [rsp+90h] [rbp-70h]
  LONGLONG v248; // [rsp+94h] [rbp-6Ch]
  int v249; // [rsp+9Ch] [rbp-64h]
  ULONG v250[64]; // [rsp+A0h] [rbp-60h] BYREF
  ULONGLONG v251[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  _OWORD v252; // [rsp+1B0h] [rbp+B0h]
  LONGLONG v253; // [rsp+1C0h] [rbp+C0h]
  char v254[128]; // [rsp+1C8h] [rbp+C8h] BYREF
  UCHAR v255[40]; // [rsp+248h] [rbp+148h] BYREF
  ULONGLONG v256[2]; // [rsp+270h] [rbp+170h] BYREF
  _OWORD v257; // [rsp+280h] [rbp+180h]
  ULONGLONG v258[2]; // [rsp+290h] [rbp+190h]
  _OWORD v259; // [rsp+2A0h] [rbp+1A0h]
  __m128 v260; // [rsp+2B0h] [rbp+1B0h] BYREF
  UCHAR v261[2]; // [rsp+2F0h] [rbp+1F0h] BYREF
  char v262; // [rsp+2F2h] [rbp+1F2h] BYREF
  char v263[29]; // [rsp+3D0h] [rbp+2D0h] BYREF
  char v264; // [rsp+3EDh] [rbp+2EDh] BYREF
  UCHAR v265[56]; // [rsp+3F0h] [rbp+2F0h] BYREF
  UCHAR v266[456]; // [rsp+428h] [rbp+328h] BYREF
  wchar_t Str1[256]; // [rsp+5F0h] [rbp+4F0h] BYREF

  v3 = *(_OWORD *)(a1 + 45);
  v4 = *(char ***)(a1 + 336);
  v5 = *(_OWORD *)(a1 + 61);
  v6 = a1 + 924 + ((struct CSAUDIO_CONTEXT *)a1)->u32TplgOffset;
  v7 = *v4;
  v8 = (_OWORD *)(a1 + 78);
  v9 = 2;
  v241 = (unsigned int *)*v4;
  v10 = v250;
  v240 = (ULONG *)v6;
  *(_OWORD *)v251 = v3;
  v253 = 0;
  v252 = v5;
  do
  {
    v11 = v8[1];
    *v10 = *v8;
    v12 = v8[2];
    v10[1] = v11;
    v13 = v8[3];
    v10[2] = v12;
    v14 = v8[4];
    v10[3] = v13;
    v15 = v8[5];
    v10[4] = v14;
    v16 = v8[6];
    v10[5] = v15;
    v17 = v8[7];
    v8 += 8;
    v10[6] = v16;
    v10 += 8;
    *(v10 - 1) = v17;
    --v9;
  }
  while ( v9 != 0 );
  v18 = *((ULONG *)v7 + 2);
  v19 = 64;
  v20 = *v4;
  if ( v18 < 0x40 )
    v19 = v18;
  sub_140021C40(v254, *v4, (unsigned int)v19);
  v21 = 4;
  v22 = v18 + HIDWORD(v253);
  if ( v18 + HIDWORD(v253) >= 0x40 )
  {
    _mm_lfence();
    v235 = &v20[v19];
    v232 = v18 - v19;
    v239 = (v18 - (unsigned int)v19) >> 6;
    v24 = (int *)v265;
    for ( i = 0; i != 64; i += 4 )
    {
      v26 = i;
      *v24++ = (UCHAR)v254[v26 + 3]
             | (((UCHAR)v254[v26 + 2]
               | (((UCHAR)v254[v26 + 1] | ((UCHAR)v254[v26] << 8)) << 8)) << 8);
    }
    v27 = v266;
    for ( j = 48; j != 0; --j )
    {
      v27[2] = *(v27 - 5)
             + *(v27 - 14)
             + ((*v27 >> 10) ^ __ROR4__(*v27, 17) ^ __ROR4__(*v27, 19))
             + ((*(v27 - 13) >> 3) ^ __ROR4__(*(v27 - 13), 7) ^ __ROR4__(*(v27 - 13), 18));
      ++v27;
    }
    v29 = 0;
    *(_OWORD *)v256 = *(_OWORD *)v251;
    v30 = v251[1];
    v31 = HIDWORD(v251[0]);
    v32 = v251[0];
    v33 = HIDWORD(v251[1]);
    v257 = v252;
    v34 = DWORD2(v252);
    v35 = DWORD1(v252);
    v36 = v252;
    v37 = HIDWORD(v252);
    do
    {
      v38 = v37
          + v250[v29]
          + *(ULONG *)&v265[v29 * 4]
          + (v35 & v36 ^ v34 & ~v36)
          + (((v36 << 7) | (v36 >> 25)) ^ ((v36 >> 6) | (v36 << 26)) ^ ((v36 >> 11) | (v36 << 21)));
      v37 = v34;
      v34 = v35;
      v35 = v36;
      v36 = v33 + v38;
      v33 = v30;
      ++v29;
      v39 = v31 & v30;
      v40 = v30;
      v30 = v31;
      v41 = v31 ^ v40;
      v31 = v32;
      v32 = (v39 ^ v32 & v41)
          + (((v32 >> 2) | (v32 << 30)) ^ ((v32 << 10) | (v32 >> 22)) ^ ((v32 >> 13) | (v32 << 19)))
          + v38;
    }
    while ( v29 < 64 );
    v257 = ((ULONGLONG)(ULONG)v257) | ((ULONGLONG)(v37) << 32);
    v42 = 0;
    v43 = v239;
    v256[1] = ((ULONGLONG)(ULONG)v256[1]) | ((ULONGLONG)(v33) << 32);
    v44 = v232;
    v257 = (ULONG)(v36);
    v256[0] = __PAIR64__(v31, v32);
    v256[1] = (ULONG)(v30);
    *(ULONGLONG *)((char *)&v257 + 4) = __PAIR64__(v34, v35);
    do
    {
      *(ULONG *)((char *)v251 + (long)v42) += *(ULONG *)((char *)v256 + (long)v42);
      v42 += 4;
    }
    while ( v42 < 32 );
    v45 = 0;
    v237 = 0;
    if ( v239 != 0 )
    {
      do
      {
        v46 = (int *)v265;
        for ( k = 0; k != 64; k += 4 )
        {
          v49 = k;
          v47 = &v235[64 * v45];
          *v46++ = (UCHAR)v47[v49 + 3]
                 | (((UCHAR)v47[v49 + 2]
                   | ((((UCHAR)v47[v49] << 8) | (UCHAR)v47[v49 + 1]) << 8)) << 8);
        }
        v50 = v266;
        for ( m = 48; m != 0; --m )
        {
          v50[2] = *(v50 - 5)
                 + *(v50 - 14)
                 + ((*v50 >> 10) ^ __ROR4__(*v50, 17) ^ __ROR4__(*v50, 19))
                 + ((*(v50 - 13) >> 3) ^ __ROR4__(*(v50 - 13), 7) ^ __ROR4__(*(v50 - 13), 18));
          ++v50;
        }
        v52 = 0;
        *(_OWORD *)v256 = *(_OWORD *)v251;
        v53 = v251[1];
        v54 = HIDWORD(v251[0]);
        v55 = v251[0];
        v56 = HIDWORD(v251[1]);
        v257 = v252;
        v57 = DWORD2(v252);
        v58 = v252;
        v59 = DWORD1(v252);
        v60 = HIDWORD(v252);
        do
        {
          v61 = v60
              + v250[v52]
              + *(ULONG *)&v265[v52 * 4]
              + (v58 & v59 ^ v57 & ~v58)
              + (((v58 << 7) | (v58 >> 25)) ^ ((v58 >> 6) | (v58 << 26)) ^ ((v58 >> 11) | (v58 << 21)));
          v60 = v57;
          v57 = v59;
          v59 = v58;
          v58 = v56 + v61;
          v56 = v53;
          ++v52;
          v62 = v53 & v54;
          v63 = v53 ^ v54;
          v53 = v54;
          v54 = v55;
          v55 = (v62 ^ v55 & v63)
              + (((v55 >> 2) | (v55 << 30)) ^ ((v55 << 10) | (v55 >> 22)) ^ ((v55 >> 13) | (v55 << 19)))
              + v61;
        }
        while ( v52 < 64 );
        *(ULONGLONG *)((char *)&v257 + 4) = __PAIR64__(v57, v59);
        v64 = 0;
        v43 = v239;
        v257 = (ULONG)(v58);
        v256[0] = __PAIR64__(v54, v55);
        v256[1] = __PAIR64__(v56, v53);
        v257 = ((ULONGLONG)(ULONG)v257) | ((ULONGLONG)(v60) << 32);
        do
        {
          *(ULONG *)((char *)v251 + (long)v64) += *(ULONG *)((char *)v256 + (long)v64);
          v64 += 4;
        }
        while ( v64 < 32 );
        v45 = v237 + 1;
        v237 = v45;
      }
      while ( v45 < v239 );
      v44 = v232;
    }
    v22 = v44 & 0x3F;
    sub_140021C40(v254, &v235[v43 << 6], v22);
    v23 = (v43 << 6) + v253 + 64;
    v253 = (ULONG)(v23);
  }
  else
  {
    v23 = v253;
  }
  v253 = ((ULONGLONG)(ULONG)v253) | ((ULONGLONG)(v22) << 32);
  v65 = ((v22 & 0x3F) > 0x37) + 1;
  v66 = 8 * (v23 + v22);
  v238 = v65;
  v67 = (unsigned int)(v65 << 6);
  sub_140021A40((__m128 *)&v254[v22], 0, (v65 << 6) - v22);
  v254[HIDWORD(v253)] = 0x80;
  v254[v67 - 1] = v66;
  v254[v67 - 2] = BYTE1(v66);
  v68 = 0;
  v254[v67 - 3] = BYTE2(v66);
  v233 = 0;
  v254[v67 - 4] = HIBYTE(v66);
  do
  {
    v69 = (int *)v265;
    for ( n = 0; n != 64; n += 4 )
    {
      v71 = n;
      *v69++ = (UCHAR)v254[64 * v68 + 3 + v71]
             | (((UCHAR)v254[64 * v68 + 2 + v71]
               | ((((UCHAR)v254[64 * v68 + v71] << 8) | (UCHAR)v254[64 * v68 + 1 + v71]) << 8)) << 8);
    }
    v72 = v266;
    for ( ii = 48; ii != 0; --ii )
    {
      v72[2] = *(v72 - 5)
             + *(v72 - 14)
             + ((*v72 >> 10) ^ __ROR4__(*v72, 17) ^ __ROR4__(*v72, 19))
             + ((*(v72 - 13) >> 3) ^ __ROR4__(*(v72 - 13), 7) ^ __ROR4__(*(v72 - 13), 18));
      ++v72;
    }
    v74 = 0;
    *(_OWORD *)v258 = *(_OWORD *)v251;
    v75 = v251[1];
    v76 = HIDWORD(v251[0]);
    v77 = v251[0];
    v78 = HIDWORD(v251[1]);
    v259 = v252;
    v79 = DWORD2(v252);
    v80 = v252;
    v81 = DWORD1(v252);
    v82 = HIDWORD(v252);
    do
    {
      v83 = v82
          + v250[v74]
          + *(ULONG *)&v265[v74 * 4]
          + (v80 & v81 ^ v79 & ~v80)
          + (((v80 << 7) | (v80 >> 25)) ^ ((v80 >> 6) | (v80 << 26)) ^ ((v80 >> 11) | (v80 << 21)));
      v82 = v79;
      v79 = v81;
      v81 = v80;
      v80 = v83 + v78;
      v78 = v75;
      ++v74;
      v84 = v75 & v76;
      v85 = v75 ^ v76;
      v75 = v76;
      v76 = v77;
      v77 = (v84 ^ v77 & v85)
          + (((v77 >> 2) | (v77 << 30)) ^ ((v77 << 10) | (v77 >> 22)) ^ ((v77 >> 13) | (v77 << 19)))
          + v83;
    }
    while ( v74 < 64 );
    v86 = 0;
    v259 = (__PAIR64__(v81, v80));
    v258[0] = __PAIR64__(v76, v77);
    v258[1] = __PAIR64__(v78, v75);
    *((ULONGLONG *)&v259 + 1) = __PAIR64__(v82, v79);
    do
    {
      *(ULONG *)((char *)v251 + (long)v86) += *(ULONG *)((char *)v258 + (long)v86);
      v86 += 4;
    }
    while ( v86 < 32 );
    v68 = v233 + 1;
    v233 = v68;
  }
  while ( v68 < v238 );
  v87 = v240;
  v88 = v251;
  v89 = 0;
  do
  {
    v90 = v89;
    v89 += 4;
    v255[v90 + 3] = *v88;
    v255[v90 + 2] = BYTE1(*(ULONG *)v88);
    v255[v90 + 1] = v88[2];
    v91 = v88[3];
    v88 += 4;
    v255[v90] = v91;
  }
  while ( v89 != 32 );
  v92 = 2;
  v93 = (_OWORD *)((char *)v241 + (long)v241[2]);
  v94 = v261;
  do
  {
    v95 = v93[1];
    *v94 = *v93;
    v96 = v93[2];
    v94[1] = v95;
    v97 = v93[3];
    v94[2] = v96;
    v98 = v93[4];
    v94[3] = v97;
    v99 = v93[5];
    v94[4] = v98;
    v100 = v93[6];
    v94[5] = v99;
    v101 = v93[7];
    v93 += 8;
    v94[6] = v100;
    v94 += 8;
    *(v94 - 1) = v101;
    --v92;
  }
  while ( v92 != 0 );
  v102 = 0;
  v103 = dword_14002EAE0[0];
  v104 = &v264;
  do
  {
    ++v102;
    v105 = (UCHAR)v104[2];
    v106 = ((UCHAR)v104[1] | (((UCHAR)*v104 | ((UCHAR)*(v104 - 1) << 8)) << 8)) << 8;
    v104 -= 4;
    *v103++ = v105 | v106;
  }
  while ( v102 < 0x40 );
  v107 = v240 + 66;
  sub_140021A40((__m128 *)&dword_14002EBE0[0], 0, 0x100u);
  v108 = v240 + 67;
  v109 = dword_14002EAE0[0];
  for ( jj = 64; jj != 0; --jj )
  {
    v111 = &dword_14002EBE0[0];
    v112 = (unsigned int)v87[2];
    v234 = (unsigned int)*v109;
    v113 = (unsigned int)dword_14002EBE0[0] + v234 * *v107;
    v114 = (unsigned int)(v87[1] * v113);
    v115 = 63;
    v116 = (unsigned int)v113 + v114 * v112;
    do
    {
      v113 = v234 * *v108
           + *(unsigned int *)((char *)v108 + (long)(char *)&dword_14002EBE0[0] - (char *)(v240 + 66))
           + HIDWORD(v113);
      v117 = (unsigned int)v114 * (ULONGLONG)*(v108 - 64);
      ++v108;
      v116 = (unsigned int)v113 + v117 + HIDWORD(v116);
      *v111++ = v116;
      --v115;
    }
    while ( v115 != 0 );
    v87 = v240;
    v118 = HIDWORD(v113) + HIDWORD(v116);
    dword_14002ECDC[0] = v118;
    v107 = v240 + 66;
    if ( (v118 & 0x100000000LL) != 0 )
    {
      v119 = 0;
      v120 = &dword_14002EBE0[0];
      for ( kk = 64; kk != 0; --kk )
      {
        v122 = (unsigned int)*v120
             - (ULONGLONG)*(unsigned int *)((char *)v120 + (long)(char *)v240 - (char *)&dword_14002EBE0[0] + 8)
             + v119;
        *v120++ = v122;
        v119 = v122 >> 32;
      }
    }
    ++v109;
    v108 = v240 + 67;
  }
  for ( mm = 8; mm != 0; --mm )
  {
    sub_140021A40((__m128 *)&dword_14002ECE0[0], 0, 0x100u);
    v123 = &dword_14002EBE0[0];
    for ( nn = 64; nn != 0; --nn )
    {
      v125 = (unsigned int)v87[2];
      v126 = (unsigned int *)&unk_14002EBE4;
      v127 = (unsigned int)*v123;
      v128 = &dword_14002ECE0[0];
      v129 = (unsigned int)dword_14002ECE0[0] + v127 * (unsigned int)dword_14002EBE0[0];
      v130 = (unsigned int)(v87[1] * v129);
      v131 = 63;
      v132 = (unsigned int)(dword_14002ECE0[0] + v127 * dword_14002EBE0[0]) + v130 * v125;
      do
      {
        v129 = v126[64] + v127 * *v126 + HIDWORD(v129);
        v133 = v130 * *(unsigned int *)((char *)v126++ + (long)(char *)v240 - (char *)&unk_14002EBE4 + 12);
        v132 = (unsigned int)v129 + v133 + HIDWORD(v132);
        *v128++ = v132;
        --v131;
      }
      while ( v131 != 0 );
      v87 = v240;
      v134 = HIDWORD(v129) + HIDWORD(v132);
      dword_14002EDDC[0] = v134;
      if ( (v134 & 0x100000000LL) != 0 )
      {
        v135 = 0;
        v136 = &dword_14002ECE0[0];
        for ( i1 = 64; i1 != 0; --i1 )
        {
          v138 = (unsigned int)*v136
               - (ULONGLONG)*(unsigned int *)((char *)v136 + (long)(char *)v240 - (char *)&dword_14002ECE0[0] + 8)
               + v135;
          *v136++ = v138;
          v135 = v138 >> 32;
        }
      }
      ++v123;
    }
    v139 = &dword_14002EBE0[0];
    sub_140021A40((__m128 *)&dword_14002EBE0[0], 0, 0x100u);
    v140 = &dword_14002ECE0[0];
    for ( i2 = 64; i2 != 0; --i2 )
    {
      v142 = (unsigned int)v87[2];
      v143 = (unsigned int *)&unk_14002ECE4;
      v144 = (unsigned int)*v140;
      v145 = &dword_14002EBE0[0];
      v146 = (unsigned int)dword_14002EBE0[0] + v144 * (unsigned int)dword_14002ECE0[0];
      v147 = (unsigned int)(v87[1] * v146);
      v148 = 63;
      v149 = (unsigned int)(dword_14002EBE0[0] + v144 * dword_14002ECE0[0]) + v147 * v142;
      do
      {
        v146 = *(v143 - 64) + v144 * *v143 + HIDWORD(v146);
        v150 = v147 * *(unsigned int *)((char *)v143++ + (long)(char *)v240 - (char *)&unk_14002ECE4 + 12);
        v149 = (unsigned int)v146 + v150 + HIDWORD(v149);
        *v145++ = v149;
        --v148;
      }
      while ( v148 != 0 );
      v87 = v240;
      v151 = HIDWORD(v146) + HIDWORD(v149);
      dword_14002ECDC[0] = v151;
      if ( (v151 & 0x100000000LL) != 0 )
      {
        v152 = 0;
        v153 = &dword_14002EBE0[0];
        for ( i3 = 64; i3 != 0; --i3 )
        {
          v155 = (unsigned int)*v153
               - (ULONGLONG)*(unsigned int *)((char *)v153 + (long)(char *)v240 - (char *)&dword_14002EBE0[0] + 8)
               + v152;
          *v153++ = v155;
          v152 = v155 >> 32;
        }
      }
      ++v140;
    }
  }
  sub_140021A40((__m128 *)&dword_14002ECE0[0], 0, 0x100u);
  v156 = (unsigned int *)&unk_14002EAE4;
  for ( i4 = 64; i4 != 0; --i4 )
  {
    v158 = (unsigned int)*v139;
    v159 = &dword_14002ECE0[0];
    v160 = 63;
    v161 = (unsigned int)dword_14002ECE0[0] + v158 * (unsigned int)dword_14002EAE0[0];
    v162 = (unsigned int)(v240[1] * v161);
    v163 = (unsigned int)(dword_14002ECE0[0] + v158 * dword_14002EAE0[0]) + v162 * (unsigned int)v240[2];
    do
    {
      v161 = v156[128] + v158 * *v156 + HIDWORD(v161);
      v164 = v162 * *(unsigned int *)((char *)v156++ + (long)(char *)v240 - (char *)&unk_14002EAE4 + 12);
      v163 = (unsigned int)v161 + v164 + HIDWORD(v163);
      *v159++ = v163;
      --v160;
    }
    while ( v160 != 0 );
    v165 = HIDWORD(v161) + HIDWORD(v163);
    dword_14002EDDC[0] = v165;
    if ( (v165 & 0x100000000LL) != 0 )
    {
      v166 = 64;
      v167 = 0;
      v168 = &dword_14002ECE0[0];
      do
      {
        v169 = (unsigned int)*v168
             - (ULONGLONG)*(unsigned int *)((char *)v168 + (long)(char *)v240 - (char *)&dword_14002ECE0[0] + 8)
             + v167;
        *v168++ = v169;
        v167 = v169 >> 32;
        --v166;
      }
      while ( v166 != 0 );
    }
    ++v139;
    v156 = (unsigned int *)&unk_14002EAE4;
  }
  v170 = (ULONG)(64);
  v171 = v261;
  while ( 1 )
  {
    v170 = (unsigned int)(v170 - 1);
    v172 = dword_14002EAE0[v170 + 128];
    if ( v172 < v240[v170 + 2] )
      break;
    if ( v172 > v240[v170 + 2] || (ULONG)v170 == 0 )
    {
      v173 = 0;
      v174 = &dword_14002ECE0[0];
      for ( i5 = 64; i5 != 0; --i5 )
      {
        v176 = (unsigned int)*v174
             - (ULONGLONG)*(unsigned int *)((char *)v174 + (long)(char *)v240 - (char *)&dword_14002ECE0[0] + 8)
             + v173;
        *v174++ = v176;
        v173 = v176 >> 32;
      }
      break;
    }
  }
  v177 = &dword_14002EDDC[0];
  do
  {
    v178 = *v177;
    v179 = HIBYTE(*v177--);
    *v171 = v179;
    v171[1] = BYTE2(v178);
    v171[2] = BYTE1(v178);
    v171[3] = v178;
    v171 += 4;
  }
  while ( (LONGLONG)v177 >= (LONGLONG)&dword_14002ECE0[0] );
  v180 = (ULONGLONG *)&v262;
  v181 = v261[0] | v261[1] ^ 1;
  for ( i6 = 202; i6 != 0; --i6 )
  {
    v183 = *(UCHAR *)v180;
    v180 = (ULONGLONG *)((char *)v180 + 1);
    v181 |= (UCHAR)~v183;
  }
  if ( ((unsigned int)sub_140021F00(v180, a1 + 24, 0x14u) | v181) != 0 )
    goto LABEL_147;
  if ( (unsigned int)sub_140021F00((ULONGLONG *)v263, (LONGLONG)v255, 0x20u) != 0 )
    goto LABEL_147;
  v184 = v241;
  if ( v241[4] != 3 )
    goto LABEL_147;
  if ( (v241[3] & 1) != 0 )
  {
    v185 = v241[5];
    if ( ((struct CSAUDIO_CONTEXT *)a1)->u32ChipId != v185 )
      goto LABEL_147;
    sub_140021A40((__m128 *)v265, 0, 0x100u);
    sub_140021C40(v265, (char *)v241 + (long)v241[6], v241[7]);
    sub_140021A40((__m128 *)Str1, 0, 0x200u);
    v186 = -1;
    v187 = -1;
    v188 = 0;
    do
      ++v187;
    while ( v265[v187] != 0 );
    if ( v187 != 0 )
    {
      v189 = v265;
      v190 = Str1;
      do
      {
        ++v188;
        *v190++ = *v189++;
      }
      while ( v188 < v187 );
    }
    if ( v185 == 1 )
    {
      v191 = 0;
      v192 = -1;
      do
        ++v192;
      while ( Str1[v192] != 0 );
      if ( v192 != 0 )
      {
        v193 = Str1;
        do
        {
          *v193 = towupper(*v193);
          ++v191;
          ++v193;
          v194 = -1;
          do
            ++v194;
          while ( Str1[v194] != 0 );
        }
        while ( v191 < v194 );
      }
      v195 = (const wchar_t *)(a1 + 1630);
      v196 = -1;
      do
        ++v196;
      while ( v195[v196] != 0 );
      if ( wcsncmp(Str1, v195, v196) == 0 )
      {
        v197 = 0;
        v198 = 0;
        v199 = -1;
        do
          ++v199;
        while ( Str1[v199] != 0 );
        if ( v199 != 0 )
        {
          v200 = Str1;
          do
          {
            v201 = *v200 == 92;
            v202 = v198;
            ++v200;
            if ( !v201 )
              v202 = v197;
            ++v198;
            v197 = v202;
          }
          while ( v198 < v199 );
        }
        v203 = v197 - 1;
        v204 = v197;
        v205 = (int)(v197 - 1);
        if ( (int)(v197 - 1) > 0 )
        {
          while ( Str1[v205] != 38 )
          {
            --v203;
            if ( --v205 <= 0 )
              goto LABEL_116;
          }
          v204 = v203 + 1;
          Str1[v203] = 92;
        }
LABEL_116:
        v206 = 0;
        v207 = 0;
        v208 = v197 + 1;
        do
          ++v186;
        while ( Str1[v186] != 0 );
        if ( v208 < v186 )
        {
          v209 = &Str1[v208];
          do
          {
            v210 = *v209;
            v211 = v207;
            v212 = v208;
            if ( *v209 == 38 )
            {
              ++v206;
            }
            else
            {
              v207 = v208;
              if ( v206 == 3 )
                break;
            }
            ++v208;
            ++v209;
            v207 = v211;
            if ( v210 != 38 )
              v207 = v212;
          }
          while ( v208 < v186 );
        }
        v213 = 0;
        if ( (unsigned int)v186 > v207 )
        {
          v214 = &Str1[(int)v186];
          while ( *v214 != 38 )
          {
            v186 = (ULONG)(v186 - 1);
            --v214;
            if ( (unsigned int)v186 <= v207 )
              goto LABEL_132;
          }
          v213 = v186;
        }
LABEL_132:
        sub_140021A40((__m128 *)v265, 0, 0x200u);
        sub_140021C40(v265, (char *)Str1, 2LL * v204);
        sub_140021C40(&v265[2 * v204], (char *)&Str1[v207], 2LL * (v213 - v207));
        v215 = Str1;
        v216 = v265;
        do
        {
          v217 = v216[1];
          *(_OWORD *)v215 = *v216;
          v218 = v216[2];
          *((_OWORD *)v215 + 1) = v217;
          v219 = v216[3];
          *((_OWORD *)v215 + 2) = v218;
          v220 = v216[4];
          *((_OWORD *)v215 + 3) = v219;
          v221 = v216[5];
          *((_OWORD *)v215 + 4) = v220;
          v222 = v216[6];
          *((_OWORD *)v215 + 5) = v221;
          v223 = v216[7];
          v216 += 8;
          *((_OWORD *)v215 + 6) = v222;
          v215 += 64;
          *((_OWORD *)v215 - 1) = v223;
          --v21;
        }
        while ( v21 != 0 );
      }
      v184 = v241;
    }
    v224 = (USHORT *)(a1 + 412);
    do
    {
      v225 = *(USHORT *)((char *)&Str1[-206] + (ULONGLONG)v224 - a1);
      v226 = *v224 - v225;
      if ( v226 != 0 )
        break;
      ++v224;
    }
    while ( v225 != 0 );
    if ( v226 != 0 )
      goto LABEL_147;
  }
  if ( (v184[3] & 2) == 0 )
    goto LABEL_144;
  sub_140021A40(&v260, 0, 0x40u);
  sub_140021C40((char *)&v260, (char *)v184 + (long)v184[8], v184[9]);
  v227 = (UCHAR *)(a1 + 344);
  do
  {
    v228 = v260.m128_u8[(ULONGLONG)v227 - 344 - a1];
    v229 = *v227 - v228;
    if ( v229 != 0 )
      break;
    ++v227;
  }
  while ( v228 != 0 );
  if ( v229 != 0 )
  {
LABEL_147:
    _mm_lfence();
    return 3221225473LL;
  }
  else
  {
LABEL_144:
    v245[2] = a2;
    v245[4] = a2 - 1;
    v230 = *(ULONG *)(a1 + 2584);
    v245[3] = a3;
    v247 = v230 / 0xA;
    v245[5] = 0;
    v246 = 1000;
    v248 = 0;
    v245[1] = 806354944;
    v245[0] = 48;
    v249 = 1;
    result = sub_140018204(a1, (LONGLONG)v245, 0x30u, (LONGLONG)v256, 20, 0);
    if ( LODWORD(v256[1]) != 0 )
      return 3221225858LL;
  }
  return result;
}



