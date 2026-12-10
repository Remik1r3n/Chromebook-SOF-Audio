// ===== sub_140001000 @ 0x140001000 =====
LONGLONG sub_140001000()
{
  return 3221225474LL;
}


// ===== sub_140001010 @ 0x140001010 =====
LONGLONG __fastcall sub_140001010(LONGLONG a1, char a2)
{
  return (LONGLONG)sub_14000101C((ULONGLONG *)(a1 - 16), a2);
}


// ===== sub_14000101C @ 0x14000101c =====
ULONGLONG *__fastcall sub_14000101C(ULONGLONG *a1, char a2)
{
  sub_1400308F8(a1);
  if ( (a2 & 1) != 0 )
    FreePoolTag_SASM(a1);
  return a1;
}


// ===== sub_140001050 @ 0x140001050 =====
LONGLONG __fastcall sub_140001050(LONGLONG a1)
{
  return (*(LONGLONG (__fastcall **)(ULONGLONG))(**(ULONGLONG **)(a1 + 32) + 8LL))(*(ULONGLONG *)(a1 + 32));
}


// ===== sub_140001070 @ 0x140001070 =====
LONGLONG __fastcall sub_140001070(LONGLONG a1)
{
  return sub_140001050(a1 - 8);
}


// ===== sub_140001080 @ 0x140001080 =====
LONGLONG __fastcall sub_140001080(LONGLONG a1, int a2, unsigned int *a3, ULONGLONG *a4)
{
  LONGLONG outer = *(LONGLONG *)(a1 + 0x50);
  if ( outer != 0 )
    return sub_14000259C(outer, a2, a3, a4);
  else
    return (LONGLONG)0xC000000ELL;  // STATUS_INVALID_PARAMETER
}


// ===== sub_1400010A0 @ 0x1400010a0 =====
LONGLONG __fastcall sub_1400010A0(LONGLONG a1, int a2, int *a3, ULONG *a4)
{
  LONGLONG v4; // rcx
  int v6; // edx
  LONGLONG v7; // rax

  v4 = *(ULONGLONG *)(a1 + 80);
  if ( v4 == 0 )
    return 0;
  if ( a2 != 0 )
  {
    if ( ((a2 - 1) & 0xFFFFFFFD) == 0 && *(ULONG *)(v4 + 2572) != 0 )
    {
      *a3 = *(UCHAR *)(32LL * *(UCHAR *)(v4 + 2597) + v4 + 2632);
      v7 = *(UCHAR *)(v4 + 2597);
LABEL_9:
      *a4 = *(ULONG *)(32 * v7 + v4 + 2628);
      return 1;
    }
    if ( a2 == 2 && *(ULONG *)(v4 + 2576) != 0 )
    {
      *a3 = *(USHORT *)(v4 + 2798);
      *a4 = 32;
      return 1;
    }
  }
  else if ( *(ULONG *)(v4 + 2568) != 0 )
  {
    if ( *(ULONG *)(v4 + 2904) != 0 )
      v6 = *(UCHAR *)(32LL * *(UCHAR *)(v4 + 2596) + v4 + 2632);
    else
      v6 = 2;
    *a3 = v6;
    v7 = *(UCHAR *)(v4 + 2596);
    goto LABEL_9;
  }
  return 0;
}


// ===== sub_1400010B0 @ 0x1400010b0 =====
LONGLONG __fastcall sub_1400010B0(LONGLONG a1)
{
  LONGLONG v1; // rcx

  v1 = *(ULONGLONG *)(a1 + 80);
  if ( v1 != 0 )
    return *(unsigned int *)(v1 + 2884);
  else
    return 0;
}


// ===== sub_1400010C0 @ 0x1400010c0 =====
void __fastcall sub_1400010C0(LONGLONG a1, int a2)
{
  LONGLONG v2; // rcx

  v2 = *(ULONGLONG *)(a1 + 80);
  if ( v2 != 0 )
    sub_140002324(v2, a2);
}


// ===== sub_1400010E0 @ 0x1400010e0 =====
LONGLONG __fastcall sub_1400010E0(LONGLONG a1, unsigned int a2)
{
  LONGLONG v2; // rcx

  v2 = *(ULONGLONG *)(a1 + 80);
  if ( v2 == 0 )
    return 0;
  if ( a2 >= 0x14 )
    return 0;
  _mm_lfence();
  return *(unsigned int *)(v2 + 4LL * a2 + 2804);
}


// ===== sub_1400010F0 @ 0x1400010f0 =====
LONGLONG __fastcall sub_1400010F0(LONGLONG a1, unsigned int a2)
{
  ULONGLONG *v2; // r14
  ULONGLONG *i; // rsi
  LONGLONG v6; // rcx
  LONGLONG result; // rax

  v2 = (ULONGLONG *)(a1 + 96);
  for ( i = *(ULONGLONG **)(a1 + 96); i != v2; i = (ULONGLONG *)*i )
  {
    v6 = i[69];
    if ( v6 != 0 )
      result = (*(LONGLONG (__fastcall **)(LONGLONG, ULONGLONG))(*(ULONGLONG *)v6 + 24LL))(v6, a2);
  }
  if ( a2 != *(ULONG *)(a1 + 64) )
  {
    if ( a2 == 1 )
    {
      result = LoadSofFirmware(*(char **)(a1 + 72));
    }
    else if ( a2 == 4 )
    {
      result = sub_140007CA8(*(ULONG **)(a1 + 72));
    }
    *(ULONG *)(a1 + 64) = a2;
  }
  return result;
}


// ===== sub_140001180 @ 0x140001180 =====
LONGLONG __fastcall sub_140001180(LONGLONG a1, int a2, int a3, int a4, SHORT a5)
{
  LONGLONG v5; // rcx

  v5 = *(ULONGLONG *)(a1 + 80);
  if ( v5 != 0 )
    return sub_140002768(v5, a2, a3, a4, a5);
  else
    return 3221225486LL;
}


// ===== sub_1400011A0 @ 0x1400011a0 =====
LONGLONG sub_1400011A0()
{
  return 0;
}


// ===== sub_1400011B0 @ 0x1400011b0 =====
LONGLONG __fastcall sub_1400011B0(LONGLONG a1)
{
  return (***(LONGLONG (__fastcall ****)(ULONGLONG))(a1 + 32))(*(ULONGLONG *)(a1 + 32));
}


// ===== sub_1400011D0 @ 0x1400011d0 =====
LONGLONG __fastcall sub_1400011D0(LONGLONG a1)
{
  return sub_1400011B0(a1 - 8);
}


// ===== sub_1400011E0 @ 0x1400011e0 =====
LONGLONG __fastcall sub_1400011E0(LONGLONG a1, unsigned int a2)
{
  ULONGLONG *v2; // rsi
  ULONGLONG *v4; // rdi
  LONGLONG result; // rax
  LONGLONG v6; // rcx

  v2 = (ULONGLONG *)(a1 + 96);
  v4 = *(ULONGLONG **)(a1 + 96);
  result = 0;
  while ( v4 != v2 && (int)result >= 0 )
  {
    v6 = v4[69];
    if ( v6 != 0 )
      result = (*(LONGLONG (__fastcall **)(LONGLONG, ULONGLONG))(*(ULONGLONG *)v6 + 32LL))(v6, a2);
    v4 = (ULONGLONG *)*v4;
  }
  return result;
}


// ===== sub_140001240 @ 0x140001240 =====
LONGLONG __fastcall sub_140001240(LONGLONG a1)
{
  return (*(LONGLONG (__fastcall **)(ULONGLONG))(**(ULONGLONG **)(a1 + 32) + 16LL))(*(ULONGLONG *)(a1 + 32));
}


// ===== sub_140001260 @ 0x140001260 =====
LONGLONG __fastcall sub_140001260(LONGLONG a1)
{
  return sub_140001240(a1 - 8);
}


// ===== sub_140001270 @ 0x140001270 =====
LONGLONG __fastcall sub_140001270(LONGLONG a1, int a2)
{
  void *v1 = *(void **)(a1 + 0x50);
  if ( v1 != nullptr )
    return sub_1400026B4((ULONGLONG *)v1, a2);
  else
    return (LONGLONG)0xC000000ELL;
}


// ===== sub_140001290 @ 0x140001290 =====
LONGLONG __fastcall sub_140001290(LONGLONG a1, int a2)
{
  void *v1 = *(void **)(a1 + 0x50);
  if ( v1 != nullptr )
    return sub_140005F84((ULONG *)v1, a2, 0);
  else
    return (LONGLONG)0xC000000ELL;
}


// ===== sub_1400012B0 @ 0x1400012b0 =====
LONGLONG __fastcall sub_1400012B0(LONGLONG a1)
{
  LONGLONG v1; // rcx
  LONGLONG result; // rax

  v1 = *(ULONGLONG *)(a1 + 88);
  result = 0;
  if ( v1 != 0 )
    return (*(LONGLONG (__fastcall **)(LONGLONG))(*(ULONGLONG *)v1 + 24LL))(v1);
  return result;
}


// ===== sub_1400012F0 @ 0x1400012f0 =====
LONGLONG __fastcall sub_1400012F0(LONGLONG a1)
{
  LONGLONG v1; // rcx

  v1 = *(ULONGLONG *)(a1 + 80);
  if ( v1 != 0 )
    return *(unsigned int *)(v1 + 2888);
  else
    return 0;
}


// ===== sub_140001300 @ 0x140001300 =====
void __fastcall sub_140001300(LONGLONG a1, int a2)
{
  LONGLONG v2; // rcx

  v2 = *(ULONGLONG *)(a1 + 80);
  if ( v2 != 0 )
    sub_140002334(v2, a2);
}


// ===== sub_140001320 @ 0x140001320 =====
LONGLONG __fastcall sub_140001320(LONGLONG a1)
{
  LONGLONG v1; // rcx

  v1 = *(ULONGLONG *)(a1 + 80);
  if ( v1 != 0 )
    return *(unsigned int *)(v1 + 2892);
  else
    return 0;
}


// ===== sub_140001330 @ 0x140001330 =====
void __fastcall sub_140001330(LONGLONG a1, int a2)
{
  LONGLONG v2; // rcx

  v2 = *(ULONGLONG *)(a1 + 80);
  if ( v2 != 0 )
    sub_140002364(v2, a2);
}


// ===== sub_140001350 @ 0x140001350 =====
LONGLONG __fastcall sub_140001350(LONGLONG a1)
{
  LONGLONG v1; // rcx

  v1 = *(ULONGLONG *)(a1 + 80);
  if ( v1 != 0 )
    return *(unsigned int *)(v1 + 2896);
  else
    return 0;
}


// ===== sub_140001360 @ 0x140001360 =====
void __fastcall sub_140001360(LONGLONG a1, int a2)
{
  LONGLONG v2; // rcx

  v2 = *(ULONGLONG *)(a1 + 80);
  if ( v2 != 0 )
    sub_14000642C(v2, a2);
}


// ===== sub_140001380 @ 0x140001380 =====
LONGLONG __fastcall sub_140001380(LONGLONG a1, char a2)
{
  return (LONGLONG)sub_14000138C((ULONGLONG *)(a1 - 8), a2);
}


// ===== sub_14000138C @ 0x14000138c =====
ULONGLONG *__fastcall sub_14000138C(ULONGLONG *a1, char a2)
{
  sub_14003281C(a1);
  if ( (a2 & 1) != 0 )
    FreePoolTag_SASM(a1);
  return a1;
}


// ===== sub_1400013C0 @ 0x1400013c0 =====
LONGLONG __fastcall sub_1400013C0(LONGLONG a1)
{
  return (*(LONGLONG (__fastcall **)(ULONGLONG))(**(ULONGLONG **)(a1 + 24) + 8LL))(*(ULONGLONG *)(a1 + 24));
}


// ===== sub_1400013E0 @ 0x1400013e0 =====
LONGLONG __fastcall sub_1400013E0(LONGLONG a1)
{
  return (***(LONGLONG (__fastcall ****)(ULONGLONG))(a1 + 24))(*(ULONGLONG *)(a1 + 24));
}


// ===== sub_140001400 @ 0x140001400 =====
LONGLONG __fastcall sub_140001400(LONGLONG a1)
{
  return (*(LONGLONG (__fastcall **)(ULONGLONG))(**(ULONGLONG **)(a1 + 24) + 16LL))(*(ULONGLONG *)(a1 + 24));
}


// ===== sub_140001420 @ 0x140001420 =====
LONGLONG __fastcall sub_140001420(LONGLONG a1, char a2)
{
  return (LONGLONG)sub_14000143C((ULONGLONG *)(a1 - 8), a2);
}


// ===== sub_140001430 @ 0x140001430 =====
LONGLONG __fastcall sub_140001430(LONGLONG a1, char a2)
{
  return (LONGLONG)sub_140001470((void *)(a1 - 16), a2);
}


// ===== sub_14000143C @ 0x14000143c =====
ULONGLONG *__fastcall sub_14000143C(ULONGLONG *a1, char a2)
{
  sub_140032D38(a1);
  if ( (a2 & 1) != 0 )
    FreePoolTag_SASM(a1);
  return a1;
}


// ===== sub_140001470 @ 0x140001470 =====
void *__fastcall sub_140001470(void *a1, char a2)
{
  sub_140033C84((LONGLONG)a1);
  if ( (a2 & 1) != 0 )
    FreePoolTag_SASM(a1);
  return a1;
}


// ===== sub_1400014A4 @ 0x1400014a4 =====
LONGLONG __fastcall sub_1400014A4(LONGLONG a1, ULONGLONG *a2)
{
  LONGLONG v3; // rcx

  v3 = *(ULONGLONG *)(a1 + 216);
  if ( v3 != 0 )
    return (*(LONGLONG (__fastcall **)(LONGLONG, ULONGLONG, ULONGLONG, ULONGLONG, USHORT))(*(ULONGLONG *)v3 + 72LL))(
             v3,
             *(unsigned int *)(a1 + 228),
             a2[6],
             a2[5],
             *(USHORT *)(a2[7] + 18LL));
  else
    return 3221225486LL;
}


// ===== sub_1400014F0 @ 0x1400014f0 =====
KIRQL __fastcall sub_1400014F0(LONGLONG a1)
{
  KIRQL result; // al

  result = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 160));
  *(UCHAR *)(a1 + 168) = result;
  return result;
}


// ===== sub_140001514 @ 0x140001514 =====
LONGLONG __fastcall sub_140001514(LONGLONG a1, LONGLONG a2, LONGLONG a3)
{
  LONGLONG v5; // rcx

  v5 = *(ULONGLONG *)(a1 + 216);
  if ( v5 != 0 )
    return (*(LONGLONG (__fastcall **)(LONGLONG, ULONGLONG, LONGLONG, LONGLONG))(*(ULONGLONG *)v5 + 96LL))(
             v5,
             *(unsigned int *)(a1 + 228),
             a2,
             a3);
  else
    return 3221225486LL;
}


// ===== sub_140001550 @ 0x140001550 =====
LONGLONG __fastcall sub_140001550(LONGLONG a1, unsigned int a2, ULONGLONG *a3)
{
  LONGLONG v4; // rbx
  LONGLONG v6; // rsi

  v4 = a2;
  sub_1400014F0(a1);
  v6 = *(ULONGLONG *)(a1 + 152);
  if ( a3 != nullptr )
    *a3 = *(ULONGLONG *)(v6 + 40 * v4 + 8);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 160), *(UCHAR *)(a1 + 168));
  return *(unsigned int *)(v6 + 40 * v4 + 16);
}


// ===== sub_1400015BC @ 0x1400015bc =====
LONGLONG __fastcall sub_1400015BC(LONGLONG a1, unsigned int a2, ULONGLONG *a3)
{
  LONGLONG v4; // rbx
  LONGLONG v6; // rcx
  LONGLONG v7; // rax
  unsigned int v8; // ebx

  v4 = a2;
  sub_1400014F0(a1);
  v6 = *(ULONGLONG *)(a1 + 152);
  v7 = 5 * v4;
  v8 = *(ULONG *)(v6 + 40 * v4 + 32);
  if ( a3 != nullptr )
  {
    if ( v8 != 0 )
      *a3 = *(ULONGLONG *)(v6 + 8 * v7 + 24);
    else
      *a3 = 0;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 160), *(UCHAR *)(a1 + 168));
  return v8;
}


// ===== sub_140001628 @ 0x140001628 =====
_BOOL8 __fastcall sub_140001628(LONGLONG a1, unsigned int a2)
{
  LONGLONG v2; // rbx

  v2 = a2;
  sub_1400014F0(a1);
  v2 = (ULONG)(*(ULONG *)(*(ULONGLONG *)(a1 + 152) + 40 * v2));
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 160), *(UCHAR *)(a1 + 168));
  return (ULONG)v2 == 1;
}


// ===== sub_140001670 @ 0x140001670 =====
_BOOL8 __fastcall sub_140001670(LONGLONG a1, unsigned int a2)
{
  LONGLONG v2; // rbx

  v2 = a2;
  sub_1400014F0(a1);
  v2 = (ULONG)(*(ULONG *)(*(ULONGLONG *)(a1 + 152) + 40 * v2));
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 160), *(UCHAR *)(a1 + 168));
  return (ULONG)v2 == 3;
}


// ===== sub_1400016B8 @ 0x1400016b8 =====
_BOOL8 __fastcall sub_1400016B8(LONGLONG a1, unsigned int a2)
{
  LONGLONG v2; // rbx

  v2 = a2;
  sub_1400014F0(a1);
  v2 = (ULONG)(*(ULONG *)(*(ULONGLONG *)(a1 + 152) + 40 * v2));
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 160), *(UCHAR *)(a1 + 168));
  return (ULONG)v2 == 2;
}


// ===== sub_140001700 @ 0x140001700 =====
LONGLONG __fastcall sub_140001700(LONGLONG a1)
{
  LONGLONG v2; // rcx

  v2 = *(ULONGLONG *)(a1 + 216);
  if ( v2 != 0 )
    return (*(LONGLONG (__fastcall **)(LONGLONG, ULONGLONG))(*(ULONGLONG *)v2 + 80LL))(v2, *(unsigned int *)(a1 + 228));
  else
    return 3221225486LL;
}


// ===== sub_14000172C @ 0x14000172c =====
LONGLONG __fastcall sub_14000172C(LONGLONG a1)
{
  LONGLONG v2; // rcx

  v2 = *(ULONGLONG *)(a1 + 216);
  if ( v2 != 0 )
    return (*(LONGLONG (__fastcall **)(LONGLONG, ULONGLONG))(*(ULONGLONG *)v2 + 88LL))(v2, *(unsigned int *)(a1 + 228));
  else
    return 3221225486LL;
}


// ===== sub_140001760 @ 0x140001760 =====
LONGLONG __fastcall sub_140001760(LONGLONG a1, ULONGLONG *a2)
{
  KIRQL v4; // di
  LONGLONG v5; // r8
  LONGLONG v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  sub_140001514(*(ULONGLONG *)(a1 + 64), 0, (LONGLONG)&v7);
  v5 = v7;
  *a2 = v7;
  a2[1] = v5 + 1;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), v4);
  return 0;
}


// ===== sub_1400017D0 @ 0x1400017d0 =====
LONGLONG __fastcall sub_1400017D0(LONGLONG a1, int a2)
{
  unsigned int v2; // ebp
  LONGLONG result; // rax
  KIRQL v6; // bl

  v2 = 0;
  if ( a2 != 0 )
  {
    if ( a2 != 1 )
    {
      if ( a2 == 2 )
      {
        sub_140001514(*(ULONGLONG *)(a1 + 64), a1 + 104, a1 + 112);
        sub_14000172C(*(ULONGLONG *)(a1 + 64));
      }
      else if ( a2 == 3 )
      {
        result = sub_1400014A4(*(ULONGLONG *)(a1 + 64), (ULONGLONG *)a1);
        v2 = result;
        _mm_lfence();
        if ( (int)result < 0 )
          return result;
        sub_140001700(*(ULONGLONG *)(a1 + 64));
      }
    }
  }
  else
  {
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
    sub_14000172C(*(ULONGLONG *)(a1 + 64));
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), v6);
  }
  *(ULONG *)(a1 + 80) = a2;
  return v2;
}


// ===== AllocatePoolObject @ 0x140001888 =====
__m128 *__fastcall AllocatePoolObject(SIZE_T NumberOfBytes, int a2, ULONG a3)
{
  __m128 *PoolWithTag; // rax
  __m128 *v5; // rbx

  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)(a2 | 0x400), NumberOfBytes, a3);
  v5 = PoolWithTag;
  if ( byte_14002D960 == 0 && PoolWithTag != nullptr )
    RtlFillMemory(PoolWithTag, 0, NumberOfBytes);
  return v5;
}


// ===== FreePoolTag_SASM @ 0x1400018d4 =====
void __fastcall FreePoolTag_SASM(void *a1)
{
  if ( a1 != nullptr )
    ExFreePoolWithTag(a1, 0x5341534Du);
}


// ===== __report_gsfailure @ 0x1400018f0 =====
void __cdecl __noreturn _report_gsfailure(uintptr_t StackCookie)
{
  __fastfail(2u);
}


// ===== _guard_check_icall_nop @ 0x140001900 =====
void guard_check_icall_nop()
{
  ;
}


// ===== __GSHandlerCheck @ 0x140001910 =====
LONGLONG __fastcall _GSHandlerCheck(LONGLONG a1, LONGLONG a2, LONGLONG a3, LONGLONG a4)
{
  sub_140001930(a2, a4);
  return 1;
}


// ===== sub_140001930 @ 0x140001930 =====
LONGLONG __fastcall sub_140001930(LONGLONG a1, LONGLONG a2)
{
  LONGLONG result; // rax
  int v3; // edx

  result = *(ULONGLONG *)(a2 + 8);
  v3 = *(UCHAR *)(*(unsigned int *)(*(ULONGLONG *)(a2 + 16) + 8LL) + result + 3);
  if ( (v3 & 0xF) != 0 )
    return v3 & 0xFFFFFFF0;
  return result;
}


// ===== sub_140001990 @ 0x140001990 =====
LONGLONG sub_140001990()
{
  int cpuinfo[4]; int cpuinfo_leaf;
  int v5; // r9d
  char v7; // r8
  char v17; // dl

  __cpuid(cpuinfo, (int)(0));
  v5 = cpuinfo[0];
  cpuinfo[0] = 1;
  v7 = 0;
  __cpuid(cpuinfo, cpuinfo_leaf);
  if ( (cpuinfo[2] & 0x100000) != 0 )
  {
    v7 = 8;
    if ( (cpuinfo[2] & 0x8000000) != 0 && (cpuinfo[2] & 0x10000000) != 0 )
    {
      cpuinfo[0] = (int)_xgetbv(0);
      v7 = 8;
      if ( (cpuinfo[0] & 6) == 6 )
        v7 = 12;
    }
  }
  cpuinfo[0] = 7;
  if ( v5 >= 7 )
  {
    __cpuid(cpuinfo, cpuinfo_leaf);
    v17 = v7 | 2;
    if ( (cpuinfo[1] & 0x200) == 0 )
      v17 = v7;
    v7 = v17;
    if ( (cpuinfo[1] & 0x20) != 0 && (v17 & 4) != 0 )
      v7 = v17 | 0x10;
  }
  byte_14002D180 = v7 | 1;
  return 0;
}


// ===== WdfLdrQueryInterfaceCall @ 0x140001a48 =====
char WdfLdrQueryInterfaceCall()
{
  int Interface; // eax
  void *v2; // [rsp+20h] [rbp-28h] BYREF
  int v3; // [rsp+28h] [rbp-20h]
  ULONGLONG v4[3]; // [rsp+2Ch] [rbp-1Ch] BYREF

  Interface = (UCHAR)(sub_140001ECC());
  if ( (UCHAR)Interface != 0 )
  {
    memset(v4, 0, 12);
    v2 = &unk_140023DC0;
    v3 = 24;
    Interface = WdfLdrQueryInterface((LONGLONG)&v2);
    if ( Interface >= 0 )
      Interface = (UCHAR)((*(LONGLONG (__fastcall **)(void *, LONGLONG))((char *)v4 + 4))(&unk_14002D1C0, qword_14002DBC0));
  }
  return Interface;
}


// ===== WdfUnbindCleanup @ 0x140001aa0 =====
LONGLONG WdfUnbindCleanup()
{
  WdfGetClassBindInfo((LONGLONG)&unk_14002D1C0);
  return WdfVersionUnbind((LONGLONG)&DestinationString, (LONGLONG)&unk_14002D1C0, qword_14002DBC0);
}


// DriverEntry: CRT init (sub_14003517C) then sub_140001AFC (INIT section).
// [DriverEntry]
// ===== DriverEntry @ 0x140001ad0 =====
NTSTATUS __stdcall DriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  sub_14003517C();
  return WdfBindAndInit(DriverObject, RegistryPath);
}


// ===== WdfBindAndInit @ 0x140001afc =====
LONGLONG __fastcall WdfBindAndInit(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPathName)
{
  LONGLONG result; // rax
  int v5; // ebx
  int v6; // eax

  if ( DriverObject == nullptr )
    return DriverInitMain(nullptr, RegistryPathName);
  qword_14002DBC8 = (LONGLONG)DriverObject;
  DestinationString.Length = (34078720);
  DestinationString.Buffer = (PWSTR)&unk_14002D990;
  RtlCopyUnicodeString(&DestinationString, RegistryPathName);
  result = WdfVersionBind(
             (LONGLONG)DriverObject,
             (LONGLONG)&DestinationString,
             (LONGLONG)&unk_14002D1C0,
             (LONGLONG)&qword_14002DBC0);
  if ( (int)result >= 0 )
  {
    qword_14002DB98 = *(ULONGLONG *)(qword_14002DBB8 + 1608);
    v5 = WdfLdrQueryFunctions((LONGLONG)&unk_14002D1C0);
    if ( v5 < 0 )
      goto LABEL_8;
    v5 = RegisterAdapterDriver();
    if ( v5 < 0 )
      goto LABEL_8;
    v6 = DriverInitMain(DriverObject, RegistryPathName);
    v5 = v6;
    if ( v6 < 0 )
    {
      DbgPrintEx(0x4Du, 0, "DriverEntry failed 0x%x for driver %wZ\n", (unsigned int)v6, &DestinationString);
      WdfLdrQueryInterfaceCall();
LABEL_8:
      WdfUnbindCleanup();
      return (unsigned int)v5;
    }
    if ( *(UCHAR *)(qword_14002DBC0 + 48) != 0 )
    {
      if ( DriverObject->DriverUnload != nullptr )
        qword_14002DBD0 = (LONGLONG (*)(void))DriverObject->DriverUnload;
      DriverObject->DriverUnload = (PDRIVER_UNLOAD)sub_140001C60;
    }
    else if ( (*(ULONG *)(qword_14002DBC0 + 8) & 2) != 0 )
    {
      qword_14002DB98 = (LONGLONG)sub_140001C50;
    }
    return 0;
  }
  return result;
}


// ===== sub_140001C50 @ 0x140001c50 =====
LONGLONG sub_140001C50()
{
  return WdfUnbindCleanup();
}


// ===== sub_140001C60 @ 0x140001c60 =====
LONGLONG sub_140001C60()
{
  if ( qword_14002DBD0 != nullptr && qword_14002DBD0 != sub_140001C60 )
    ((void (__fastcall *)(void))qword_14002DBD0)();
  return WdfUnbindCleanup();
}


// ===== RegisterAdapterDriver @ 0x140001c8c =====
LONGLONG RegisterAdapterDriver()
{
  ULONGLONG *i; // rcx
  unsigned int *v2; // rbx
  LONGLONG (*v3)(void); // rax

  if ( &unk_14002D940 <= (void *)qword_14002D950 )
  {
    for ( i = qword_14002D950; ; i = (ULONGLONG *)((char *)v2 + *v2) )
    {
      while ( i + 1 <= qword_14002D950 && *i == 0 )
        ++i;
      if ( i >= qword_14002D950 )
        break;
      if ( i + 5 > qword_14002D950 || *(ULONG *)i != 40 || (v2 = (unsigned int *)i, i == nullptr) )
      {
        DbgPrintEx(0x4Du, 0, "FxGetNextObjectContextTypeInfo failed\n");
        return 3221225595LL;
      }
      v3 = (LONGLONG (*)(void))i[4];
      if ( v3 != nullptr )
        i[3] = v3();
    }
    return 0;
  }
  else
  {
    DbgPrintEx(
      0x4Du,
      0,
      "FxStubInitTypes: invalid driver image, the address of symbol __KMDF_TYPE_INIT_START 0x%p is greater than the addre"
      "ss of symbol __KMDF_TYPE_INIT_END 0x%p, status 0x%x\n",
      &unk_14002D940,
      qword_14002D950,
      -1073741701);
    return 3221225595LL;
  }
}


// ===== WdfLdrQueryFunctions @ 0x140001d50 =====
LONGLONG __fastcall WdfLdrQueryFunctions(LONGLONG a1)
{
  LONGLONG S;  // auto-injected

  unsigned int v1; // edi
  unsigned int *i; // rcx
  unsigned int *v5; // rbx
  LONGLONG (__fastcall *v6)(LONGLONG (__fastcall *)(LONGLONG, LONGLONG, LONGLONG), LONGLONG, LONGLONG, unsigned int *); // rax
  int v7; // eax

  v1 = 0;
  if ( &unk_14002D920 <= &unk_14002D930 )
  {
    for ( i = (unsigned int *)&unk_14002D930; ; i = (unsigned int *)((char *)v5 + *v5) )
    {
      while ( i + 2 <= (unsigned int *)&unk_14002D930 && *(ULONGLONG *)i == 0 )
        i += 2;
      if ( i >= (unsigned int *)&unk_14002D930 )
        return v1;
      if ( i + 20 > (unsigned int *)&unk_14002D930 )
        break;
      if ( *i != 80 )
        break;
      v5 = i;
      if ( i == nullptr )
        break;
      v6 = *((LONGLONG (__fastcall **)(LONGLONG (__fastcall *)(LONGLONG, LONGLONG, LONGLONG), LONGLONG, LONGLONG, unsigned int *))i
           + 7);
      off_14002D938 = i;
      if ( v6 != nullptr )
      {
        v7 = v6(WdfVersionBindClass, a1, qword_14002DBC0, i);
        v1 = v7;
        if ( v7 < 0 )
        {
          DbgPrintEx(
            0x4Du,
            0,
            "FxStubBindClasses: ClientBindClass %p, WDF_CLASS_BIND_INFO 0x%p, class %S, returned status 0x%x\n",
            *((const void **)v5 + 7),
            v5,
            *((const wchar_t **)v5 + 1),
            v7);
          return v1;
        }
      }
      else
      {
        v1 = WdfVersionBindClass(a1, qword_14002DBC0, (LONGLONG)i);
        if ( (v1 & 0x80000000) != 0 )
        {
          DbgPrintEx(
            0x4Du,
            0,
            "FxStubBindClasses: VersionBindClass WDF_CLASS_BIND_INFO 0x%p, class %S, returned status 0x%x\n",
            v5,
            *((const wchar_t **)v5 + 1),
            v1);
          return v1;
        }
      }
    }
    DbgPrintEx(0x4Du, 0, "FxGetNextClassBindInfo failed\n");
  }
  else
  {
    DbgPrintEx(
      0x4Du,
      0,
      "FxStubBindClasses: invalid driver image, the address of symbol __KMDF_CLASS_BIND_START 0x%p is greater than the ad"
      "dress of symbol __KMDF_CLASS_BIND_END 0x%p, status 0x%x\n",
      &unk_14002D920,
      &unk_14002D930,
      -1073741701);
  }
  return 3221225595LL;
}


// ===== sub_140001ECC @ 0x140001ecc =====
bool sub_140001ECC()
{
  return off_14002D938 != &unk_14002D920;
}


// ===== WdfGetClassBindInfo @ 0x140001ee0 =====
int __fastcall WdfGetClassBindInfo(LONGLONG a1)
{
  void *v1; // rax
  char *v2; // rbx
  char *v4; // rdi
  void (__fastcall *v5)(LONGLONG (__fastcall *)(LONGLONG, LONGLONG, LONGLONG), LONGLONG, LONGLONG, char *); // rax

  v1 = &unk_14002D920;
  v2 = (char *)&unk_14002D930;
  if ( off_14002D938 != &unk_14002D920 )
  {
    v4 = (char *)off_14002D938 + 80;
    while ( 1 )
    {
      while ( 1 )
      {
        v1 = (ULONG)((ULONG)v2 + 8);
        if ( v2 + 8 > v4 || *(ULONGLONG *)v2 != 0 )
          break;
        v2 += 8;
      }
      if ( v2 < v4 )
      {
        v1 = (ULONG)((ULONG)v2 + 80);
        if ( v2 + 80 > v4 || *(ULONG *)v2 != 80 )
        {
LABEL_16:
          v1 = (ULONG)(DbgPrintEx(0x4Du, 0, "FxGetNextClassBindInfo failed\n"));
          return (int)v1;
        }
      }
      else
      {
        v2 = v4;
      }
      if ( v2 == nullptr )
        goto LABEL_16;
      if ( v2 >= v4 )
        return (int)v1;
      v5 = *((void (__fastcall **)(LONGLONG (__fastcall *)(LONGLONG, LONGLONG, LONGLONG), LONGLONG, LONGLONG, char *))v2 + 8);
      if ( v5 != nullptr )
        v5(WdfVersionUnbindClass, a1, qword_14002DBC0, v2);
      else
        WdfVersionUnbindClass(a1, qword_14002DBC0, (LONGLONG)v2);
      v2 += *(unsigned int *)v2;
    }
  }
  return (int)v1;
}


// ===== sub_140001FB4 @ 0x140001fb4 =====
LONGLONG __fastcall sub_140001FB4(LONGLONG a1, LONGLONG a2)
{
  LONGLONG result; // rax

  *(ULONG *)(a1 + 8) = 0;
  *(ULONGLONG *)a1 = &off_140024040;
  result = a1;
  if ( a2 == 0 )
    a2 = a1;
  *(ULONGLONG *)(a1 + 16) = a2;
  return result;
}


// ===== sub_140001FD4 @ 0x140001fd4 =====
LONGLONG  __fastcall sub_140001FD4(ULONGLONG *a1)
{
  *a1 = &off_140024040;
  return &off_140024040;
}


// ===== sub_140001FE0 @ 0x140001fe0 =====
ULONGLONG *__fastcall sub_140001FE0(ULONGLONG *a1, char a2)
{
  *a1 = &off_140024040;
  if ( (a2 & 1) != 0 )
    ExFreePool(a1);
  return a1;
}


// ===== NonDelegatingAddRef_CUnknown @ 0x140002010 =====
LONGLONG __fastcall CUnknown_NonDelegatingAddRef(CUnknown *This)
{
  _InterlockedIncrement((volatile LONG *)&This->INonDelegatingUnknown);
  return LODWORD(This->lpVtbl);
}


// ===== CUnknown_NonDelegatingQueryInterface @ 0x140002020 =====
LONGLONG __fastcall CUnknown_NonDelegatingQueryInterface(LONGLONG a1, ULONGLONG *a2, LONGLONG *a3)
{
  int v4; // eax
  int v5; // eax
  LONGLONG v6; // rcx

  v4 = *a2 == 0 && a2[1] == 0x4600000000C00000LL;
  v5 = -v4;
  v6 = a1 & -(LONGLONG)(v5 != 0);
  *a3 = v6;
  if ( (a1 & -(LONGLONG)(v5 != 0)) == 0 )
    return 3221225485LL;
  (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v6 + 8LL))(v6);
  return 0;
}


// ===== CUnknown_NonDelegatingRelease @ 0x140002080 =====
LONGLONG __fastcall CUnknown_NonDelegatingRelease(volatile LONG *a1)
{
  if ( _InterlockedExchangeAdd(a1 + 2, 0xFFFFFFFF) != 1 )
    return *((unsigned int *)a1 + 2);
  ++*((ULONG *)a1 + 2);
  (*(void (__fastcall **)(volatile LONG *, LONGLONG))(*(ULONGLONG *)a1 + 24LL))(a1, 1);
  return 0;
}


// ===== CUnknown_Destructor @ 0x1400020b0 =====
LONGLONG __fastcall CUnknown_Destructor(LONGLONG a1)
{
  void **v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  v2 = *(void ***)(a1 + 336);
  if ( v2 != nullptr )
  {
    FreeSofObject(v2);
    ((struct CSAUDIO_CONTEXT *)a1)->pCallbackCtx = 0;
  }
  (*(void (__fastcall **)(ULONGLONG))(a1 + 2216))(((struct CSAUDIO_CONTEXT *)a1)->pIpcWindow);
  v3 = *(void **)(a1 + 3112);
  if ( v3 != nullptr )
  {
    ExFreePool(v3);
    ((struct CSAUDIO_CONTEXT *)a1)->pBufVolLim = 0;
  }
  v4 = *(void **)(a1 + 3152);
  if ( v4 != nullptr )
  {
    ExFreePool(v4);
    ((struct CSAUDIO_CONTEXT *)a1)->f_C50 = 0;
  }
  return sub_140017920(a1);
}


// ===== CUnknown_CheckFirmwarePanic @ 0x140002150 =====
LONGLONG __fastcall CUnknown_CheckFirmwarePanic(LONGLONG a1)
{
  return (UCHAR)sub_1400183C8(a1);
}


// ===== sub_140002164 @ 0x140002164 =====
bool __fastcall sub_140002164(char *Argument2)
{
  unsigned int v2; // ecx

  if ( *((ULONGLONG *)Argument2 + 287) != 0 && *((ULONGLONG *)Argument2 + 289) != 0 )
  {
    *(_OWORD *)(Argument2 + 2508)  = (_OWORD){0};
    *(_OWORD *)(Argument2 + 2524)  = (_OWORD){0};
    *(_OWORD *)(Argument2 + 2540)  = (_OWORD){0};
    *(ULONGLONG *)(Argument2 + 2556) = 0;
    v2 = *((ULONG *)Argument2 + 600);
    if ( v2 - 4 <= 2 )
    {
      *((ULONG *)Argument2 + 628) = 1;
      *((ULONG *)Argument2 + 640) = 7;
      goto LABEL_11;
    }
    if ( v2 == 2 )
    {
      *((ULONG *)Argument2 + 628) = 15;
      *((ULONG *)Argument2 + 640) = 5;
LABEL_11:
      *((ULONG *)Argument2 + 637) = 3;
      *((ULONG *)Argument2 + 627) = 4;
      goto LABEL_12;
    }
    if ( v2 == 3 )
    {
      *((ULONG *)Argument2 + 627) = 2;
      *((ULONG *)Argument2 + 628) = 3;
      *((ULONG *)Argument2 + 637) = 6;
      *((ULONG *)Argument2 + 640) = 6;
LABEL_12:
      *((ULONG *)Argument2 + 630) = 208;
      *((ULONG *)Argument2 + 631) = 0x80000000;
      *((ULONG *)Argument2 + 633) = 0x80000000;
      *((ULONG *)Argument2 + 632) = 212;
      *((ULONG *)Argument2 + 634) = 232;
      *((ULONG *)Argument2 + 636) = 300;
      *((ULONG *)Argument2 + 638) = 0x10000;
      goto LABEL_13;
    }
    if ( v2 <= 1 )
    {
      *((ULONG *)Argument2 + 627) = 2;
      *((ULONG *)Argument2 + 628) = 3;
      *((ULONG *)Argument2 + 630) = 72;
      *((ULONG *)Argument2 + 631) = 0x80000000;
      *((ULONG *)Argument2 + 632) = 76;
      *((ULONG *)Argument2 + 633) = 0x40000000;
      *((ULONG *)Argument2 + 634) = 80;
      *((ULONG *)Argument2 + 636) = 150;
      *((ULONG *)Argument2 + 637) = 6;
      *((ULONG *)Argument2 + 638) = 0x2000;
      *((ULONG *)Argument2 + 640) = 4;
LABEL_13:
      *((ULONG *)Argument2 + 639) = 4170;
      *((ULONG *)Argument2 + 635) = 0x80000;
      *((ULONG *)Argument2 + 629) = 1;
      DetectCodec((LONGLONG)Argument2);
      return CreateCallbackDeviceInterface((PCALLBACK_OBJECT *)Argument2) >= 0;
    }
  }
  return false;
}


// ===== sub_140002324 @ 0x140002324 =====
void __fastcall sub_140002324(LONGLONG a1, int a2)
{
  ((struct CSAUDIO_CONTEXT *)a1)->f_B44 = a2;
}


// ===== sub_140002334 @ 0x140002334 =====
void __fastcall sub_140002334(LONGLONG a1, int a2)
{
  *(ULONG *)(a1 + 2888) = a2;
}


// ===== HdaRegRead32 @ 0x14000233c =====
LONGLONG __fastcall HdaRegRead32(LONGLONG a1, unsigned int a2)
{
  return *(unsigned int *)(a2 + ((struct CSAUDIO_CONTEXT *)a1)->u32HdaRegOffset);
}


// ===== HdaRegWrite32 @ 0x14000234c =====
LONGLONG __fastcall HdaRegWrite32(LONGLONG a1, unsigned int a2, int a3)
{
  LONGLONG result; // rax

  result = ((struct CSAUDIO_CONTEXT *)a1)->u32HdaRegOffset;
  *(ULONG *)(a2 + result) = a3;
  return result;
}


// ===== sub_140002364 @ 0x140002364 =====
void __fastcall sub_140002364(LONGLONG a1, int a2)
{
  ((struct CSAUDIO_CONTEXT *)a1)->f_B4C = a2;
}


// ===== sub_14000236C @ 0x14000236c =====
LONGLONG __fastcall sub_14000236C(unsigned int *a1)
{
  return *a1;
}


// ===== WaitForPowerCondition @ 0x140002370 =====
LONGLONG __fastcall WaitForPowerCondition(LONGLONG a1, int *a2, int a3, int a4, unsigned int a5, unsigned int a6)
{
  int v9; // ebx
  LONGLONG v10; // r15
  LONGLONG v12; // [rsp+20h] [rbp-28h] BYREF
  union _LARGE_INTEGER Interval; // [rsp+28h] [rbp-20h] BYREF
  LONGLONG v14; // [rsp+58h] [rbp+10h] BYREF

  KeQuerySystemTimePrecise(&v12);
  v9 = *a2;
  KeQuerySystemTimePrecise(&v14);
  if ( (a4 & v9) != a3 )
  {
    v10 = a6;
    do
    {
      if ( (v14 - v12) / 10 > v10 )
        break;
      if ( a5 != 0 )
      {
        Interval.QuadPart = -10LL * a5;
        KeDelayExecutionThread(0, 0, &Interval);
      }
      v9 = *a2;
      KeQuerySystemTimePrecise(&v14);
    }
    while ( (a4 & v9) != a3 );
  }
  return a3 != (a4 & v9) ? 0xC00000B5 : 0;
}


// ===== sub_140002438 @ 0x140002438 =====
LONGLONG __fastcall sub_140002438(LONGLONG a1, LONGLONG a2, LONGLONG a3, LONGLONG a4)
{
  __m128 *PoolWithTag; // rax
  char *v9; // rdi
  int v11; // ebx
  unsigned int v12; // r14d
  ULONG *v13; // rsi
  int v14; // ebx
  LONGLONG v15; // [rsp+30h] [rbp-38h] BYREF
  char *v16; // [rsp+38h] [rbp-30h] BYREF

  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x1000u, 0x5341534Du);
  v9 = (char *)PoolWithTag;
  if ( PoolWithTag == nullptr )
    return 3221225495LL;
  RtlFillMemory(PoolWithTag, 0, 0x1000u);
  v11 = *(ULONG *)(a3 + 40);
  v12 = 0;
  if ( v11 > 0 )
  {
    v13 = v9 + 8;
    do
    {
      (*(void (__fastcall **)(LONGLONG, LONGLONG *, LONGLONG, ULONGLONG))(*(ULONGLONG *)a4 + 72LL))(a4, &v15, a3, v12);
      v11 -= 4096;
      *((ULONGLONG *)v13 - 1) = v15;
      *v13 = 4096;
      v13 += 4;
      ++v12;
      *(v13 - 3) = v11 <= 0;
    }
    while ( v11 > 0 );
  }
  v14 = (*(LONGLONG (__fastcall **)(ULONGLONG, LONGLONG, ULONGLONG, ULONGLONG, char **))(a1 + 2248))(
          ((struct CSAUDIO_CONTEXT *)a1)->pIpcWindow,
          a2,
          *(unsigned int *)(a3 + 40),
          v12,
          &v16);
  if ( v14 >= 0 )
  {
    if ( v16 != nullptr )
      RtlCopyMemory(v16, v9, 0x1000u);
    else
      v14 = -1073741801;
  }
  ExFreePool(v9);
  return (unsigned int)v14;
}


// ===== sub_140002568 @ 0x140002568 =====
LONGLONG __fastcall sub_140002568(LONGLONG a1, int a2)
{
  int v2; // edx
  int v3; // edx

  if ( a2 != 0 )
  {
    v2 = a2 - 1;
    if ( v2 == 0 )
      return a1 + 3456;
    v3 = v2 - 1;
    if ( v3 == 0 )
      return a1 + 3216;
    if ( v3 == 1 )
      return a1 + 3296;
  }
  return a1 + 3376;
}


// ===== sub_14000259C @ 0x14000259c =====
LONGLONG __fastcall sub_14000259C(LONGLONG a1, int a2, unsigned int *a3, ULONGLONG *a4)
{
  LONGLONG v7; // rax
  unsigned int v8; // eax

  v7 = sub_140002568(a1, a2);
  if ( *(UCHAR *)v7 != 0 && *(ULONGLONG *)(v7 + 8) != 0 )
  {
    v8 = (*(LONGLONG (__fastcall **)(ULONGLONG))(a1 + 2272))(((struct CSAUDIO_CONTEXT *)a1)->pIpcWindow);
    if ( a3 != nullptr )
      *a3 = v8;
    if ( a4 != nullptr )
      *a4 = v8;
  }
  return 0;
}


// ===== sub_1400026B4 @ 0x1400026b4 =====
LONGLONG __fastcall sub_1400026B4(ULONGLONG *Argument2, int a2)
{
  UCHAR *v4; // rax
  UCHAR *v5; // rbx
  int v6; // eax
  void *v7; // rcx
  LONGLONG result; // rax
  ULONGLONG Argument1[6]; // [rsp+20h] [rbp-38h] BYREF

  v4 = (UCHAR *)sub_140002568((LONGLONG)Argument2, a2);
  v5 = v4;
  if ( *v4 == 0 || v4[16] != 0 )
    return 3221225860LL;
  memset(Argument1, 0, sizeof(Argument1));
  Argument1[0] = (ULONG)(48);
  v6 = sub_140017AC8((LONGLONG)Argument2, a2);
  v7 = (void *)Argument2[1];
  Argument1[0] = ((ULONGLONG)(ULONG)Argument1[0]) | ((ULONGLONG)(v6) << 32);
  Argument1[1] = (ULONG)(1);
  ExNotifyCallback(v7, Argument1, Argument2);
  ++*((ULONG *)Argument2 + 884);
  ((void (__fastcall *)(ULONGLONG, ULONGLONG, LONGLONG))Argument2[283])(Argument2[270], *((ULONGLONG *)v5 + 1), 1);
  result = sub_14001A740((LONGLONG)Argument2, *((ULONG *)v5 + 9), 1);
  v5[16] = 1;
  return result;
}


// ===== sub_140002768 @ 0x140002768 =====
LONGLONG __fastcall sub_140002768(LONGLONG a1, int a2, LONGLONG a3, LONGLONG a4, SHORT a5)
{
  LONGLONG L;  // auto-injected

  int cpuinfo[4]; int cpuinfo_leaf;
  char **v5; // r10
  _OWORD v6; // xmm0
  LONGLONG v7; // r14
  char *v8; // rbx
  _OWORD v9; // xmm1
  LONGLONG v10; // rdx
  _OWORD *v11; // rax
  _OWORD *v12; // rcx
  _OWORD v13; // xmm1
  _OWORD v14; // xmm0
  _OWORD v15; // xmm1
  _OWORD v16; // xmm0
  _OWORD v17; // xmm1
  _OWORD v18; // xmm0
  _OWORD v19; // xmm1
  unsigned int v20; // ebx
  unsigned int v21; // edi
  char *v22; // r12
  unsigned int v23; // r15d
  int v24; // ecx
  char v25; // r15
  LONGLONG v26; // r10
  int v27; // ebx
  __m128 *v28; // r8
  LONGLONG v29; // rcx
  unsigned int *v30; // r8
  LONGLONG i; // r9
  unsigned int v32; // ecx
  unsigned int v33; // edx
  unsigned int v34; // r11d
  unsigned int v35; // esi
  unsigned int v36; // r9d
  unsigned int v37; // edi
  unsigned int v38; // r13d
  unsigned int v39; // r14d
  unsigned int v40; // r12d
  unsigned int v41; // r8d
  ULONG v42; // ebx
  int v43; // eax
  unsigned int v44; // ecx
  int v45; // ecx
  LONGLONG v46; // r11
  LONGLONG v47; // rcx
  int v48; // edi
  int v49; // r9d
  __m128 *v50; // r10
  int v51; // r8d
  LONGLONG v52; // rbx
  LONGLONG v53; // rcx
  unsigned int *v54; // r8
  LONGLONG j; // r10
  unsigned int v56; // ecx
  unsigned int v57; // edx
  unsigned int v58; // esi
  unsigned int v59; // r14d
  unsigned int v60; // r10d
  unsigned int v61; // r15d
  unsigned int v62; // r12d
  unsigned int v63; // r13d
  unsigned int v64; // r8d
  unsigned int v65; // edi
  ULONG v66; // ebx
  int v67; // eax
  int v68; // ecx
  LONGLONG v69; // rcx
  int v70; // r12d
  int v71; // edi
  LONGLONG v72; // rbx
  int v73; // r9d
  __m128 *v74; // r11
  int k; // r10d
  LONGLONG v76; // rdx
  unsigned int *v77; // r8
  LONGLONG m; // r10
  unsigned int v79; // ecx
  unsigned int v80; // edx
  LONGLONG v81; // r11
  unsigned int v82; // edi
  unsigned int v83; // r15d
  unsigned int v84; // r10d
  unsigned int v85; // r12d
  unsigned int v86; // r13d
  unsigned int v87; // r8d
  unsigned int v88; // r14d
  unsigned int v89; // esi
  ULONG v90; // ebx
  int v91; // eax
  int v92; // ecx
  LONGLONG v93; // rcx
  int v94; // r12d
  ULONG *v95; // r14
  UCHAR *v96; // rdx
  int v97; // ebx
  LONGLONG v98; // rcx
  int v99; // eax
  LONGLONG v100; // rdx
  _OWORD *v101; // rcx
  _OWORD *v102; // rax
  _OWORD v103; // xmm1
  _OWORD v104; // xmm0
  _OWORD v105; // xmm1
  _OWORD v106; // xmm0
  _OWORD v107; // xmm1
  _OWORD v108; // xmm0
  _OWORD v109; // xmm1
  unsigned int v110; // ebx
  int *v111; // r8
  char *v112; // rdx
  int v113; // eax
  int v114; // ecx
  unsigned int *v115; // r13
  unsigned int *v116; // r8
  char *v117; // r12
  int *v118; // r9
  LONGLONG n; // rsi
  int *v120; // r10
  LONGLONG v121; // rdx
  ULONGLONG v122; // rbx
  LONGLONG v123; // r13
  ULONGLONG v124; // rbx
  LONGLONG v125; // rax
  LONGLONG v126; // r14
  LONGLONG v127; // rdi
  ULONGLONG v128; // rdx
  LONGLONG v129; // rcx
  LONGLONG v130; // rax
  ULONGLONG v131; // rdx
  LONGLONG v132; // rdx
  int *v133; // rbx
  LONGLONG ii; // r10
  LONGLONG v135; // rdx
  int *v136; // r9
  LONGLONG jj; // r11
  LONGLONG v138; // rdx
  unsigned int *v139; // r8
  LONGLONG v140; // r12
  int *v141; // r10
  LONGLONG v142; // rsi
  ULONGLONG v143; // rbx
  LONGLONG v144; // r13
  LONGLONG v145; // r14
  ULONGLONG v146; // rdx
  LONGLONG v147; // rcx
  LONGLONG v148; // rax
  ULONGLONG v149; // rdx
  LONGLONG v150; // rdx
  int *v151; // rbx
  LONGLONG kk; // r10
  LONGLONG v153; // rdx
  int *v154; // r15
  int *v155; // r9
  LONGLONG mm; // r11
  LONGLONG v157; // rdx
  unsigned int *v158; // r8
  LONGLONG v159; // r12
  int *v160; // r10
  LONGLONG v161; // rsi
  ULONGLONG v162; // rbx
  LONGLONG v163; // r13
  void *v164; // r14
  ULONGLONG v165; // rdx
  LONGLONG v166; // rcx
  LONGLONG v167; // rax
  ULONGLONG v168; // rdx
  LONGLONG v169; // r10
  LONGLONG v170; // rdx
  int *v171; // rbx
  LONGLONG v172; // rdx
  unsigned int *v173; // r8
  LONGLONG nn; // r11
  LONGLONG v175; // r12
  int *v176; // r9
  LONGLONG v177; // rsi
  ULONGLONG v178; // rbx
  LONGLONG v179; // r13
  ULONGLONG v180; // rdx
  LONGLONG v181; // rcx
  LONGLONG v182; // rax
  ULONGLONG v183; // rdx
  LONGLONG v184; // r9
  LONGLONG v185; // rdx
  int *v186; // rbx
  LONGLONG v187; // rdx
  LONGLONG v188; // rsi
  UCHAR *v189; // rdi
  LONGLONG v190; // rcx
  ULONG v191; // r13d
  unsigned int v192; // edx
  LONGLONG v193; // rdx
  int *v194; // rbx
  LONGLONG v195; // r14
  LONGLONG i1; // r8
  LONGLONG v197; // rdx
  int *v198; // rdx
  int v199; // ecx
  unsigned int v200; // eax
  UCHAR *v201; // rdi
  ULONGLONG *v202; // rcx
  int v203; // ebx
  LONGLONG i2; // rdx
  int v205; // eax
  unsigned int *v206; // rdi
  NTSTATUS v207; // ebx
  int v208; // r8d
  ULONGLONG v209; // rcx
  __m128 *v210; // rdx
  __m128 *v211; // rbx
  unsigned int v212; // eax
  __m128 *PoolWithTag; // rax
  __m128 *v214; // r14
  __m128 *v215; // r13
  char v216; // r15
  unsigned int v217; // eax
  LONGLONG v218; // r8
  LONGLONG v219; // rax
  int v220; // edi
  wchar_t *v221; // rbx
  ULONGLONG v222; // rcx
  const wchar_t *v223; // r14
  size_t v224; // r8
  unsigned int v225; // edi
  ULONGLONG v226; // rdx
  unsigned int v227; // ecx
  int v228; // ebx
  wchar_t *v229; // r8
  bool v230; // zf
  int v231; // eax
  unsigned int v232; // edx
  unsigned int v233; // r15d
  LONGLONG v234; // rax
  int v235; // edx
  int v236; // r8d
  ULONGLONG v237; // rcx
  wchar_t *v238; // rbx
  wchar_t v239; // ax
  unsigned int v240; // r9d
  unsigned int v241; // r10d
  int v242; // r14d
  wchar_t *v243; // rdx
  LONGLONG v244; // rdx
  wchar_t *v245; // rax
  __m128 *v246; // rcx
  __m128 v247; // xmm1
  __m128 v248; // xmm0
  __m128 v249; // xmm1
  __m128 v250; // xmm0
  __m128 v251; // xmm1
  __m128 v252; // xmm0
  __m128 v253; // xmm1
  ULONG i3; // r12d
  LONGLONG v255; // rax
  wchar_t *v256; // rbx
  ULONGLONG v257; // rcx
  size_t v258; // r8
  ULONGLONG v259; // rdx
  unsigned int v260; // ecx
  int v261; // ebx
  wchar_t *v262; // r8
  int v263; // eax
  unsigned int v264; // edx
  unsigned int v265; // r15d
  LONGLONG v266; // rax
  int v267; // edx
  int v268; // r8d
  ULONGLONG v269; // rcx
  wchar_t *v270; // rbx
  wchar_t v271; // ax
  unsigned int v272; // r9d
  unsigned int v273; // r10d
  int v274; // r14d
  wchar_t *v275; // rdx
  LONGLONG v276; // rdx
  wchar_t *v277; // rax
  __m128 *v278; // rcx
  __m128 v279; // xmm1
  __m128 v280; // xmm0
  __m128 v281; // xmm1
  __m128 v282; // xmm0
  __m128 v283; // xmm1
  __m128 v284; // xmm0
  __m128 v285; // xmm1
  wchar_t *v286; // rax
  int v287; // ecx
  int v288; // edx
  wchar_t *v289; // rcx
  wchar_t v290; // ax
  void *v291; // rcx
  __m128 *v293; // rax
  __m128 *v294; // r13
  __m128 *v295; // rax
  __m128 *v296; // r14
  char v297; // r12
  unsigned int v298; // eax
  ULONG i4; // r15d
  int v300; // edx
  unsigned int v301; // r12d
  ULONGLONG v302; // rbx
  __m128 *v303; // rcx
  int v304; // eax
  LONGLONG v305; // rdx
  __m128 *v306; // rax
  __m128 *v307; // rcx
  __m128 v308; // xmm1
  __m128 v309; // xmm0
  __m128 v310; // xmm1
  __m128 v311; // xmm0
  __m128 v312; // xmm1
  __m128 v313; // xmm0
  __m128 v314; // xmm1
  __m128 *v315; // rax
  int v316; // ecx
  int v317; // edx
  __m128 *v318; // rcx
  SHORT v319; // ax
  char v320; // r12
  __m128 *v321; // r14
  __m128 *v322; // r15
  ULONG v323; // edi
  ULONG v324; // r12d
  unsigned int v325; // ebx
  unsigned int v326; // ebx
  __m128 *v327; // rax
  int v328; // ecx
  int v329; // edx
  __m128 *v330; // rax
  int v331; // ecx
  int v332; // edx
  __m128 *v333; // rax
  int v334; // ecx
  int v335; // edx
  __m128 *v336; // rax
  int v337; // ecx
  int v338; // edx
  __m128 *v339; // rax
  int v340; // ecx
  int v341; // edx
  __m128 *v342; // rax
  int v343; // ecx
  int v344; // edx
  __m128 *v345; // rax
  int v346; // ecx
  int v347; // edx
  unsigned int v348; // ebx
  ULONG v349; // edi
  unsigned int v350; // ebx
  ULONG v351; // ebx
  __m128 *v352; // rax
  int v353; // ecx
  int v354; // edx
  __m128 *v355; // rcx
  SHORT v356; // ax
  void *v357; // rcx
  char v358; // di
  __m128 *v359; // rax
  __m128 *v360; // r14
  __m128 *v361; // rax
  __m128 *v362; // r15
  unsigned int v363; // ebx
  char *v364; // rdi
  unsigned int v365; // ebx
  __m128 *v366; // rax
  int v367; // ecx
  int v368; // edx
  ULONG v369; // r12d
  unsigned int v370; // ebx
  ULONG v371; // edi
  unsigned int v372; // ebx
  ULONG v373; // ebx
  __m128 *v374; // rax
  int v375; // ecx
  int v376; // edx
  __m128 *v377; // rcx
  SHORT v378; // ax
  char v379; // r12
  __m128 *v380; // rax
  ULONG v381; // edi
  __m128 *v382; // r14
  __m128 *v383; // rax
  __m128 *v384; // r15
  ULONG v385; // r12d
  unsigned int v386; // ebx
  unsigned int v387; // ebx
  __m128 *v388; // rax
  int v389; // ecx
  int v390; // edx
  __m128 *v391; // rax
  int v392; // ecx
  int v393; // edx
  __m128 *v394; // rax
  int v395; // ecx
  int v396; // edx
  __m128 *v397; // rax
  int v398; // ecx
  int v399; // edx
  __m128 *v400; // rax
  int v401; // ecx
  int v402; // edx
  __m128 *v403; // rax
  int v404; // ecx
  int v405; // edx
  __m128 *v406; // rax
  int v407; // ecx
  int v408; // edx
  unsigned int v409; // ebx
  ULONG v410; // edi
  unsigned int v411; // ebx
  ULONG v412; // ebx
  __m128 *v413; // rax
  int v414; // ecx
  int v415; // edx
  __m128 *v416; // rcx
  SHORT v417; // ax
  unsigned int v419; // r8d
  unsigned int v424; // r9d
  __m128 *v430; // rax
  char v431; // cl
  int v432; // eax
  struct _UNICODE_STRING v433; // xmm1
  struct _UNICODE_STRING v434; // xmm0
  _OWORD v435; // xmm1
  int v436; // r14d
  LONGLONG v437; // rbx
  unsigned int v438; // edx
  LONGLONG v439; // r15
  LONGLONG v440; // r14
  LONGLONG v441; // r9
  int v442; // eax
  int v443; // eax
  int v444; // ecx
  double v445; // xmm0_8
  double v446; // xmm0_8
  char v447; // dl
  LONGLONG v448; // r9
  UCHAR v449; // al
  LONGLONG v450; // r9
  UCHAR v451; // al
  char ResultLength; // [rsp+20h] [rbp-E0h]
  unsigned int v453; // [rsp+28h] [rbp-D8h]
  UCHAR v454; // [rsp+28h] [rbp-D8h]
  int v455; // [rsp+30h] [rbp-D0h]
  int v456; // [rsp+30h] [rbp-D0h]
  SHORT v457; // [rsp+38h] [rbp-C8h]
  SHORT v458; // [rsp+38h] [rbp-C8h]
  char v459; // [rsp+40h] [rbp-C0h]
  char v460; // [rsp+40h] [rbp-C0h]
  char v461; // [rsp+40h] [rbp-C0h]
  char v462; // [rsp+40h] [rbp-C0h]
  char v463; // [rsp+40h] [rbp-C0h]
  ULONG v464; // [rsp+44h] [rbp-BCh] BYREF
  ULONG v465; // [rsp+48h] [rbp-B8h]
  void *KeyHandle; // [rsp+50h] [rbp-B0h] BYREF
  ULONG v467; // [rsp+58h] [rbp-A8h] BYREF
  ULONG v468; // [rsp+5Ch] [rbp-A4h]
  struct _UNICODE_STRING v469; // [rsp+60h] [rbp-A0h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-90h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-60h] BYREF
  struct _UNICODE_STRING ValueName; // [rsp+B0h] [rbp-50h] BYREF
  struct _UNICODE_STRING v473; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int *v474; // [rsp+D0h] [rbp-30h]
  LONGLONG v475; // [rsp+D8h] [rbp-28h]
  LONGLONG v476; // [rsp+E0h] [rbp-20h]
  int v477; // [rsp+E8h] [rbp-18h]
  struct _UNICODE_STRING v478; // [rsp+F0h] [rbp-10h] BYREF
  struct _UNICODE_STRING v479; // [rsp+100h] [rbp+0h] BYREF
  struct _UNICODE_STRING v480; // [rsp+110h] [rbp+10h] BYREF
  struct _UNICODE_STRING v481; // [rsp+120h] [rbp+20h] BYREF
  struct _UNICODE_STRING v482; // [rsp+130h] [rbp+30h] BYREF
  struct _UNICODE_STRING v483; // [rsp+140h] [rbp+40h] BYREF
  __m128 v484; // [rsp+150h] [rbp+50h] BYREF
  struct _UNICODE_STRING v485; // [rsp+160h] [rbp+60h]
  struct _UNICODE_STRING v486; // [rsp+170h] [rbp+70h]
  _OWORD v487; // [rsp+180h] [rbp+80h]
  UCHAR KeyInformation[20]; // [rsp+190h] [rbp+90h] BYREF
  ULONG v489; // [rsp+1A4h] [rbp+A4h]
  UCHAR v490[20]; // [rsp+1C0h] [rbp+C0h] BYREF
  ULONG v491; // [rsp+1D4h] [rbp+D4h]
  UCHAR v492[20]; // [rsp+1F0h] [rbp+F0h] BYREF
  ULONG v493; // [rsp+204h] [rbp+104h]
  UCHAR v494[20]; // [rsp+220h] [rbp+120h] BYREF
  ULONG v495; // [rsp+234h] [rbp+134h]
  ULONG v496[64]; // [rsp+250h] [rbp+150h] BYREF
  ULONGLONG v497[2]; // [rsp+350h] [rbp+250h] BYREF
  _OWORD v498; // [rsp+360h] [rbp+260h]
  LONGLONG v499; // [rsp+370h] [rbp+270h]
  char v500[128]; // [rsp+378h] [rbp+278h] BYREF
  UCHAR v501[40]; // [rsp+3F8h] [rbp+2F8h] BYREF
  wchar_t Dst[8]; // [rsp+420h] [rbp+320h] BYREF
  _OWORD v503; // [rsp+430h] [rbp+330h]
  __m128 SourceString[3]; // [rsp+440h] [rbp+340h] BYREF
  UCHAR v505[456]; // [rsp+478h] [rbp+378h] BYREF
  __m128 v506[4]; // [rsp+640h] [rbp+540h] BYREF
  UCHAR v507[2]; // [rsp+680h] [rbp+580h] BYREF
  char v508; // [rsp+682h] [rbp+582h] BYREF
  char v509[29]; // [rsp+760h] [rbp+660h] BYREF
  char v510; // [rsp+77Dh] [rbp+67Dh] BYREF
  wchar_t v511[256]; // [rsp+780h] [rbp+680h] BYREF
  wchar_t Str1[256]; // [rsp+980h] [rbp+880h] BYREF
  __m128 v513[32]; // [rsp+B80h] [rbp+A80h] BYREF
  __m128 v514[32]; // [rsp+D80h] [rbp+C80h] BYREF
  __m128 v515[32]; // [rsp+F80h] [rbp+E80h] BYREF
  __m128 v516[32]; // [rsp+1180h] [rbp+1080h] BYREF
  __m128 v517[32]; // [rsp+1380h] [rbp+1280h] BYREF
  __m128 v518[32]; // [rsp+1580h] [rbp+1480h] BYREF
  __m128 v519[32]; // [rsp+1780h] [rbp+1680h] BYREF
  __m128 v520[32]; // [rsp+1980h] [rbp+1880h] BYREF

  v5 = *(char ***)(a1 + 336);
  v6 = *(_OWORD *)(a1 + 45);
  v7 = a1 + 924 + *(unsigned int *)(a1 + 944);
  v477 = a2;
  v8 = *v5;
  v9 = *(_OWORD *)(a1 + 61);
  v10 = 2;
  v499 = 0;
  v11 = (_OWORD *)(a1 + 78);
  v476 = a3;
  ValueName.Length = (a1);
  v12 = v496;
  v475 = a4;
  DestinationString.Length = (v7);
  v474 = (unsigned int *)v8;
  *(_OWORD *)v497 = v6;
  v498 = v9;
  do
  {
    v13 = v11[1];
    *v12 = *v11;
    v14 = v11[2];
    v12[1] = v13;
    v15 = v11[3];
    v12[2] = v14;
    v16 = v11[4];
    v12[3] = v15;
    v17 = v11[5];
    v12[4] = v16;
    v18 = v11[6];
    v12[5] = v17;
    v19 = v11[7];
    v11 += 8;
    v12[6] = v18;
    v12 += 8;
    *(v12 - 1) = v19;
    --v10;
  }
  while ( v10 != 0 );
  v20 = *((ULONG *)v8 + 2);
  v21 = 64;
  v22 = *v5;
  if ( v20 < 0x40 )
    v21 = v20;
  RtlCopyMemory(v500, *v5, v21);
  v23 = v20 + HIDWORD(v499);
  if ( v20 + HIDWORD(v499) >= 0x40 )
  {
    _mm_lfence();
    v25 = v20 - v21;
    v469.Length = (&v22[v21]);
    v465 = v20 - v21;
    v26 = 0;
    v464 = (v20 - v21) >> 6;
    v27 = 0;
    v28 = SourceString;
    do
    {
      v29 = v27;
      v27 += 4;
      v28->m128_i32[0] = (UCHAR)v500[v29 + 3]
                       | (((UCHAR)v500[v29 + 2]
                         | (((UCHAR)v500[v29 + 1] | ((UCHAR)v500[v29] << 8)) << 8)) << 8);
      v28 = (__m128 *)((char *)v28 + 4);
    }
    while ( v27 != 64 );
    v30 = (unsigned int *)v505;
    for ( i = 48; i != 0; --i )
    {
      v32 = *(v30 - 13);
      v33 = *v30++;
      v30[1] = *(v30 - 6)
             + *(v30 - 15)
             + ((v33 >> 10) ^ __ROR4__(v33, 17) ^ __ROR4__(v33, 19))
             + ((v32 >> 3) ^ __ROR4__(v32, 7) ^ __ROR4__(v32, 18));
    }
    *(_OWORD *)Dst = *(_OWORD *)v497;
    v34 = v497[1];
    v35 = HIDWORD(v497[0]);
    v36 = v497[0];
    v37 = HIDWORD(v497[1]);
    v503 = v498;
    v38 = HIDWORD(v498);
    v39 = DWORD2(v498);
    v40 = DWORD1(v498);
    v41 = v498;
    do
    {
      v42 = v38
          + v496[v26]
          + SourceString[0].m128_i32[v26]
          + (v40 & v41 ^ v39 & ~v41)
          + (((v41 << 7) | (v41 >> 25)) ^ ((v41 >> 6) | (v41 << 26)) ^ ((v41 >> 11) | (v41 << 21)));
      v38 = v39;
      v39 = v40;
      v40 = v41;
      v41 = v37 + v42;
      v37 = v34;
      ++v26;
      v43 = v35 & v34;
      v44 = v34;
      v34 = v35;
      v45 = v35 ^ v44;
      v35 = v36;
      v36 = (v43 ^ v36 & v45)
          + (((v36 >> 2) | (v36 << 30)) ^ ((v36 << 10) | (v36 >> 22)) ^ ((v36 >> 13) | (v36 << 19)))
          + v42;
    }
    while ( v26 < 64 );
    Dst[4] = (v34);
    v46 = 0;
    Dst[6] = (v37);
    v47 = 0;
    v48 = v464;
    v503 = (ULONG)(v41);
    *(ULONG *)Dst = v36;
    Dst[2] = (v35);
    *(ULONGLONG *)((char *)&v503 + 4) = __PAIR64__(v39, v40);
    v503 = ((ULONGLONG)(ULONG)v503) | ((ULONGLONG)(v38) << 32);
    do
    {
      *(ULONG *)((char *)v497 + (long)v47 * 2) += *(ULONG *)&Dst[v47];
      v47 += 2;
    }
    while ( v47 < 16 );
    v49 = 0;
    if ( v48 != 0 )
    {
      do
      {
        v50 = SourceString;
        v51 = 0;
        v52 = *(ULONGLONG *)&v469.Length + (v49 << 6);
        do
        {
          v53 = v51;
          v51 += 4;
          v50->m128_i32[0] = *(UCHAR *)(v53 + v52 + 3)
                           | ((*(UCHAR *)(v53 + v52 + 2)
                             | (((*(UCHAR *)(v53 + v52) << 8) | *(UCHAR *)(v53 + v52 + 1)) << 8)) << 8);
          v50 = (__m128 *)((char *)v50 + 4);
        }
        while ( v51 != 64 );
        v54 = (unsigned int *)v505;
        for ( j = 48; j != 0; --j )
        {
          v56 = *(v54 - 13);
          v57 = *v54++;
          v54[1] = *(v54 - 6)
                 + *(v54 - 15)
                 + ((v57 >> 10) ^ __ROR4__(v57, 17) ^ __ROR4__(v57, 19))
                 + ((v56 >> 3) ^ __ROR4__(v56, 7) ^ __ROR4__(v56, 18));
        }
        *(_OWORD *)Dst = *(_OWORD *)v497;
        v58 = v497[1];
        v59 = HIDWORD(v497[0]);
        v60 = v497[0];
        v61 = HIDWORD(v497[1]);
        v503 = v498;
        v62 = DWORD2(v498);
        v63 = DWORD1(v498);
        v64 = v498;
        v65 = HIDWORD(v498);
        do
        {
          v66 = v65
              + v496[v46]
              + SourceString[0].m128_i32[v46]
              + (v64 & v63 ^ v62 & ~v64)
              + (((v64 << 7) | (v64 >> 25)) ^ ((v64 >> 6) | (v64 << 26)) ^ ((v64 >> 11) | (v64 << 21)));
          v65 = v62;
          v62 = v63;
          v63 = v64;
          v64 = v66 + v61;
          v61 = v58;
          ++v46;
          v67 = v58 & v59;
          v68 = v58 ^ v59;
          v58 = v59;
          v59 = v60;
          v60 = (v67 ^ v60 & v68)
              + (((v60 >> 2) | (v60 << 30)) ^ ((v60 << 10) | (v60 >> 22)) ^ ((v60 >> 13) | (v60 << 19)))
              + v66;
        }
        while ( v46 < 64 );
        v46 = 0;
        v503 = ((ULONGLONG)(ULONG)v503) | ((ULONGLONG)(v65) << 32);
        v48 = v464;
        v69 = 0;
        v503 = (ULONG)(v64);
        *(ULONG *)Dst = v60;
        Dst[4] = (v58);
        Dst[2] = (v59);
        *(ULONGLONG *)((char *)&v503 + 4) = __PAIR64__(v62, v63);
        Dst[6] = (v61);
        do
        {
          *(ULONG *)((char *)v497 + (long)v69 * 2) += *(ULONG *)&Dst[v69];
          v69 += 2;
        }
        while ( v69 < 16 );
        ++v49;
      }
      while ( v49 < v48 );
      v25 = v465;
    }
    v23 = v25 & 0x3F;
    RtlCopyMemory(v500, (char *)(*(ULONGLONG *)&v469.Length + (unsigned int)(v48 << 6)), v23);
    v24 = (v48 << 6) + v499 + 64;
    v499 = (ULONG)(v24);
  }
  else
  {
    v24 = v499;
  }
  v499 = ((ULONGLONG)(ULONG)v499) | ((ULONGLONG)(v23) << 32);
  v70 = ((v23 & 0x3F) > 0x37) + 1;
  v71 = 8 * (v24 + v23);
  v465 = v70;
  v72 = (unsigned int)(v70 << 6);
  RtlFillMemory((__m128 *)&v500[v23], 0, (v70 << 6) - v23);
  v73 = 0;
  v500[HIDWORD(v499)] = 0x80;
  v500[v72 - 1] = v71;
  v500[v72 - 2] = BYTE1(v71);
  v500[v72 - 3] = BYTE2(v71);
  v500[v72 - 4] = HIBYTE(v71);
  do
  {
    v74 = SourceString;
    for ( k = 0; k != 64; k += 4 )
    {
      v76 = k;
      v74->m128_i32[0] = (UCHAR)v500[64 * v73 + 3 + v76]
                       | (((UCHAR)v500[64 * v73 + 2 + v76]
                         | ((((UCHAR)v500[64 * v73 + v76] << 8) | (UCHAR)v500[64 * v73 + 1 + v76]) << 8)) << 8);
      v74 = (__m128 *)((char *)v74 + 4);
    }
    v77 = (unsigned int *)v505;
    for ( m = 48; m != 0; --m )
    {
      v79 = *(v77 - 13);
      v80 = *v77++;
      v77[1] = *(v77 - 6)
             + *(v77 - 15)
             + ((v80 >> 10) ^ __ROR4__(v80, 17) ^ __ROR4__(v80, 19))
             + ((v79 >> 3) ^ __ROR4__(v79, 7) ^ __ROR4__(v79, 18));
    }
    v81 = 0;
    *(_OWORD *)Dst = *(_OWORD *)v497;
    v82 = v497[1];
    v83 = HIDWORD(v497[0]);
    v84 = v497[0];
    v85 = HIDWORD(v497[1]);
    v503 = v498;
    v86 = DWORD2(v498);
    v87 = v498;
    v88 = DWORD1(v498);
    v89 = HIDWORD(v498);
    do
    {
      v90 = v89
          + v496[v81]
          + SourceString[0].m128_i32[v81]
          + (v87 & v88 ^ v86 & ~v87)
          + (((v87 << 7) | (v87 >> 25)) ^ ((v87 >> 6) | (v87 << 26)) ^ ((v87 >> 11) | (v87 << 21)));
      v89 = v86;
      v86 = v88;
      v88 = v87;
      v87 = v90 + v85;
      v85 = v82;
      ++v81;
      v91 = v82 & v83;
      v92 = v82 ^ v83;
      v82 = v83;
      v83 = v84;
      v84 = (v91 ^ v84 & v92)
          + (((v84 >> 2) | (v84 << 30)) ^ ((v84 << 10) | (v84 >> 22)) ^ ((v84 >> 13) | (v84 << 19)))
          + v90;
    }
    while ( v81 < 64 );
    Dst[6] = (v85);
    v93 = 0;
    v94 = v465;
    v503 = (ULONG)(v87);
    *(ULONG *)Dst = v84;
    Dst[4] = (v82);
    Dst[2] = (v83);
    *(ULONGLONG *)((char *)&v503 + 4) = __PAIR64__(v86, v88);
    v503 = ((ULONGLONG)(ULONG)v503) | ((ULONGLONG)(v89) << 32);
    do
    {
      *(ULONG *)((char *)v497 + (long)v93 * 2) += *(ULONG *)&Dst[v93];
      v93 += 2;
    }
    while ( v93 < 16 );
    ++v73;
  }
  while ( v73 < v94 );
  v95 = *(ULONG **)&DestinationString.Length;
  v96 = v497;
  v97 = 0;
  do
  {
    v98 = v97;
    v97 += 4;
    v501[v98 + 3] = *v96;
    v99 = *(ULONG *)v96;
    v96 += 4;
    v501[v98 + 2] = BYTE1(v99);
    v501[v98 + 1] = *(v96 - 2);
    v501[v98] = *(v96 - 1);
  }
  while ( v97 != 32 );
  v100 = 2;
  v101 = (_OWORD *)((char *)v474 + (long)v474[2]);
  v102 = v507;
  do
  {
    v103 = v101[1];
    *v102 = *v101;
    v104 = v101[2];
    v102[1] = v103;
    v105 = v101[3];
    v102[2] = v104;
    v106 = v101[4];
    v102[3] = v105;
    v107 = v101[5];
    v102[4] = v106;
    v108 = v101[6];
    v102[5] = v107;
    v109 = v101[7];
    v101 += 8;
    v102[6] = v108;
    v102 += 8;
    *(v102 - 1) = v109;
    --v100;
  }
  while ( v100 != 0 );
  v110 = 0;
  v111 = dword_14002DBE0;
  v112 = &v510;
  do
  {
    v113 = (UCHAR)*v112;
    ++v110;
    v114 = (UCHAR)*(v112 - 1);
    v112 -= 4;
    *v111++ = (UCHAR)v112[6] | (((UCHAR)v112[5] | ((v113 | (v114 << 8)) << 8)) << 8);
  }
  while ( v110 < 0x40 );
  v115 = v95 + 66;
  RtlFillMemory((__m128 *)&dword_14002DCE0, 0, 0x100u);
  v116 = v95 + 67;
  v117 = (char *)((char *)&dword_14002DCE0 - (char *)(v95 + 66));
  v118 = dword_14002DBE0;
  for ( n = 64; n != 0; --n )
  {
    v120 = &dword_14002DCE0;
    v121 = (unsigned int)v95[2];
    v122 = (unsigned int)*v118 * (ULONGLONG)*v115;
    v469.Length = ((unsigned int)*v118);
    v123 = *(ULONGLONG *)&v469.Length;
    v124 = (unsigned int)dword_14002DCE0 + v122;
    v125 = (unsigned int)(v95[1] * v124);
    v126 = 63;
    v473.Length = (v125);
    v127 = (unsigned int)v125;
    v128 = (unsigned int)v124 + v125 * v121;
    do
    {
      v129 = *v116;
      v130 = *(unsigned int *)&v117[(ULONGLONG)v116++];
      v124 = v130 + v123 * v129 + HIDWORD(v124);
      v128 = (unsigned int)v124 + v127 * *(v116 - 65) + HIDWORD(v128);
      *v120++ = v128;
      --v126;
    }
    while ( v126 != 0 );
    v95 = *(ULONG **)&DestinationString.Length;
    v131 = HIDWORD(v124) + HIDWORD(v128);
    dword_14002DDDC = v131;
    v115 = (unsigned int *)(*(ULONGLONG *)&DestinationString.Length + 264LL);
    if ( (v131 & 0x100000000LL) != 0 )
    {
      v132 = 0;
      v133 = &dword_14002DCE0;
      for ( ii = 64; ii != 0; --ii )
      {
        v135 = (unsigned int)*v133
             - (ULONGLONG)*(unsigned int *)((char *)v133 + (long)(char *)v95 - (char *)&dword_14002DCE0 + 8)
             + v132;
        *v133++ = v135;
        v132 = v135 >> 32;
      }
    }
    ++v118;
    v116 = v115 + 1;
  }
  v469.Length = (8);
  v473.Length = ((char *)v95 - (char *)&unk_14002DCE4);
  KeyHandle = (void *)((char *)v95 - (char *)&unk_14002DDE4);
  do
  {
    RtlFillMemory((__m128 *)&dword_14002DDE0, 0, 0x100u);
    v136 = &dword_14002DCE0;
    for ( jj = 64; jj != 0; --jj )
    {
      v138 = (unsigned int)v95[2];
      v139 = (unsigned int *)&unk_14002DCE4;
      v140 = (unsigned int)*v136;
      v141 = &dword_14002DDE0;
      v142 = 63;
      v143 = (unsigned int)dword_14002DDE0 + v140 * (unsigned int)dword_14002DCE0;
      v144 = (unsigned int)(v95[1] * v143);
      v145 = *(ULONGLONG *)&v473.Length;
      v146 = (unsigned int)(dword_14002DDE0 + v140 * dword_14002DCE0) + v144 * v138;
      do
      {
        v147 = *v139;
        v148 = v139[64];
        ++v139;
        v143 = v148 + v140 * v147 + HIDWORD(v143);
        v146 = (unsigned int)v143 + v144 * *(unsigned int *)((char *)v139 + (long)v145 + 8) + HIDWORD(v146);
        *v141++ = v146;
        --v142;
      }
      while ( v142 != 0 );
      v95 = *(ULONG **)&DestinationString.Length;
      v149 = HIDWORD(v143) + HIDWORD(v146);
      dword_14002DEDC = v149;
      if ( (v149 & 0x100000000LL) != 0 )
      {
        v150 = 0;
        v151 = &dword_14002DDE0;
        for ( kk = 64; kk != 0; --kk )
        {
          v153 = (unsigned int)*v151
               - (ULONGLONG)*(unsigned int *)((char *)v151 + (long)(char *)v95 - (char *)&dword_14002DDE0 + 8)
               + v150;
          *v151++ = v153;
          v150 = v153 >> 32;
        }
      }
      ++v136;
    }
    v154 = &dword_14002DCE0;
    RtlFillMemory((__m128 *)&dword_14002DCE0, 0, 0x100u);
    v155 = &dword_14002DDE0;
    for ( mm = 64; mm != 0; --mm )
    {
      v157 = (unsigned int)v95[2];
      v158 = (unsigned int *)&unk_14002DDE4;
      v159 = (unsigned int)*v155;
      v160 = &dword_14002DCE0;
      v161 = 63;
      v162 = (unsigned int)dword_14002DCE0 + v159 * (unsigned int)dword_14002DDE0;
      v163 = (unsigned int)(v95[1] * v162);
      v164 = KeyHandle;
      v165 = (unsigned int)(dword_14002DCE0 + v159 * dword_14002DDE0) + v163 * v157;
      do
      {
        v166 = *v158;
        v167 = *(v158 - 64);
        ++v158;
        v162 = v167 + v159 * v166 + HIDWORD(v162);
        v165 = (unsigned int)v162 + v163 * *(unsigned int *)((char *)v158 + (ULONGLONG)v164 + 8) + HIDWORD(v165);
        *v160++ = v165;
        --v161;
      }
      while ( v161 != 0 );
      v95 = *(ULONG **)&DestinationString.Length;
      v168 = HIDWORD(v162) + HIDWORD(v165);
      dword_14002DDDC = v168;
      if ( (v168 & 0x100000000LL) != 0 )
      {
        v169 = 64;
        v170 = 0;
        v171 = &dword_14002DCE0;
        do
        {
          v172 = (unsigned int)*v171
               - (ULONGLONG)*(unsigned int *)((char *)v171 + (long)(char *)v95 - (char *)&dword_14002DCE0 + 8)
               + v170;
          *v171++ = v172;
          v170 = v172 >> 32;
          --v169;
        }
        while ( v169 != 0 );
      }
      ++v155;
    }
    --*(ULONGLONG *)&v469.Length;
  }
  while ( *(ULONGLONG *)&v469.Length != 0 );
  RtlFillMemory((__m128 *)&dword_14002DDE0, 0, 0x100u);
  v173 = (unsigned int *)&unk_14002DBE4;
  for ( nn = 64; nn != 0; --nn )
  {
    v175 = (unsigned int)*v154;
    v176 = &dword_14002DDE0;
    v177 = 63;
    v178 = (unsigned int)dword_14002DDE0 + v175 * (unsigned int)dword_14002DBE0[0];
    v179 = (unsigned int)(v95[1] * v178);
    v180 = (unsigned int)(dword_14002DDE0 + v175 * dword_14002DBE0[0]) + v179 * (unsigned int)v95[2];
    do
    {
      v181 = *v173;
      v182 = v173[128];
      ++v173;
      v178 = v182 + v175 * v181 + HIDWORD(v178);
      v180 = (unsigned int)v178
           + v179 * *(unsigned int *)((char *)v173 + (long)(char *)v95 - (char *)&unk_14002DBE4 + 8)
           + HIDWORD(v180);
      *v176++ = v180;
      --v177;
    }
    while ( v177 != 0 );
    v183 = HIDWORD(v178) + HIDWORD(v180);
    dword_14002DEDC = v183;
    if ( (v183 & 0x100000000LL) != 0 )
    {
      v184 = 64;
      v185 = 0;
      v186 = &dword_14002DDE0;
      do
      {
        v187 = (unsigned int)*v186
             - (ULONGLONG)*(unsigned int *)((char *)v186 + (long)(char *)v95 - (char *)&dword_14002DDE0 + 8)
             + v185;
        *v186++ = v187;
        v185 = v187 >> 32;
        --v184;
      }
      while ( v184 != 0 );
    }
    ++v154;
    v173 = (unsigned int *)&unk_14002DBE4;
  }
  v188 = *(ULONGLONG *)&ValueName.Length;
  v189 = v507;
  v190 = (ULONG)(64);
  v191 = 0;
  while ( 1 )
  {
    v190 = (unsigned int)(v190 - 1);
    v192 = dword_14002DBE0[v190 + 128];
    if ( v192 < v95[v190 + 2] )
      break;
    if ( v192 > v95[v190 + 2] || (ULONG)v190 == 0 )
    {
      v193 = 0;
      v194 = &dword_14002DDE0;
      v195 = (char *)v95 - (char *)&dword_14002DDE0;
      for ( i1 = 64; i1 != 0; --i1 )
      {
        v197 = (unsigned int)*v194 - (ULONGLONG)*(unsigned int *)((char *)v194 + (long)v195 + 8) + v193;
        *v194++ = v197;
        v193 = v197 >> 32;
      }
      break;
    }
  }
  v198 = &dword_14002DEDC;
  do
  {
    v199 = *v198;
    v200 = HIBYTE(*v198--);
    *v189 = v200;
    v201 = v189 + 1;
    *v201++ = BYTE2(v199);
    *v201++ = BYTE1(v199);
    *v201 = v199;
    v189 = v201 + 1;
  }
  while ( (LONGLONG)v198 >= (LONGLONG)&dword_14002DDE0 );
  v202 = (ULONGLONG *)&v508;
  v203 = v507[0] | v507[1] ^ 1;
  for ( i2 = 202; i2 != 0; --i2 )
  {
    v205 = *(UCHAR *)v202;
    v202 = (ULONGLONG *)((char *)v202 + 1);
    v203 |= v205 ^ 0xFF;
  }
  if ( ((unsigned int)RtlCompareMemory(v202, v188 + 24, 0x14u) | v203) != 0 )
    return 3221225860LL;
  if ( (unsigned int)RtlCompareMemory((ULONGLONG *)v509, (LONGLONG)v501, 0x20u) != 0 )
    return 3221225860LL;
  v206 = v474;
  v207 = 0;
  if ( v474[4] != 3 )
    return 3221225860LL;
  if ( (v474[3] & 1) != 0 )
  {
    RtlFillMemory(SourceString, 0, 0x100u);
    RtlCopyMemory((char *)SourceString, (char *)v474 + (long)v474[6], v474[7]);
    RtlFillMemory(v513, 0, 0x200u);
    v208 = 0;
    v209 = -1;
    do
      ++v209;
    while ( SourceString[0].m128_i8[v209] != 0 );
    if ( v209 != 0 )
    {
      v210 = SourceString;
      v211 = v513;
      do
      {
        ++v208;
        v211->m128_i16[0] = v210->m128_i8[0];
        v210 = (__m128 *)((char *)v210 + 1);
        v211 = (__m128 *)((char *)v211 + 2);
      }
      while ( v208 < v209 );
    }
    v212 = v206[5];
    if ( v212 == 1 )
    {
      KeyHandle = nullptr;
      RtlInitUnicodeString(&DestinationString, (PCWSTR)(v188 + 1502));
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.RootDirectory = nullptr;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor  = (_OWORD){0};
      v207 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
      if ( v207 < 0 )
        goto LABEL_210;
      PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x118u, 0x5341534Du);
      v214 = PoolWithTag;
      v469.Length = (PoolWithTag);
      if ( byte_14002D960 == 0 && PoolWithTag != nullptr )
        RtlFillMemory(PoolWithTag, 0, 0x118u);
      v215 = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x110u, 0x5341534Du);
      if ( byte_14002D960 == 0 && v215 != nullptr )
        RtlFillMemory(v215, 0, 0x110u);
      v464 = 0;
      v216 = 0;
      v459 = 0;
      if ( v214 != nullptr && v215 != nullptr )
      {
        v207 = ZwQueryKey(KeyHandle, KeyFullInformation, KeyInformation, 0x30u, &v467);
        if ( v207 >= 0 )
        {
          RtlInitUnicodeString(&ValueName, (PCWSTR)(v188 + 1618));
          v207 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, v215, 0x110u, &v467);
          if ( v207 >= 0 )
          {
            _mm_lfence();
            v217 = v215->m128_u32[2];
            if ( v217 <= 4 )
            {
              RtlCopyMemory((char *)&v464, &v215->m128_i8[12], v217);
              RtlFillMemory((__m128 *)Str1, 0, 0x200u);
              v218 = -1;
              do
                ++v218;
              while ( v513[0].m128_i16[v218] != 0 );
              RtlCopyMemory((char *)Str1, (char *)v513, 2 * v218);
              v219 = -1;
              v220 = 0;
              do
                ++v219;
              while ( Str1[v219] != 0 );
              if ( v219 != 0 )
              {
                v221 = Str1;
                do
                {
                  *v221 = towupper(*v221);
                  ++v220;
                  ++v221;
                  v222 = -1;
                  do
                    ++v222;
                  while ( Str1[v222] != 0 );
                }
                while ( v220 < v222 );
              }
              v223 = (const wchar_t *)(v188 + 1630);
              v224 = -1;
              v225 = 0;
              do
                ++v224;
              while ( v223[v224] != 0 );
              if ( wcsncmp(Str1, (const wchar_t *)(v188 + 1630), v224) == 0 )
              {
                v226 = -1;
                v227 = 0;
                v228 = 0;
                do
                  ++v226;
                while ( Str1[v226] != 0 );
                if ( v226 != 0 )
                {
                  v229 = Str1;
                  do
                  {
                    v230 = *v229 == 92;
                    v231 = v228;
                    ++v229;
                    if ( !v230 )
                      v231 = v227;
                    ++v228;
                    v227 = v231;
                  }
                  while ( v228 < v226 );
                }
                v232 = v227 - 1;
                v233 = v227;
                v234 = (int)(v227 - 1);
                if ( (int)(v227 - 1) > 0 )
                {
                  while ( Str1[v234] != 38 )
                  {
                    --v232;
                    if ( --v234 <= 0 )
                      goto LABEL_129;
                  }
                  v233 = v232 + 1;
                  Str1[v232] = 92;
                }
LABEL_129:
                v235 = v227 + 1;
                v236 = 0;
                v237 = -1;
                do
                  ++v237;
                while ( Str1[v237] != 0 );
                if ( v235 < v237 )
                {
                  v238 = &Str1[v235];
                  do
                  {
                    v239 = *v238;
                    v240 = v225;
                    v241 = v235;
                    if ( *v238 == 38 )
                    {
                      ++v236;
                    }
                    else
                    {
                      v225 = v235;
                      if ( v236 == 3 )
                        break;
                    }
                    ++v235;
                    ++v238;
                    v225 = v240;
                    if ( v239 != 38 )
                      v225 = v241;
                  }
                  while ( v235 < v237 );
                }
                v242 = 0;
                if ( (unsigned int)v237 > v225 )
                {
                  v243 = &Str1[(int)v237];
                  while ( *v243 != 38 )
                  {
                    v237 = (ULONG)(v237 - 1);
                    --v243;
                    if ( (unsigned int)v237 <= v225 )
                      goto LABEL_145;
                  }
                  v242 = v237;
                }
LABEL_145:
                RtlFillMemory(SourceString, 0, 0x200u);
                RtlCopyMemory((char *)SourceString, (char *)Str1, 2LL * v233);
                RtlCopyMemory((char *)SourceString + 2 * v233, (char *)&Str1[v225], 2LL * (v242 - v225));
                v244 = 4;
                v245 = Str1;
                v246 = SourceString;
                do
                {
                  v247 = v246[1];
                  *(__m128 *)v245 = *v246;
                  v248 = v246[2];
                  *((__m128 *)v245 + 1) = v247;
                  v249 = v246[3];
                  *((__m128 *)v245 + 2) = v248;
                  v250 = v246[4];
                  *((__m128 *)v245 + 3) = v249;
                  v251 = v246[5];
                  *((__m128 *)v245 + 4) = v250;
                  v252 = v246[6];
                  *((__m128 *)v245 + 5) = v251;
                  v253 = v246[7];
                  v246 += 8;
                  *((__m128 *)v245 + 6) = v252;
                  v245 += 64;
                  *((__m128 *)v245 - 1) = v253;
                  --v244;
                }
                while ( v244 != 0 );
                v216 = 0;
                v223 = (const wchar_t *)(v188 + 1630);
                v225 = 0;
              }
              for ( i3 = 0; i3 < v464; ++i3 )
              {
                v503 = (ULONG)(0);
                *(_OWORD *)Dst  = (_OWORD){0};
                swprintf_s(Dst, 0xAu, L"%d", i3);
                RtlInitUnicodeString(&v473, Dst);
                if ( ZwQueryValueKey(KeyHandle, &v473, KeyValuePartialInformation, v215, 0x110u, &v467) >= 0
                  && v215->m128_i32[2] <= 0x100u )
                {
                  _mm_lfence();
                  RtlFillMemory((__m128 *)v511, 0, 0x200u);
                  RtlCopyMemory((char *)v511, &v215->m128_i8[12], v215->m128_u32[2]);
                  v255 = -1;
                  do
                    ++v255;
                  while ( v511[v255] != 0 );
                  if ( v255 != 0 )
                  {
                    v256 = v511;
                    do
                    {
                      *v256 = towupper(*v256);
                      ++v225;
                      ++v256;
                      v257 = -1;
                      do
                        ++v257;
                      while ( v511[v257] != 0 );
                    }
                    while ( (int)v225 < v257 );
                  }
                  v258 = -1;
                  v225 = 0;
                  do
                    ++v258;
                  while ( v223[v258] != 0 );
                  if ( wcsncmp(v511, v223, v258) == 0 )
                  {
                    v259 = -1;
                    v260 = 0;
                    v261 = 0;
                    do
                      ++v259;
                    while ( v511[v259] != 0 );
                    if ( v259 != 0 )
                    {
                      v262 = v511;
                      do
                      {
                        v230 = *v262 == 92;
                        v263 = v261;
                        ++v262;
                        if ( !v230 )
                          v263 = v260;
                        ++v261;
                        v260 = v263;
                      }
                      while ( v261 < v259 );
                    }
                    v264 = v260 - 1;
                    v265 = v260;
                    v266 = (int)(v260 - 1);
                    if ( (int)(v260 - 1) > 0 )
                    {
                      while ( v511[v266] != 38 )
                      {
                        --v264;
                        if ( --v266 <= 0 )
                          goto LABEL_173;
                      }
                      v265 = v264 + 1;
                      v511[v264] = 92;
                    }
LABEL_173:
                    v267 = v260 + 1;
                    v268 = 0;
                    v269 = -1;
                    do
                      ++v269;
                    while ( v511[v269] != 0 );
                    if ( v267 < v269 )
                    {
                      v270 = &v511[v267];
                      do
                      {
                        v271 = *v270;
                        v272 = v225;
                        v273 = v267;
                        if ( *v270 == 38 )
                        {
                          ++v268;
                        }
                        else
                        {
                          v225 = v267;
                          if ( v268 == 3 )
                            break;
                        }
                        ++v267;
                        ++v270;
                        v225 = v272;
                        if ( v271 != 38 )
                          v225 = v273;
                      }
                      while ( v267 < v269 );
                    }
                    v274 = 0;
                    if ( (unsigned int)v269 > v225 )
                    {
                      v275 = &v511[(int)v269];
                      while ( *v275 != 38 )
                      {
                        v269 = (ULONG)(v269 - 1);
                        --v275;
                        if ( (unsigned int)v269 <= v225 )
                          goto LABEL_189;
                      }
                      v274 = v269;
                    }
LABEL_189:
                    RtlFillMemory(SourceString, 0, 0x200u);
                    RtlCopyMemory((char *)SourceString, (char *)v511, 2LL * v265);
                    RtlCopyMemory((char *)SourceString + 2 * v265, (char *)&v511[v225], 2LL * (v274 - v225));
                    v276 = 4;
                    v277 = v511;
                    v278 = SourceString;
                    do
                    {
                      v279 = v278[1];
                      *(__m128 *)v277 = *v278;
                      v280 = v278[2];
                      *((__m128 *)v277 + 1) = v279;
                      v281 = v278[3];
                      *((__m128 *)v277 + 2) = v280;
                      v282 = v278[4];
                      *((__m128 *)v277 + 3) = v281;
                      v283 = v278[5];
                      *((__m128 *)v277 + 4) = v282;
                      v284 = v278[6];
                      *((__m128 *)v277 + 5) = v283;
                      v285 = v278[7];
                      v278 += 8;
                      *((__m128 *)v277 + 6) = v284;
                      v277 += 64;
                      *((__m128 *)v277 - 1) = v285;
                      --v276;
                    }
                    while ( v276 != 0 );
                    v223 = (const wchar_t *)(v188 + 1630);
                    v225 = 0;
                  }
                  v286 = v511;
                  do
                  {
                    v287 = v286[256];
                    v288 = *v286 - v287;
                    if ( v288 != 0 )
                      break;
                    ++v286;
                  }
                  while ( v287 != 0 );
                  if ( v288 != 0 )
                  {
                    v216 = v459;
                  }
                  else
                  {
                    v289 = v511;
                    do
                    {
                      v290 = *v289;
                      *(wchar_t *)((char *)v289 + (long)v188 - (ULONGLONG)v511 + 412) = *v289;
                      ++v289;
                    }
                    while ( v290 != 0 );
                    v216 = 1;
                    v459 = 1;
                  }
                }
              }
              v214 = *(__m128 **)&v469.Length;
              v207 = v216 == 0 ? 0xC000026A : 0;
            }
          }
        }
      }
      else
      {
        v207 = -1073741801;
        if ( v215 == nullptr )
        {
LABEL_204:
          if ( v214 != nullptr )
            ExFreePoolWithTag(v214, 0x5341534Du);
          v291 = KeyHandle;
LABEL_207:
          if ( v291 != nullptr )
            ZwClose(v291);
          v206 = v474;
LABEL_210:
          if ( v207 < 0 )
            return 3221225860LL;
          goto LABEL_506;
        }
      }
      ExFreePoolWithTag(v215, 0x5341534Du);
      goto LABEL_204;
    }
    if ( v212 == 2 )
    {
      KeyHandle = nullptr;
      RtlInitUnicodeString(&v469, (PCWSTR)(v188 + 1648));
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &v469;
      ObjectAttributes.RootDirectory = nullptr;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor  = (_OWORD){0};
      v207 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
      if ( v207 < 0 )
        goto LABEL_254;
      v293 = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x118u, 0x5341534Du);
      v294 = v293;
      if ( byte_14002D960 == 0 && v293 != nullptr )
        RtlFillMemory(v293, 0, 0x118u);
      v295 = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x110u, 0x5341534Du);
      v296 = v295;
      if ( byte_14002D960 == 0 && v295 != nullptr )
        RtlFillMemory(v295, 0, 0x110u);
      v464 = 0;
      v297 = 0;
      v460 = 0;
      if ( v294 != nullptr && v296 != nullptr )
      {
        v207 = ZwQueryKey(KeyHandle, KeyFullInformation, KeyInformation, 0x30u, &v467);
        if ( v207 >= 0 )
        {
          RtlInitUnicodeString(&DestinationString, (PCWSTR)(v188 + 1618));
          v207 = ZwQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, v296, 0x110u, &v467);
          if ( v207 >= 0 )
          {
            _mm_lfence();
            v298 = v296->m128_u32[2];
            if ( v298 <= 4 )
            {
              RtlCopyMemory((char *)&v464, &v296->m128_i8[12], v298);
              if ( v464 != 0 )
              {
                for ( i4 = 0; i4 < v464; ++i4 )
                {
                  v503 = (ULONG)(0);
                  *(_OWORD *)Dst  = (_OWORD){0};
                  swprintf_s(Dst, 0xAu, L"%d", i4);
                  RtlInitUnicodeString(&ValueName, Dst);
                  if ( ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, v296, 0x110u, &v467) >= 0
                    && v296->m128_i32[2] <= 0x100u )
                  {
                    _mm_lfence();
                    RtlFillMemory(v514, 0, 0x200u);
                    RtlCopyMemory((char *)v514, &v296->m128_i8[12], v296->m128_u32[2]);
                    v300 = 0;
                    v301 = 0;
                    v302 = -1;
                    do
                      ++v302;
                    while ( v514[0].m128_i16[v302] != 0 );
                    if ( v302 != 0 )
                    {
                      v303 = v514;
                      do
                      {
                        ++v300;
                        v230 = v303->m128_i16[0] == 92;
                        v304 = v300;
                        v303 = (__m128 *)((char *)v303 + 2);
                        if ( !v230 )
                          v304 = v301;
                        v301 = v304;
                      }
                      while ( v300 < v302 );
                    }
                    RtlFillMemory(SourceString, 0, 0x200u);
                    RtlCopyMemory((char *)SourceString, (char *)v514 + 2 * v301, 2 * (v302 - v301));
                    v305 = 4;
                    v306 = v514;
                    v307 = SourceString;
                    do
                    {
                      v308 = v307[1];
                      *v306 = *v307;
                      v309 = v307[2];
                      v306[1] = v308;
                      v310 = v307[3];
                      v306[2] = v309;
                      v311 = v307[4];
                      v306[3] = v310;
                      v312 = v307[5];
                      v306[4] = v311;
                      v313 = v307[6];
                      v306[5] = v312;
                      v314 = v307[7];
                      v307 += 8;
                      v306[6] = v313;
                      v306 += 8;
                      v306[-1] = v314;
                      --v305;
                    }
                    while ( v305 != 0 );
                    v315 = v514;
                    do
                    {
                      v316 = v315[-32].m128_u16[0];
                      v317 = v315->m128_u16[0] - v316;
                      if ( v317 != 0 )
                        break;
                      v315 = (__m128 *)((char *)v315 + 2);
                    }
                    while ( v316 != 0 );
                    if ( v317 != 0 )
                    {
                      v297 = v460;
                    }
                    else
                    {
                      v318 = v514;
                      do
                      {
                        v319 = v318->m128_i16[0];
                        *(SHORT *)((char *)&v318[25].m128_i16[6] + v188 - (ULONGLONG)v514) = v318->m128_i16[0];
                        v318 = (__m128 *)((char *)v318 + 2);
                      }
                      while ( v319 != 0 );
                      v297 = 1;
                      v460 = 1;
                    }
                  }
                }
              }
              v207 = v297 == 0 ? 0xC000026A : 0;
            }
          }
        }
      }
      else
      {
        v207 = -1073741801;
        if ( v296 == nullptr )
        {
LABEL_250:
          if ( v294 != nullptr )
            ExFreePoolWithTag(v294, 0x5341534Du);
          if ( KeyHandle != nullptr )
            ZwClose(KeyHandle);
LABEL_254:
          if ( v207 >= 0 )
          {
LABEL_505:
            v206 = v474;
LABEL_506:
            *(ULONG *)(v188 + 408) = v206[5];
            goto LABEL_507;
          }
          v461 = 0;
          DestinationString.Length = (0);
          v320 = 0;
          RtlInitUnicodeString(&v478, (PCWSTR)(v188 + 1772));
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = &v478;
          ObjectAttributes.RootDirectory = nullptr;
          ObjectAttributes.Attributes = 576;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor  = (_OWORD){0};
          v207 = ZwOpenKey((PHANDLE)&DestinationString, 0x20019u, &ObjectAttributes);
          if ( v207 >= 0 )
          {
            v321 = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x118u, 0x5341534Du);
            if ( byte_14002D960 == 0 && v321 != nullptr )
              RtlFillMemory(v321, 0, 0x118u);
            v322 = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x110u, 0x5341534Du);
            if ( byte_14002D960 == 0 && v322 != nullptr )
              RtlFillMemory(v322, 0, 0x110u);
            if ( v321 != nullptr && v322 != nullptr )
            {
              v207 = ZwQueryKey(*(HANDLE *)&DestinationString.Length, KeyFullInformation, KeyInformation, 0x30u, &v464);
              if ( v207 >= 0 )
              {
                v323 = 0;
                v465 = 0;
                if ( v489 != 0 )
                {
                  v324 = 0;
                  do
                  {
                    if ( ZwEnumerateKey(
                           *(HANDLE *)&DestinationString.Length,
                           v323,
                           KeyBasicInformation,
                           v321,
                           0x118u,
                           &v464) >= 0 )
                    {
                      _mm_lfence();
                      v325 = v321->m128_u32[3];
                      if ( v325 <= 0x100 )
                      {
                        RtlFillMemory(SourceString, 0, 0x200u);
                        RtlCopyMemory((char *)SourceString, (char *)&v321[1], v325);
                        RtlInitUnicodeString(&v479, (PCWSTR)SourceString);
                        ObjectAttributes.RootDirectory = *(HANDLE *)&DestinationString.Length;
                        ObjectAttributes.Length = 48;
                        ObjectAttributes.ObjectName = &v479;
                        ObjectAttributes.Attributes = 576;
                        *(_OWORD *)&ObjectAttributes.SecurityDescriptor  = (_OWORD){0};
                        KeyHandle = nullptr;
                        if ( ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) >= 0 )
                        {
                          if ( ZwQueryKey(KeyHandle, KeyFullInformation, v494, 0x30u, &v464) >= 0 )
                          {
                            RtlInitUnicodeString(&v480, (PCWSTR)(v188 + 1856));
                            if ( ZwQueryValueKey(KeyHandle, &v480, KeyValuePartialInformation, v322, 0x110u, &v464) >= 0 )
                            {
                              _mm_lfence();
                              v326 = v322->m128_u32[2];
                              if ( v326 <= 0x100 )
                              {
                                RtlFillMemory(v515, 0, 0x200u);
                                RtlCopyMemory((char *)v515, &v322->m128_i8[12], v326);
                                v327 = v515;
                                do
                                {
                                  v328 = *(USHORT *)((char *)v327->m128_u16 + v188 + 1912 - (ULONGLONG)v515);
                                  v329 = v327->m128_u16[0] - v328;
                                  if ( v329 != 0 )
                                    break;
                                  v327 = (__m128 *)((char *)v327 + 2);
                                }
                                while ( v328 != 0 );
                                if ( v329 == 0 )
                                  goto LABEL_301;
                                v330 = v515;
                                do
                                {
                                  v331 = *(USHORT *)((char *)v330->m128_u16 + v188 + 1930 - (ULONGLONG)v515);
                                  v332 = v330->m128_u16[0] - v331;
                                  if ( v332 != 0 )
                                    break;
                                  v330 = (__m128 *)((char *)v330 + 2);
                                }
                                while ( v331 != 0 );
                                if ( v332 == 0 )
                                  goto LABEL_301;
                                v333 = v515;
                                do
                                {
                                  v334 = *(USHORT *)((char *)v333->m128_u16 + v188 + 1948 - (ULONGLONG)v515);
                                  v335 = v333->m128_u16[0] - v334;
                                  if ( v335 != 0 )
                                    break;
                                  v333 = (__m128 *)((char *)v333 + 2);
                                }
                                while ( v334 != 0 );
                                if ( v335 == 0 )
                                  goto LABEL_301;
                                v336 = v515;
                                do
                                {
                                  v337 = *(USHORT *)((char *)v336->m128_u16 + v188 + 1964 - (ULONGLONG)v515);
                                  v338 = v336->m128_u16[0] - v337;
                                  if ( v338 != 0 )
                                    break;
                                  v336 = (__m128 *)((char *)v336 + 2);
                                }
                                while ( v337 != 0 );
                                if ( v338 == 0 )
                                  goto LABEL_301;
                                v339 = v515;
                                do
                                {
                                  v340 = *(USHORT *)((char *)v339->m128_u16 + v188 + 1978 - (ULONGLONG)v515);
                                  v341 = v339->m128_u16[0] - v340;
                                  if ( v341 != 0 )
                                    break;
                                  v339 = (__m128 *)((char *)v339 + 2);
                                }
                                while ( v340 != 0 );
                                if ( v341 == 0 )
                                  goto LABEL_301;
                                v342 = v515;
                                do
                                {
                                  v343 = *(USHORT *)((char *)v342->m128_u16 + v188 + 1994 - (ULONGLONG)v515);
                                  v344 = v342->m128_u16[0] - v343;
                                  if ( v344 != 0 )
                                    break;
                                  v342 = (__m128 *)((char *)v342 + 2);
                                }
                                while ( v343 != 0 );
                                if ( v344 == 0 )
                                  goto LABEL_301;
                                v345 = v515;
                                do
                                {
                                  v346 = *(USHORT *)((char *)v345->m128_u16 + v188 + 2004 - (ULONGLONG)v515);
                                  v347 = v345->m128_u16[0] - v346;
                                  if ( v347 != 0 )
                                    break;
                                  v345 = (__m128 *)((char *)v345 + 2);
                                }
                                while ( v346 != 0 );
                                if ( v347 == 0 )
                                {
LABEL_301:
                                  v468 = 0;
                                  if ( v495 != 0 )
                                  {
                                    do
                                    {
                                      if ( ZwEnumerateKey(KeyHandle, v324, KeyBasicInformation, v321, 0x118u, &v464) >= 0 )
                                      {
                                        _mm_lfence();
                                        v348 = v321->m128_u32[3];
                                        if ( v348 <= 0x100 )
                                        {
                                          RtlFillMemory(SourceString, 0, 0x200u);
                                          RtlCopyMemory((char *)SourceString, (char *)&v321[1], v348);
                                          RtlInitUnicodeString(&v481, (PCWSTR)SourceString);
                                          ObjectAttributes.RootDirectory = KeyHandle;
                                          ObjectAttributes.Length = 48;
                                          ObjectAttributes.ObjectName = &v481;
                                          ObjectAttributes.Attributes = 576;
                                          ValueName.Length = (0);
                                          *(_OWORD *)&ObjectAttributes.SecurityDescriptor  = (_OWORD){0};
                                          if ( ZwOpenKey((PHANDLE)&ValueName, 0x20019u, &ObjectAttributes) >= 0 )
                                          {
                                            if ( ZwQueryKey(
                                                   *(HANDLE *)&ValueName.Length,
                                                   KeyFullInformation,
                                                   v492,
                                                   0x30u,
                                                   &v464) >= 0 )
                                            {
                                              v349 = 0;
                                              v467 = 0;
                                              if ( v493 != 0 )
                                              {
                                                do
                                                {
                                                  if ( ZwEnumerateKey(
                                                         *(HANDLE *)&ValueName.Length,
                                                         v349,
                                                         KeyBasicInformation,
                                                         v321,
                                                         0x118u,
                                                         &v464) >= 0 )
                                                  {
                                                    _mm_lfence();
                                                    v350 = v321->m128_u32[3];
                                                    if ( v350 <= 0x100 )
                                                    {
                                                      RtlFillMemory(SourceString, 0, 0x200u);
                                                      RtlCopyMemory((char *)SourceString, (char *)&v321[1], v350);
                                                      v351 = 0;
                                                      if ( wcsncmp(
                                                             (const wchar_t *)SourceString,
                                                             (const wchar_t *)(v188 + 1870),
                                                             7u) == 0 )
                                                      {
                                                        RtlInitUnicodeString(&v482, (PCWSTR)SourceString);
                                                        ObjectAttributes.RootDirectory = *(HANDLE *)&ValueName.Length;
                                                        ObjectAttributes.Length = 48;
                                                        ObjectAttributes.ObjectName = &v482;
                                                        ObjectAttributes.Attributes = 576;
                                                        *(_OWORD *)&ObjectAttributes.SecurityDescriptor  = (_OWORD){0};
                                                        v473.Length = (0);
                                                        if ( ZwOpenKey((PHANDLE)&v473, 0x20019u, &ObjectAttributes) >= 0 )
                                                        {
                                                          if ( ZwQueryKey(
                                                                 *(HANDLE *)&v473.Length,
                                                                 KeyFullInformation,
                                                                 v490,
                                                                 0x30u,
                                                                 &v464) < 0 )
                                                            break;
                                                          if ( v491 != 0 )
                                                          {
                                                            do
                                                            {
                                                              if ( ZwEnumerateKey(
                                                                     *(HANDLE *)&v473.Length,
                                                                     v351,
                                                                     KeyBasicInformation,
                                                                     v321,
                                                                     0x118u,
                                                                     &v464) >= 0
                                                                && v321->m128_i32[3] <= 0x100u )
                                                              {
                                                                _mm_lfence();
                                                                RtlFillMemory(SourceString, 0, 0x200u);
                                                                RtlCopyMemory(
                                                                  (char *)SourceString,
                                                                  (char *)&v321[1],
                                                                  v321->m128_u32[3]);
                                                                RtlInitUnicodeString(&v483, (PCWSTR)SourceString);
                                                                ObjectAttributes.RootDirectory = *(HANDLE *)&v473.Length;
                                                                ObjectAttributes.Length = 48;
                                                                ObjectAttributes.ObjectName = &v483;
                                                                ObjectAttributes.Attributes = 576;
                                                                v469.Length = (0);
                                                                *(_OWORD *)&ObjectAttributes.SecurityDescriptor  = (_OWORD){0};
                                                                if ( ZwOpenKey(
                                                                       (PHANDLE)&v469,
                                                                       0x20019u,
                                                                       &ObjectAttributes) >= 0 )
                                                                {
                                                                  RtlInitUnicodeString(
                                                                    (PUNICODE_STRING)Dst,
                                                                    (PCWSTR)(v188 + 1886));
                                                                  if ( ZwQueryValueKey(
                                                                         *(HANDLE *)&v469.Length,
                                                                         (PUNICODE_STRING)Dst,
                                                                         KeyValuePartialInformation,
                                                                         v322,
                                                                         0x110u,
                                                                         &v464) >= 0
                                                                    && v322->m128_i32[2] <= 0x100u )
                                                                  {
                                                                    _mm_lfence();
                                                                    RtlFillMemory(v517, 0, 0x200u);
                                                                    RtlCopyMemory(
                                                                      (char *)v517,
                                                                      &v322->m128_i8[12],
                                                                      v322->m128_u32[2]);
                                                                    v352 = v517;
                                                                    do
                                                                    {
                                                                      v353 = v352[-128].m128_u16[0];
                                                                      v354 = v352->m128_u16[0] - v353;
                                                                      if ( v354 != 0 )
                                                                        break;
                                                                      v352 = (__m128 *)((char *)v352 + 2);
                                                                    }
                                                                    while ( v353 != 0 );
                                                                    if ( v354 == 0 )
                                                                    {
                                                                      v355 = v513;
                                                                      do
                                                                      {
                                                                        v356 = v355->m128_i16[0];
                                                                        *(SHORT *)((char *)&v355[25].m128_i16[6]
                                                                                   + v188
                                                                                   - (ULONGLONG)v513) = v355->m128_i16[0];
                                                                        v355 = (__m128 *)((char *)v355 + 2);
                                                                      }
                                                                      while ( v356 != 0 );
                                                                      v461 = 1;
                                                                    }
                                                                  }
                                                                  ZwClose(*(HANDLE *)&v469.Length);
                                                                }
                                                              }
                                                              ++v351;
                                                            }
                                                            while ( v351 < v491 );
                                                            v349 = v467;
                                                          }
                                                          ZwClose(*(HANDLE *)&v473.Length);
                                                        }
                                                      }
                                                    }
                                                  }
                                                  v467 = ++v349;
                                                }
                                                while ( v349 < v493 );
                                                v324 = v468;
                                              }
                                            }
                                            ZwClose(*(HANDLE *)&ValueName.Length);
                                          }
                                        }
                                      }
                                      v468 = ++v324;
                                    }
                                    while ( v324 < v495 );
                                    v323 = v465;
                                  }
                                  v324 = 0;
                                }
                              }
                            }
                          }
                          ZwClose(KeyHandle);
                        }
                      }
                    }
                    v465 = ++v323;
                  }
                  while ( v323 < v489 );
                  v320 = v461;
                }
                v207 = v320 == 0 ? 0xC000026A : 0;
              }
            }
            else
            {
              v207 = -1073741801;
              if ( v322 == nullptr )
                goto LABEL_340;
            }
            ExFreePoolWithTag(v322, 0x5341534Du);
LABEL_340:
            if ( v321 != nullptr )
              ExFreePoolWithTag(v321, 0x5341534Du);
            v357 = *(void **)&DestinationString.Length;
LABEL_343:
            if ( v357 != nullptr )
              ZwClose(v357);
          }
LABEL_347:
          if ( v207 < 0 )
            return 3221225860LL;
          goto LABEL_505;
        }
      }
      ExFreePoolWithTag(v296, 0x5341534Du);
      goto LABEL_250;
    }
    if ( (v212 & 0xFFFFFFFB) != 0 )
    {
      if ( v212 != 80 )
        return 3221225860LL;
      v462 = 0;
      v473.Length = (0);
      v358 = 0;
      RtlInitUnicodeString((PUNICODE_STRING)Dst, (PCWSTR)(v188 + 1772));
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)Dst;
      ObjectAttributes.RootDirectory = nullptr;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor  = (_OWORD){0};
      v207 = ZwOpenKey((PHANDLE)&v473, 0x20019u, &ObjectAttributes);
      if ( v207 < 0 )
        goto LABEL_347;
      v359 = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x118u, 0x5341534Du);
      v360 = v359;
      if ( byte_14002D960 == 0 && v359 != nullptr )
        RtlFillMemory(v359, 0, 0x118u);
      v361 = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x110u, 0x5341534Du);
      v362 = v361;
      if ( byte_14002D960 == 0 && v361 != nullptr )
        RtlFillMemory(v361, 0, 0x110u);
      if ( v360 != nullptr && v362 != nullptr )
      {
        v207 = ZwQueryKey(*(HANDLE *)&v473.Length, KeyFullInformation, v490, 0x30u, &v464);
        if ( v207 >= 0 )
        {
          v467 = 0;
          if ( v491 != 0 )
          {
            do
            {
              if ( ZwEnumerateKey(*(HANDLE *)&v473.Length, v191, KeyBasicInformation, v360, 0x118u, &v464) >= 0 )
              {
                _mm_lfence();
                v363 = v360->m128_u32[3];
                if ( v363 <= 0x100 )
                {
                  RtlFillMemory(SourceString, 0, 0x200u);
                  v364 = (char *)&v360[1];
                  RtlCopyMemory((char *)SourceString, (char *)&v360[1], v363);
                  RtlInitUnicodeString(&v483, (PCWSTR)SourceString);
                  ObjectAttributes.RootDirectory = *(HANDLE *)&v473.Length;
                  ObjectAttributes.Length = 48;
                  ObjectAttributes.ObjectName = &v483;
                  ObjectAttributes.Attributes = 576;
                  KeyHandle = nullptr;
                  *(_OWORD *)&ObjectAttributes.SecurityDescriptor  = (_OWORD){0};
                  if ( ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) >= 0 )
                  {
                    if ( ZwQueryKey(KeyHandle, KeyFullInformation, v492, 0x30u, &v464) >= 0 )
                    {
                      RtlInitUnicodeString(&v482, (PCWSTR)(v188 + 1856));
                      if ( ZwQueryValueKey(KeyHandle, &v482, KeyValuePartialInformation, v362, 0x110u, &v464) >= 0 )
                      {
                        _mm_lfence();
                        v365 = v362->m128_u32[2];
                        if ( v365 <= 0x100 )
                        {
                          RtlFillMemory(v518, 0, 0x200u);
                          RtlCopyMemory((char *)v518, &v362->m128_i8[12], v365);
                          v366 = v518;
                          do
                          {
                            v367 = *(USHORT *)((char *)v366->m128_u16 + v188 + 2022 - (ULONGLONG)v518);
                            v368 = v366->m128_u16[0] - v367;
                            if ( v368 != 0 )
                              break;
                            v366 = (__m128 *)((char *)v366 + 2);
                          }
                          while ( v367 != 0 );
                          if ( v368 == 0 )
                          {
                            v369 = 0;
                            v468 = 0;
                            if ( v493 != 0 )
                            {
                              do
                              {
                                if ( ZwEnumerateKey(KeyHandle, v369, KeyBasicInformation, v360, 0x118u, &v464) >= 0 )
                                {
                                  _mm_lfence();
                                  v370 = v360->m128_u32[3];
                                  if ( v370 <= 0x100 )
                                  {
                                    RtlFillMemory(SourceString, 0, 0x200u);
                                    RtlCopyMemory((char *)SourceString, v364, v370);
                                    RtlInitUnicodeString(&v481, (PCWSTR)SourceString);
                                    ObjectAttributes.RootDirectory = KeyHandle;
                                    ObjectAttributes.Length = 48;
                                    ObjectAttributes.ObjectName = &v481;
                                    ObjectAttributes.Attributes = 576;
                                    ValueName.Length = (0);
                                    *(_OWORD *)&ObjectAttributes.SecurityDescriptor  = (_OWORD){0};
                                    if ( ZwOpenKey((PHANDLE)&ValueName, 0x20019u, &ObjectAttributes) >= 0 )
                                    {
                                      if ( ZwQueryKey(
                                             *(HANDLE *)&ValueName.Length,
                                             KeyFullInformation,
                                             v494,
                                             0x30u,
                                             &v464) >= 0 )
                                      {
                                        v371 = 0;
                                        v465 = 0;
                                        if ( v495 != 0 )
                                        {
                                          do
                                          {
                                            if ( ZwEnumerateKey(
                                                   *(HANDLE *)&ValueName.Length,
                                                   v371,
                                                   KeyBasicInformation,
                                                   v360,
                                                   0x118u,
                                                   &v464) >= 0 )
                                            {
                                              _mm_lfence();
                                              v372 = v360->m128_u32[3];
                                              if ( v372 <= 0x100 )
                                              {
                                                RtlFillMemory(SourceString, 0, 0x200u);
                                                RtlCopyMemory((char *)SourceString, (char *)&v360[1], v372);
                                                v373 = 0;
                                                if ( wcsncmp(
                                                       (const wchar_t *)SourceString,
                                                       (const wchar_t *)(v188 + 1870),
                                                       7u) == 0 )
                                                {
                                                  RtlInitUnicodeString(&v480, (PCWSTR)SourceString);
                                                  ObjectAttributes.RootDirectory = *(HANDLE *)&ValueName.Length;
                                                  ObjectAttributes.Length = 48;
                                                  ObjectAttributes.ObjectName = &v480;
                                                  ObjectAttributes.Attributes = 576;
                                                  *(_OWORD *)&ObjectAttributes.SecurityDescriptor  = (_OWORD){0};
                                                  DestinationString.Length = (0);
                                                  if ( ZwOpenKey(
                                                         (PHANDLE)&DestinationString,
                                                         0x20019u,
                                                         &ObjectAttributes) >= 0 )
                                                  {
                                                    if ( ZwQueryKey(
                                                           *(HANDLE *)&DestinationString.Length,
                                                           KeyFullInformation,
                                                           KeyInformation,
                                                           0x30u,
                                                           &v464) < 0 )
                                                      break;
                                                    if ( v489 != 0 )
                                                    {
                                                      do
                                                      {
                                                        if ( ZwEnumerateKey(
                                                               *(HANDLE *)&DestinationString.Length,
                                                               v373,
                                                               KeyBasicInformation,
                                                               v360,
                                                               0x118u,
                                                               &v464) >= 0
                                                          && v360->m128_i32[3] <= 0x100u )
                                                        {
                                                          _mm_lfence();
                                                          RtlFillMemory(SourceString, 0, 0x200u);
                                                          RtlCopyMemory(
                                                            (char *)SourceString,
                                                            (char *)&v360[1],
                                                            v360->m128_u32[3]);
                                                          RtlInitUnicodeString(&v479, (PCWSTR)SourceString);
                                                          ObjectAttributes.RootDirectory = *(HANDLE *)&DestinationString.Length;
                                                          ObjectAttributes.Length = 48;
                                                          ObjectAttributes.ObjectName = &v479;
                                                          ObjectAttributes.Attributes = 576;
                                                          *(_OWORD *)&ObjectAttributes.SecurityDescriptor  = (_OWORD){0};
                                                          v469.Length = (0);
                                                          if ( ZwOpenKey((PHANDLE)&v469, 0x20019u, &ObjectAttributes) >= 0 )
                                                          {
                                                            RtlInitUnicodeString(&v478, (PCWSTR)(v188 + 1886));
                                                            if ( ZwQueryValueKey(
                                                                   *(HANDLE *)&v469.Length,
                                                                   &v478,
                                                                   KeyValuePartialInformation,
                                                                   v362,
                                                                   0x110u,
                                                                   &v464) >= 0
                                                              && v362->m128_i32[2] <= 0x100u )
                                                            {
                                                              _mm_lfence();
                                                              RtlFillMemory(v519, 0, 0x200u);
                                                              RtlCopyMemory(
                                                                (char *)v519,
                                                                &v362->m128_i8[12],
                                                                v362->m128_u32[2]);
                                                              v374 = v519;
                                                              do
                                                              {
                                                                v375 = v374[-192].m128_u16[0];
                                                                v376 = v374->m128_u16[0] - v375;
                                                                if ( v376 != 0 )
                                                                  break;
                                                                v374 = (__m128 *)((char *)v374 + 2);
                                                              }
                                                              while ( v375 != 0 );
                                                              if ( v376 == 0 )
                                                              {
                                                                v377 = v513;
                                                                do
                                                                {
                                                                  v378 = v377->m128_i16[0];
                                                                  *(SHORT *)((char *)&v377[25].m128_i16[6]
                                                                             + v188
                                                                             - (ULONGLONG)v513) = v377->m128_i16[0];
                                                                  v377 = (__m128 *)((char *)v377 + 2);
                                                                }
                                                                while ( v378 != 0 );
                                                                v462 = 1;
                                                              }
                                                            }
                                                            ZwClose(*(HANDLE *)&v469.Length);
                                                          }
                                                        }
                                                        ++v373;
                                                      }
                                                      while ( v373 < v489 );
                                                      v371 = v465;
                                                    }
                                                    ZwClose(*(HANDLE *)&DestinationString.Length);
                                                  }
                                                }
                                              }
                                            }
                                            v465 = ++v371;
                                          }
                                          while ( v371 < v495 );
                                          v369 = v468;
                                        }
                                        v364 = (char *)&v360[1];
                                      }
                                      ZwClose(*(HANDLE *)&ValueName.Length);
                                    }
                                  }
                                }
                                v468 = ++v369;
                              }
                              while ( v369 < v493 );
                              v191 = v467;
                            }
                          }
                        }
                      }
                    }
                    ZwClose(KeyHandle);
                  }
                }
              }
              v467 = ++v191;
            }
            while ( v191 < v491 );
            v358 = v462;
          }
          v207 = v358 == 0 ? 0xC000026A : 0;
        }
      }
      else
      {
        v207 = -1073741801;
        if ( v362 == nullptr )
        {
LABEL_412:
          if ( v360 != nullptr )
            ExFreePoolWithTag(v360, 0x5341534Du);
          v357 = *(void **)&v473.Length;
          goto LABEL_343;
        }
      }
      ExFreePoolWithTag(v362, 0x5341534Du);
      goto LABEL_412;
    }
    v463 = 0;
    v473.Length = (0);
    v379 = 0;
    RtlInitUnicodeString((PUNICODE_STRING)Dst, (PCWSTR)(v188 + 1772));
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)Dst;
    ObjectAttributes.RootDirectory = nullptr;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor  = (_OWORD){0};
    v207 = ZwOpenKey((PHANDLE)&v473, 0x20019u, &ObjectAttributes);
    if ( v207 < 0 )
      goto LABEL_210;
    v380 = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x118u, 0x5341534Du);
    v381 = 0;
    v382 = v380;
    if ( byte_14002D960 == 0 && v380 != nullptr )
      RtlFillMemory(v380, 0, 0x118u);
    v383 = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x110u, 0x5341534Du);
    v384 = v383;
    if ( byte_14002D960 == 0 && v383 != nullptr )
      RtlFillMemory(v383, 0, 0x110u);
    if ( v382 != nullptr && v384 != nullptr )
    {
      v207 = ZwQueryKey(*(HANDLE *)&v473.Length, KeyFullInformation, v490, 0x30u, &v464);
      if ( v207 >= 0 )
      {
        v467 = 0;
        if ( v491 != 0 )
        {
          v385 = 0;
          do
          {
            if ( ZwEnumerateKey(*(HANDLE *)&v473.Length, v381, KeyBasicInformation, v382, 0x118u, &v464) >= 0 )
            {
              _mm_lfence();
              v386 = v382->m128_u32[3];
              if ( v386 <= 0x100 )
              {
                RtlFillMemory(SourceString, 0, 0x200u);
                RtlCopyMemory((char *)SourceString, (char *)&v382[1], v386);
                RtlInitUnicodeString(&v483, (PCWSTR)SourceString);
                ObjectAttributes.RootDirectory = *(HANDLE *)&v473.Length;
                ObjectAttributes.Length = 48;
                ObjectAttributes.ObjectName = &v483;
                ObjectAttributes.Attributes = 576;
                *(_OWORD *)&ObjectAttributes.SecurityDescriptor  = (_OWORD){0};
                KeyHandle = nullptr;
                if ( ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) >= 0 )
                {
                  if ( ZwQueryKey(KeyHandle, KeyFullInformation, v492, 0x30u, &v464) >= 0 )
                  {
                    RtlInitUnicodeString(&v482, (PCWSTR)(v188 + 1856));
                    if ( ZwQueryValueKey(KeyHandle, &v482, KeyValuePartialInformation, v384, 0x110u, &v464) >= 0 )
                    {
                      _mm_lfence();
                      v387 = v384->m128_u32[2];
                      if ( v387 <= 0x100 )
                      {
                        RtlFillMemory(v516, 0, 0x200u);
                        RtlCopyMemory((char *)v516, &v384->m128_i8[12], v387);
                        v388 = v516;
                        do
                        {
                          v389 = *(USHORT *)((char *)v388->m128_u16 + v188 + 1912 - (ULONGLONG)v516);
                          v390 = v388->m128_u16[0] - v389;
                          if ( v390 != 0 )
                            break;
                          v388 = (__m128 *)((char *)v388 + 2);
                        }
                        while ( v389 != 0 );
                        if ( v390 == 0 )
                          goto LABEL_461;
                        v391 = v516;
                        do
                        {
                          v392 = *(USHORT *)((char *)v391->m128_u16 + v188 + 1930 - (ULONGLONG)v516);
                          v393 = v391->m128_u16[0] - v392;
                          if ( v393 != 0 )
                            break;
                          v391 = (__m128 *)((char *)v391 + 2);
                        }
                        while ( v392 != 0 );
                        if ( v393 == 0 )
                          goto LABEL_461;
                        v394 = v516;
                        do
                        {
                          v395 = *(USHORT *)((char *)v394->m128_u16 + v188 + 1948 - (ULONGLONG)v516);
                          v396 = v394->m128_u16[0] - v395;
                          if ( v396 != 0 )
                            break;
                          v394 = (__m128 *)((char *)v394 + 2);
                        }
                        while ( v395 != 0 );
                        if ( v396 == 0 )
                          goto LABEL_461;
                        v397 = v516;
                        do
                        {
                          v398 = *(USHORT *)((char *)v397->m128_u16 + v188 + 1964 - (ULONGLONG)v516);
                          v399 = v397->m128_u16[0] - v398;
                          if ( v399 != 0 )
                            break;
                          v397 = (__m128 *)((char *)v397 + 2);
                        }
                        while ( v398 != 0 );
                        if ( v399 == 0 )
                          goto LABEL_461;
                        v400 = v516;
                        do
                        {
                          v401 = *(USHORT *)((char *)v400->m128_u16 + v188 + 1978 - (ULONGLONG)v516);
                          v402 = v400->m128_u16[0] - v401;
                          if ( v402 != 0 )
                            break;
                          v400 = (__m128 *)((char *)v400 + 2);
                        }
                        while ( v401 != 0 );
                        if ( v402 == 0 )
                          goto LABEL_461;
                        v403 = v516;
                        do
                        {
                          v404 = *(USHORT *)((char *)v403->m128_u16 + v188 + 1994 - (ULONGLONG)v516);
                          v405 = v403->m128_u16[0] - v404;
                          if ( v405 != 0 )
                            break;
                          v403 = (__m128 *)((char *)v403 + 2);
                        }
                        while ( v404 != 0 );
                        if ( v405 == 0 )
                          goto LABEL_461;
                        v406 = v516;
                        do
                        {
                          v407 = *(USHORT *)((char *)v406->m128_u16 + v188 + 2004 - (ULONGLONG)v516);
                          v408 = v406->m128_u16[0] - v407;
                          if ( v408 != 0 )
                            break;
                          v406 = (__m128 *)((char *)v406 + 2);
                        }
                        while ( v407 != 0 );
                        if ( v408 == 0 )
                        {
LABEL_461:
                          v468 = 0;
                          if ( v493 != 0 )
                          {
                            do
                            {
                              if ( ZwEnumerateKey(KeyHandle, v385, KeyBasicInformation, v382, 0x118u, &v464) >= 0 )
                              {
                                _mm_lfence();
                                v409 = v382->m128_u32[3];
                                if ( v409 <= 0x100 )
                                {
                                  RtlFillMemory(SourceString, 0, 0x200u);
                                  RtlCopyMemory((char *)SourceString, (char *)&v382[1], v409);
                                  RtlInitUnicodeString(&v481, (PCWSTR)SourceString);
                                  ObjectAttributes.RootDirectory = KeyHandle;
                                  ObjectAttributes.Length = 48;
                                  ObjectAttributes.ObjectName = &v481;
                                  ObjectAttributes.Attributes = 576;
                                  ValueName.Length = (0);
                                  *(_OWORD *)&ObjectAttributes.SecurityDescriptor  = (_OWORD){0};
                                  if ( ZwOpenKey((PHANDLE)&ValueName, 0x20019u, &ObjectAttributes) >= 0 )
                                  {
                                    if ( ZwQueryKey(
                                           *(HANDLE *)&ValueName.Length,
                                           KeyFullInformation,
                                           v494,
                                           0x30u,
                                           &v464) >= 0 )
                                    {
                                      v410 = 0;
                                      v465 = 0;
                                      if ( v495 != 0 )
                                      {
                                        do
                                        {
                                          if ( ZwEnumerateKey(
                                                 *(HANDLE *)&ValueName.Length,
                                                 v410,
                                                 KeyBasicInformation,
                                                 v382,
                                                 0x118u,
                                                 &v464) >= 0 )
                                          {
                                            _mm_lfence();
                                            v411 = v382->m128_u32[3];
                                            if ( v411 <= 0x100 )
                                            {
                                              RtlFillMemory(SourceString, 0, 0x200u);
                                              RtlCopyMemory((char *)SourceString, (char *)&v382[1], v411);
                                              v412 = 0;
                                              if ( wcsncmp(
                                                     (const wchar_t *)SourceString,
                                                     (const wchar_t *)(v188 + 1870),
                                                     7u) == 0 )
                                              {
                                                RtlInitUnicodeString(&v480, (PCWSTR)SourceString);
                                                ObjectAttributes.RootDirectory = *(HANDLE *)&ValueName.Length;
                                                ObjectAttributes.Length = 48;
                                                ObjectAttributes.ObjectName = &v480;
                                                ObjectAttributes.Attributes = 576;
                                                *(_OWORD *)&ObjectAttributes.SecurityDescriptor  = (_OWORD){0};
                                                DestinationString.Length = (0);
                                                if ( ZwOpenKey((PHANDLE)&DestinationString, 0x20019u, &ObjectAttributes) >= 0 )
                                                {
                                                  if ( ZwQueryKey(
                                                         *(HANDLE *)&DestinationString.Length,
                                                         KeyFullInformation,
                                                         KeyInformation,
                                                         0x30u,
                                                         &v464) < 0 )
                                                    break;
                                                  if ( v489 != 0 )
                                                  {
                                                    do
                                                    {
                                                      if ( ZwEnumerateKey(
                                                             *(HANDLE *)&DestinationString.Length,
                                                             v412,
                                                             KeyBasicInformation,
                                                             v382,
                                                             0x118u,
                                                             &v464) >= 0
                                                        && v382->m128_i32[3] <= 0x100u )
                                                      {
                                                        _mm_lfence();
                                                        RtlFillMemory(SourceString, 0, 0x200u);
                                                        RtlCopyMemory(
                                                          (char *)SourceString,
                                                          (char *)&v382[1],
                                                          v382->m128_u32[3]);
                                                        RtlInitUnicodeString(&v479, (PCWSTR)SourceString);
                                                        ObjectAttributes.RootDirectory = *(HANDLE *)&DestinationString.Length;
                                                        ObjectAttributes.Length = 48;
                                                        ObjectAttributes.ObjectName = &v479;
                                                        ObjectAttributes.Attributes = 576;
                                                        v469.Length = (0);
                                                        *(_OWORD *)&ObjectAttributes.SecurityDescriptor  = (_OWORD){0};
                                                        if ( ZwOpenKey((PHANDLE)&v469, 0x20019u, &ObjectAttributes) >= 0 )
                                                        {
                                                          RtlInitUnicodeString(&v478, (PCWSTR)(v188 + 1886));
                                                          if ( ZwQueryValueKey(
                                                                 *(HANDLE *)&v469.Length,
                                                                 &v478,
                                                                 KeyValuePartialInformation,
                                                                 v384,
                                                                 0x110u,
                                                                 &v464) >= 0
                                                            && v384->m128_i32[2] <= 0x100u )
                                                          {
                                                            _mm_lfence();
                                                            RtlFillMemory(v520, 0, 0x200u);
                                                            RtlCopyMemory(
                                                              (char *)v520,
                                                              &v384->m128_i8[12],
                                                              v384->m128_u32[2]);
                                                            v413 = v520;
                                                            do
                                                            {
                                                              v414 = v413[-224].m128_u16[0];
                                                              v415 = v413->m128_u16[0] - v414;
                                                              if ( v415 != 0 )
                                                                break;
                                                              v413 = (__m128 *)((char *)v413 + 2);
                                                            }
                                                            while ( v414 != 0 );
                                                            if ( v415 == 0 )
                                                            {
                                                              v416 = v513;
                                                              do
                                                              {
                                                                v417 = v416->m128_i16[0];
                                                                *(SHORT *)((char *)&v416[25].m128_i16[6]
                                                                           + v188
                                                                           - (ULONGLONG)v513) = v416->m128_i16[0];
                                                                v416 = (__m128 *)((char *)v416 + 2);
                                                              }
                                                              while ( v417 != 0 );
                                                              v463 = 1;
                                                            }
                                                          }
                                                          ZwClose(*(HANDLE *)&v469.Length);
                                                        }
                                                      }
                                                      ++v412;
                                                    }
                                                    while ( v412 < v489 );
                                                    v410 = v465;
                                                  }
                                                  ZwClose(*(HANDLE *)&DestinationString.Length);
                                                }
                                              }
                                            }
                                          }
                                          v465 = ++v410;
                                        }
                                        while ( v410 < v495 );
                                        v385 = v468;
                                      }
                                    }
                                    ZwClose(*(HANDLE *)&ValueName.Length);
                                  }
                                }
                              }
                              v468 = ++v385;
                            }
                            while ( v385 < v493 );
                            v381 = v467;
                          }
                          v385 = 0;
                        }
                      }
                    }
                  }
                  ZwClose(KeyHandle);
                }
              }
            }
            v467 = ++v381;
          }
          while ( v381 < v491 );
          v379 = v463;
        }
        v207 = v379 == 0 ? 0xC000026A : 0;
      }
    }
    else
    {
      v207 = -1073741801;
      if ( v384 == nullptr )
        goto LABEL_500;
    }
    ExFreePoolWithTag(v384, 0x5341534Du);
LABEL_500:
    if ( v382 != nullptr )
      ExFreePoolWithTag(v382, 0x5341534Du);
    v291 = *(void **)&v473.Length;
    goto LABEL_207;
  }
LABEL_507:
  if ( (v206[3] & 2) != 0 )
  {
    RtlFillMemory(v506, 0, 0x40u);
    RtlCopyMemory((char *)v506, (char *)v206 + (long)v206[8], v206[9]);
    RtlFillMemory(&v484, 0, 0x40u);
    v469.Length = (_mm_load_si128((const __m128i *)&xmmword_140024090).m128i_u32[0]);
    cpuinfo[0] = 0x80000000LL;
    v419 = 0x80000000;
    __cpuid(cpuinfo, cpuinfo_leaf);
    *(ULONG *)(&v469.MaximumLength + 1) = cpuinfo[1];
    v424 = cpuinfo[0];
    v469.Buffer = (PWSTR)__PAIR64__(cpuinfo[3], cpuinfo[2]);
    if ( (unsigned int)cpuinfo[0] >= 0x80000000 )
    {
      do
      {
        __cpuid(cpuinfo, (int)(v419));
        v469.Length = (cpuinfo[0]);
        *(ULONG *)(&v469.MaximumLength + 1) = cpuinfo[1];
        v469.Buffer = (PWSTR)__PAIR64__(cpuinfo[3], cpuinfo[2]);
        switch ( v419 )
        {
          case 0x80000002:
            v484 = *(__m128 *)&v469;
            break;
          case 0x80000003:
            v485 = v469;
            break;
          case 0x80000004:
            v486 = v469;
            break;
          default:
            break;
        }
        ++v419;
      }
      while ( v419 <= v424 );
    }
    v430 = &v484;
    while ( 1 )
    {
      v431 = v430->m128_i8[0];
      if ( v430->m128_i8[0] != v430[79].m128_i8[0] )
        break;
      v430 = (__m128 *)((char *)v430 + 1);
      if ( v431 == 0 )
      {
        v432 = 0;
        goto LABEL_521;
      }
    }
    v432 = v430->m128_i8[0] < (unsigned int)v430[79].m128_i8[0] ? -1 : 1;
LABEL_521:
    if ( v432 != 0 )
    {
      v207 = -1073741206;
    }
    else
    {
      v207 = 0;
      v433 = v485;
      *(__m128 *)(v188 + 344) = v484;
      v434 = v486;
      *(struct _UNICODE_STRING *)(v188 + 360) = v433;
      v435 = v487;
      *(struct _UNICODE_STRING *)(v188 + 376) = v434;
      *(_OWORD *)(v188 + 392) = v435;
    }
  }
  if ( v207 < 0 )
    return 3221225860LL;
  v436 = v477;
  v437 = sub_140002568(v188, v477);
  v438 = -1073741811;
  if ( ((a5 - 16) & 0xFFE7) == 0 && a5 != 40 )
  {
    *(UCHAR *)(v437 + 76) = 0;
    *(UCHAR *)(v437 + 18) = 0;
    switch ( v436 )
    {
      case 0:
        v230 = *(ULONG *)(v188 + 2564) == 0;
        *(UCHAR *)(v437 + 17) = 0;
        if ( !v230 )
        {
          v439 = v475;
          v440 = v476;
          v441 = v475;
          *(ULONG *)(v437 + 20) = 1;
          *(ULONG *)(v437 + 28) = 6;
          *(ULONG *)(v437 + 24) = 11;
          *(ULONGLONG *)(v437 + 32) = 66;
          v442 = sub_14001D234(v188, v437, v440, v441, *(UCHAR *)(v188 + 2596), a5);
          goto LABEL_554;
        }
        *(ULONGLONG *)(v437 + 20) = 1;
        *(ULONG *)(v437 + 28) = 5;
        *(ULONG *)(v437 + 36) = 0;
        v443 = DetectBoardAndLoadVolLim();
        v444 = 0x10000;
        if ( v443 != 0 )
        {
          v445 = (COERCE_UNSIGNED_INT((float)v443));
          *(float *)&v445 = (float)((float)v443 * 2.3025849) / 2000.0;
          v446 = sub_140020E60(v445);
          v444 = (int)(float)(*(float *)&v446 * 65536.0);
        }
        if ( (*(ULONG *)(v188 + 2908) & 1) != 0 )
        {
          v447 = *(UCHAR *)(32LL * *(UCHAR *)(v188 + 2596) + v188 + 2632);
          if ( v447 == 2 )
          {
LABEL_537:
            v457 = a5;
            v455 = v444;
            *(ULONG *)(v437 + 28) = 7;
            v449 = *(UCHAR *)(v188 + 2596);
            v453 = 0;
LABEL_538:
            v439 = v475;
            v440 = v476;
            v442 = sub_14001DA50(v188, v437, v476, v475, v449, v453, v455, v457);
            goto LABEL_554;
          }
          if ( *(ULONG *)(v188 + 2904) == 0 )
          {
            if ( v447 == 4 )
            {
              v439 = v475;
              v440 = v476;
              v448 = v475;
              *(ULONG *)(v437 + 28) = 9;
              *(UCHAR *)(v437 + 18) = 1;
              v442 = sub_14001C328(v188, v437, v440, v448, *(UCHAR *)(v188 + 2596), v444, a5);
              goto LABEL_554;
            }
            goto LABEL_537;
          }
        }
        else if ( *(ULONG *)(v188 + 2904) == 0
               && *(UCHAR *)(32LL * *(UCHAR *)(v188 + 2596) + v188 + 2632) == 4 )
        {
          v439 = v475;
          v440 = v476;
          v450 = v475;
          *(ULONG *)(v437 + 28) = 7;
          *(UCHAR *)(v437 + 18) = 1;
          v442 = sub_14001BC9C(v188, v437, v440, v450, *(UCHAR *)(v188 + 2596), v444, a5);
          goto LABEL_554;
        }
        v451 = *(UCHAR *)(v188 + 2596);
        v458 = a5;
        v456 = v444;
        goto LABEL_552;
      case 1:
        *(ULONGLONG *)(v437 + 20) = 2;
        *(ULONG *)(v437 + 28) = 15;
        *(ULONG *)(v437 + 36) = 10;
        *(UCHAR *)(v437 + 17) = 0;
        if ( (*(ULONG *)(v188 + 2908) & 2) != 0
          && *(UCHAR *)(32LL * *(UCHAR *)(v188 + 2597) + v188 + 2632) == 2 )
        {
          v457 = a5;
          v455 = 0x10000;
          *(ULONG *)(v437 + 28) = 17;
          v449 = *(UCHAR *)(v188 + 2597);
          v453 = 1;
          goto LABEL_538;
        }
        goto LABEL_551;
      case 2:
        v458 = a5;
        v456 = 0x10000;
        *(ULONGLONG *)(v437 + 20) = 9;
        *(ULONG *)(v437 + 28) = 54;
        *(ULONG *)(v437 + 36) = 49;
        *(UCHAR *)(v437 + 17) = 1;
        v454 = *(UCHAR *)(v188 + 2796);
        ResultLength = 1;
LABEL_553:
        v439 = v475;
        v440 = v476;
        v442 = sub_14001CA94(v188, v437, v476, v475, ResultLength, v454, v456, v458);
LABEL_554:
        v438 = v442;
        if ( v442 >= 0 )
        {
          *(UCHAR *)v437 = 1;
          *(ULONGLONG *)(v437 + 56) = v440;
          *(ULONGLONG *)(v437 + 64) = v439;
          *(ULONG *)(v437 + 72) = (USHORT)a5;
        }
        return v438;
      case 3:
        *(ULONGLONG *)(v437 + 20) = 3;
        *(ULONG *)(v437 + 28) = 23;
        *(ULONG *)(v437 + 36) = 18;
        *(UCHAR *)(v437 + 17) = 1;
LABEL_551:
        v451 = *(UCHAR *)(v188 + 2597);
        v458 = a5;
        v456 = 0x10000;
LABEL_552:
        v454 = v451;
        ResultLength = 0;
        goto LABEL_553;
      default:
        break;
    }
  }
  return v438;
}


// ===== sub_140005F2C @ 0x140005f2c =====
LONGLONG __fastcall sub_140005F2C(ULONGLONG *Argument2, int a2)
{
  LONGLONG v4; // rax
  LONGLONG result; // rax

  v4 = sub_140002568((LONGLONG)Argument2, a2);
  if ( *(UCHAR *)(v4 + 76) == 0 )
    return 0;
  result = sub_140002768((LONGLONG)Argument2, a2, *(ULONGLONG *)(v4 + 56), *(ULONGLONG *)(v4 + 64), *(USHORT *)(v4 + 72));
  _mm_lfence();
  if ( (int)result >= 0 )
    return sub_1400026B4(Argument2, a2);
  return result;
}


// ===== sub_140005F84 @ 0x140005f84 =====
LONGLONG __fastcall sub_140005F84(ULONG *Argument2, int a2, char a3)
{
  LONGLONG v6; // rax
  LONGLONG v7; // rsi
  char v8; // al
  char v9; // bp
  int v10; // eax
  void *v11; // rcx
  ULONG *v12; // rbp
  ULONG *v13; // r15
  bool v14; // cf
  int v15; // edx
  LONGLONG v16; // rbx
  ULONGLONG Argument1[6]; // [rsp+20h] [rbp-48h] BYREF

  v6 = sub_140002568((LONGLONG)Argument2, a2);
  v7 = v6;
  if ( *(UCHAR *)v6 != 0 )
  {
    if ( a3 != 0 )
    {
      v8 = 1;
    }
    else
    {
      *(ULONGLONG *)(v6 + 56) = 0;
      *(ULONGLONG *)(v6 + 64) = 0;
      v8 = 0;
    }
    *(UCHAR *)(v7 + 76) = v8;
    if ( a2 != 0 )
    {
      if ( a2 != 1 || (Argument2[727] & 2) == 0 )
        goto LABEL_7;
    }
    else if ( (Argument2[727] & 1) == 0 )
    {
LABEL_7:
      v9 = 0;
      goto LABEL_8;
    }
    v9 = 1;
LABEL_8:
    memset(Argument1, 0, sizeof(Argument1));
    Argument1[0] = (ULONG)(48);
    v10 = sub_140017AC8((LONGLONG)Argument2, a2);
    v11 = *((void **)Argument2 + 1);
    Argument1[0] = ((ULONGLONG)(ULONG)Argument1[0]) | ((ULONGLONG)(v10) << 32);
    Argument1[1] = (ULONG)(2);
    ExNotifyCallback(v11, Argument1, Argument2);
    --Argument2[884];
    if ( *(UCHAR *)(v7 + 16) == 0 )
    {
LABEL_35:
      v16 = *(ULONGLONG *)(v7 + 8);
      *(ULONGLONG *)(v7 + 8) = 0;
      *(UCHAR *)(v7 + 16) = 0;
      (*((void (__fastcall **)(ULONGLONG, LONGLONG))Argument2 + 282))(*((ULONGLONG *)Argument2 + 270), v16);
      (*((void (__fastcall **)(ULONGLONG, LONGLONG))Argument2 + 280))(*((ULONGLONG *)Argument2 + 270), v16);
      *(UCHAR *)v7 = 0;
      *(ULONGLONG *)(v7 + 20) = 0;
      return 0;
    }
    sub_14001A740((LONGLONG)Argument2, *(ULONG *)(v7 + 36), 0);
    (*((void (__fastcall **)(ULONGLONG, ULONGLONG, ULONGLONG))Argument2 + 283))(
      *((ULONGLONG *)Argument2 + 270),
      *(ULONGLONG *)(v7 + 8),
      0);
    sub_14001A4BC((LONGLONG)Argument2, *(ULONG *)(v7 + 36));
    if ( a2 == 0 && Argument2[641] != 0 )
    {
      v12 = Argument2 + 746;
      if ( Argument2[746] < 0x3013000u )
        HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 32), 1);
      HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 32) - 4, 0);
      HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 32) - 3, 2);
      HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 32) - 2, 2);
      HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 32) - 1, 0);
      v13 = Argument2 + 746;
      if ( *v12 < 0x3013000u
        || (HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 32), 1), v13 = Argument2 + 746, *v12 < 0x3013000u) )
      {
        HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 28), 1);
        v12 = v13;
      }
      HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 36), 0);
      HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 36) + 1, 0);
      HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 36) + 2, 2);
      HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 36) + 3, 2);
      HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 36) + 4, 2);
      HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 36) + 5, 0);
      v14 = *v12 < 0x3013000u;
      goto LABEL_33;
    }
    if ( *(UCHAR *)(v7 + 18) != 0 )
    {
      if ( v9 != 0 )
      {
        if ( Argument2[746] < 0x3013000u )
          HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 28), 1);
        HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 36), 0);
        HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 36) + 1, 0);
        HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 36) + 2, 0);
        HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 36) + 3, 0);
        HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 36) + 4, 2);
        HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 36) + 5, 2);
        HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 36) + 6, 2);
        HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 36) + 7, 2);
        v15 = *(ULONG *)(v7 + 36) + 8;
LABEL_32:
        HdaSetStreamFormat((LONGLONG)Argument2, v15, 0);
        v14 = Argument2[746] < 0x3013000u;
LABEL_33:
        if ( !v14 )
          HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 28), 1);
        goto LABEL_35;
      }
    }
    else if ( v9 == 0 )
    {
      if ( Argument2[746] < 0x3013000u )
        HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 28), 1);
      HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 36), 0);
      HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 36) + 1, 0);
      HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 36) + 2, 2);
      HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 36) + 3, 2);
      v15 = *(ULONG *)(v7 + 36) + 4;
      goto LABEL_32;
    }
    if ( Argument2[746] < 0x3013000u )
      HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 28), 1);
    HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 36), 0);
    HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 36) + 1, 0);
    HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 36) + 2, 0);
    HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 36) + 3, 2);
    HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 36) + 4, 2);
    HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 36) + 5, 2);
    v15 = *(ULONG *)(v7 + 36) + 6;
    goto LABEL_32;
  }
  return 0;
}


// ===== sub_140006400 @ 0x140006400 =====
NTSTATUS __fastcall sub_140006400(LONGLONG a1, unsigned int a2)
{
  union _LARGE_INTEGER Interval; // [rsp+40h] [rbp+18h] BYREF

  Interval.QuadPart = -10LL * a2;
  return KeDelayExecutionThread(0, 0, &Interval);
}


// ===== sub_14000642C @ 0x14000642c =====
void __fastcall sub_14000642C(LONGLONG a1, int a2)
{
  *(ULONG *)(a1 + 2896) = a2;
}


// ===== sub_140006434 @ 0x140006434 =====
void __fastcall sub_140006434(ULONG *a1, int a2)
{
  *a1 = a2;
}


// ===== sub_140006438 @ 0x140006438 =====
bool __fastcall sub_140006438(LONGLONG a1, int a2)
{
  int v3; // eax

  v3 = HdaRegRead32(a1, 4u);
  return (v3 & ((a2 | (a2 << 8)) << 16)) == (a2 | (a2 << 8)) << 16 && ((a2 | (a2 << 8)) & v3) == 0;
}


// ===== HdaDspCorePowerDown @ 0x14000647c =====
LONGLONG __fastcall HdaDspCorePowerDown(LONGLONG a1, int a2)
{
  int v4; // eax
  int v5; // ebx

  v4 = HdaRegRead32(a1, 4u);
  HdaRegWrite32(a1, 4u, v4 & ~(a2 << 16));
  v5 = WaitForPowerCondition(a1, (int *)(((struct CSAUDIO_CONTEXT *)a1)->u32HdaRegOffset + 4LL), 0, a2 << 24, 0x1F4u, 0xC350u);
  if ( v5 < 0 )
    DbgPrint("error: %s: timeout on HDA_DSP_REG_ADSPCS read\n", "hda_dsp_core_power_down");
  return (unsigned int)v5;
}


// ===== HdaDspCorePowerUp @ 0x140006504 =====
LONGLONG __fastcall HdaDspCorePowerUp(LONGLONG a1, int a2)
{
  char **v2; // r8
  _OWORD v3; // xmm0
  LONGLONG v4; // rsi
  char *v5; // r13
  _OWORD *v6; // rax
  _OWORD v7; // xmm1
  LONGLONG v8; // rdx
  _OWORD *v9; // rcx
  _OWORD v10; // xmm1
  _OWORD v11; // xmm0
  _OWORD v12; // xmm1
  _OWORD v13; // xmm0
  _OWORD v14; // xmm1
  _OWORD v15; // xmm0
  _OWORD v16; // xmm1
  unsigned int v17; // ebx
  unsigned int v18; // edi
  char *v19; // r12
  unsigned int v20; // r14d
  int v21; // ecx
  char v22; // r14
  int *v23; // r9
  int i; // r8d
  LONGLONG v25; // rcx
  unsigned int *v26; // r9
  LONGLONG j; // r10
  unsigned int v28; // ecx
  unsigned int v29; // edx
  LONGLONG v30; // r11
  unsigned int v31; // edi
  unsigned int v32; // esi
  unsigned int v33; // r10d
  unsigned int v34; // ebx
  unsigned int v35; // r13d
  unsigned int v36; // r15d
  unsigned int v37; // r12d
  unsigned int v38; // r9d
  unsigned int v39; // r8d
  int v40; // eax
  unsigned int v41; // ecx
  int v42; // ecx
  LONGLONG v43; // rcx
  int v44; // ebx
  int v45; // r10d
  int *v46; // r11
  char *v47; // r8
  int k; // r9d
  LONGLONG v49; // rcx
  unsigned int *v50; // r9
  LONGLONG m; // r11
  unsigned int v52; // ecx
  unsigned int v53; // edx
  LONGLONG v54; // rdi
  unsigned int v55; // esi
  unsigned int v56; // r15d
  unsigned int v57; // r11d
  unsigned int v58; // r14d
  unsigned int v59; // r12d
  unsigned int v60; // r13d
  unsigned int v61; // r9d
  unsigned int v62; // ebx
  unsigned int v63; // r8d
  int v64; // eax
  int v65; // ecx
  LONGLONG v66; // rcx
  int v67; // r12d
  int v68; // edi
  LONGLONG v69; // rbx
  int v70; // r10d
  int *v71; // rbx
  int n; // r11d
  LONGLONG v73; // rdx
  unsigned int *v74; // r9
  LONGLONG ii; // r11
  unsigned int v76; // ecx
  unsigned int v77; // edx
  LONGLONG v78; // rbx
  unsigned int v79; // edi
  unsigned int v80; // r14d
  unsigned int v81; // r11d
  unsigned int v82; // r12d
  unsigned int v83; // r9d
  unsigned int v84; // r15d
  unsigned int v85; // r13d
  unsigned int v86; // esi
  unsigned int v87; // r8d
  int v88; // eax
  int v89; // ecx
  LONGLONG v90; // rcx
  UCHAR *v91; // rdx
  int v92; // r8d
  LONGLONG v93; // rcx
  int v94; // eax
  LONGLONG v95; // rdx
  _OWORD *v96; // rcx
  _OWORD *v97; // rax
  _OWORD v98; // xmm1
  _OWORD v99; // xmm0
  _OWORD v100; // xmm1
  _OWORD v101; // xmm0
  _OWORD v102; // xmm1
  _OWORD v103; // xmm0
  _OWORD v104; // xmm1
  unsigned int v105; // r8d
  int *v106; // r9
  char *v107; // rdx
  int v108; // eax
  int v109; // ecx
  unsigned int *v110; // r14
  unsigned int *v111; // r9
  char *v112; // r11
  int *v113; // r10
  LONGLONG jj; // r15
  LONGLONG v115; // rbx
  LONGLONG v116; // r8
  int *v117; // r14
  ULONGLONG v118; // r8
  LONGLONG v119; // rax
  LONGLONG v120; // r13
  ULONGLONG v121; // rdx
  LONGLONG v122; // rax
  LONGLONG v123; // rcx
  ULONGLONG v124; // rdx
  LONGLONG v125; // rdx
  LONGLONG v126; // r11
  int *v127; // r8
  LONGLONG v128; // rdx
  int *v129; // r10
  LONGLONG mm; // r14
  unsigned int *v131; // r9
  LONGLONG v132; // r12
  int *v133; // r11
  LONGLONG v134; // r13
  ULONGLONG v135; // r8
  LONGLONG v136; // rax
  LONGLONG v137; // r15
  ULONGLONG v138; // rdx
  LONGLONG v139; // rcx
  LONGLONG v140; // rax
  ULONGLONG v141; // rdx
  LONGLONG v142; // rdx
  LONGLONG v143; // r11
  int *v144; // r8
  LONGLONG v145; // rdx
  int *v146; // rdi
  int *v147; // r10
  LONGLONG nn; // r14
  unsigned int *v149; // r9
  LONGLONG v150; // r12
  int *v151; // r11
  LONGLONG v152; // r15
  ULONGLONG v153; // r8
  LONGLONG v154; // rax
  LONGLONG v155; // r13
  ULONGLONG v156; // rdx
  LONGLONG v157; // rcx
  LONGLONG v158; // rax
  ULONGLONG v159; // rdx
  LONGLONG v160; // rdx
  LONGLONG v161; // r11
  int *v162; // r8
  LONGLONG v163; // rdx
  LONGLONG i1; // r14
  int *v165; // r11
  LONGLONG v166; // r12
  unsigned int *v167; // r9
  LONGLONG v168; // r13
  ULONGLONG v169; // r8
  LONGLONG v170; // rax
  LONGLONG v171; // r15
  ULONGLONG v172; // rdx
  LONGLONG v173; // rcx
  LONGLONG v174; // rax
  ULONGLONG v175; // rdx
  LONGLONG v176; // r11
  LONGLONG v177; // rdx
  int *v178; // r8
  LONGLONG v179; // rdx
  LONGLONG v180; // rcx
  UCHAR *v181; // rbx
  unsigned int v182; // edx
  LONGLONG v183; // rdx
  int *v184; // r8
  LONGLONG i2; // r9
  LONGLONG v186; // rdx
  int *v187; // rdx
  int v188; // ecx
  unsigned int v189; // eax
  ULONGLONG *v190; // rcx
  int v191; // ebx
  LONGLONG i3; // rdx
  char v193; // al
  unsigned int v194; // edi
  ULONGLONG v195; // rbx
  ULONGLONG v196; // rcx
  int v197; // r9d
  char *v198; // rdx
  wchar_t *v199; // r8
  int v200; // esi
  LONGLONG v201; // rax
  wchar_t *v202; // rdi
  ULONGLONG v203; // rcx
  const wchar_t *v204; // rdx
  size_t v205; // r8
  unsigned int v206; // ecx
  int v207; // r8d
  ULONGLONG v208; // rdx
  wchar_t *v209; // r9
  bool v210; // zf
  int v211; // eax
  unsigned int v212; // edx
  unsigned int v213; // r14d
  LONGLONG v214; // rax
  int v215; // r8d
  unsigned int v216; // edi
  int v217; // ecx
  wchar_t *v218; // rdx
  wchar_t v219; // r9
  unsigned int v220; // r10d
  unsigned int v221; // r11d
  int v222; // esi
  wchar_t *v223; // rcx
  LONGLONG v224; // rdx
  wchar_t *v225; // rax
  _OWORD *v226; // rcx
  _OWORD v227; // xmm1
  _OWORD v228; // xmm0
  _OWORD v229; // xmm1
  _OWORD v230; // xmm0
  _OWORD v231; // xmm1
  _OWORD v232; // xmm0
  _OWORD v233; // xmm1
  USHORT *v234; // rax
  int v235; // edx
  int v236; // ecx
  UCHAR *v237; // rax
  int v238; // edx
  int v239; // ecx
  int v240; // esi
  int v242; // eax
  int v243; // edi
  int v244; // eax
  char v245; // [rsp+30h] [rbp-D0h]
  int v246; // [rsp+30h] [rbp-D0h]
  char *v247; // [rsp+38h] [rbp-C8h]
  LONGLONG v248; // [rsp+38h] [rbp-C8h]
  LONGLONG kk; // [rsp+38h] [rbp-C8h]
  ULONG *v250; // [rsp+40h] [rbp-C0h]
  unsigned int *v251; // [rsp+48h] [rbp-B8h]
  int v252; // [rsp+50h] [rbp-B0h]
  ULONG v255[64]; // [rsp+70h] [rbp-90h] BYREF
  ULONGLONG v256[2]; // [rsp+170h] [rbp+70h] BYREF
  _OWORD v257; // [rsp+180h] [rbp+80h]
  LONGLONG v258; // [rsp+190h] [rbp+90h]
  char v259[128]; // [rsp+198h] [rbp+98h] BYREF
  UCHAR v260[40]; // [rsp+218h] [rbp+118h] BYREF
  ULONGLONG v261[2]; // [rsp+240h] [rbp+140h]
  _OWORD v262; // [rsp+250h] [rbp+150h]
  __m128 v263; // [rsp+260h] [rbp+160h] BYREF
  UCHAR v264[2]; // [rsp+2A0h] [rbp+1A0h] BYREF
  char v265; // [rsp+2A2h] [rbp+1A2h] BYREF
  char v266[29]; // [rsp+380h] [rbp+280h] BYREF
  char v267; // [rsp+39Dh] [rbp+29Dh] BYREF
  UCHAR v268[56]; // [rsp+3A0h] [rbp+2A0h] BYREF
  UCHAR v269[456]; // [rsp+3D8h] [rbp+2D8h] BYREF
  wchar_t Str1[256]; // [rsp+5A0h] [rbp+4A0h] BYREF

  v2 = *(char ***)(a1 + 336);
  v3 = *(_OWORD *)(a1 + 45);
  v4 = a1 + 924 + ((struct CSAUDIO_CONTEXT *)a1)->u32TplgOffset;
  v5 = *v2;
  v6 = (_OWORD *)(a1 + 78);
  v7 = *(_OWORD *)(a1 + 61);
  v8 = 2;
  v251 = (unsigned int *)*v2;
  v9 = v255;
  v250 = (ULONG *)v4;
  *(_OWORD *)v256 = v3;
  v258 = 0;
  v257 = v7;
  do
  {
    v10 = v6[1];
    *v9 = *v6;
    v11 = v6[2];
    v9[1] = v10;
    v12 = v6[3];
    v9[2] = v11;
    v13 = v6[4];
    v9[3] = v12;
    v14 = v6[5];
    v9[4] = v13;
    v15 = v6[6];
    v9[5] = v14;
    v16 = v6[7];
    v6 += 8;
    v9[6] = v15;
    v9 += 8;
    *(v9 - 1) = v16;
    --v8;
  }
  while ( v8 != 0 );
  v17 = *((ULONG *)v5 + 2);
  v18 = 64;
  v19 = *v2;
  if ( v17 < 0x40 )
    v18 = *((ULONG *)v5 + 2);
  RtlCopyMemory(v259, *v2, v18);
  v20 = v17 + HIDWORD(v258);
  if ( v17 + HIDWORD(v258) >= 0x40 )
  {
    _mm_lfence();
    v22 = v17 - v18;
    v245 = v17 - v18;
    v247 = &v19[v18];
    v23 = (int *)v268;
    v252 = (v17 - v18) >> 6;
    for ( i = 0; i != 64; i += 4 )
    {
      v25 = i;
      *v23++ = (UCHAR)v259[v25 + 3]
             | (((UCHAR)v259[v25 + 2]
               | (((UCHAR)v259[v25 + 1] | ((UCHAR)v259[v25] << 8)) << 8)) << 8);
    }
    v26 = (unsigned int *)v269;
    for ( j = 48; j != 0; --j )
    {
      v28 = *(v26 - 13);
      v29 = *v26++;
      v26[1] = *(v26 - 6)
             + *(v26 - 15)
             + ((v29 >> 10) ^ __ROR4__(v29, 17) ^ __ROR4__(v29, 19))
             + ((v28 >> 3) ^ __ROR4__(v28, 7) ^ __ROR4__(v28, 18));
    }
    v30 = 0;
    *(_OWORD *)v261 = *(_OWORD *)v256;
    v31 = v256[1];
    v32 = HIDWORD(v256[0]);
    v33 = v256[0];
    v34 = HIDWORD(v256[1]);
    v262 = v257;
    v35 = HIDWORD(v257);
    v36 = DWORD2(v257);
    v37 = DWORD1(v257);
    v38 = v257;
    do
    {
      v39 = v35
          + v255[v30]
          + *(ULONG *)&v268[v30 * 4]
          + (v37 & v38 ^ v36 & ~v38)
          + (((v38 << 7) | (v38 >> 25)) ^ ((v38 >> 6) | (v38 << 26)) ^ ((v38 >> 11) | (v38 << 21)));
      v35 = v36;
      v36 = v37;
      v37 = v38;
      v38 = v34 + v39;
      v34 = v31;
      ++v30;
      v40 = v32 & v31;
      v41 = v31;
      v31 = v32;
      v42 = v32 ^ v41;
      v32 = v33;
      v33 = (v40 ^ v33 & v42)
          + (((v33 >> 2) | (v33 << 30)) ^ ((v33 << 10) | (v33 >> 22)) ^ ((v33 >> 13) | (v33 << 19)))
          + v39;
    }
    while ( v30 < 64 );
    v261[1] = ((ULONGLONG)(ULONG)v261[1]) | ((ULONGLONG)(v34) << 32);
    v43 = 0;
    v44 = v252;
    v262 = (ULONG)(v38);
    v261[0] = __PAIR64__(v32, v33);
    v261[1] = (ULONG)(v31);
    *(ULONGLONG *)((char *)&v262 + 4) = __PAIR64__(v36, v37);
    v262 = ((ULONGLONG)(ULONG)v262) | ((ULONGLONG)(v35) << 32);
    do
    {
      *(ULONG *)((char *)v256 + (long)v43) += *(ULONG *)((char *)v261 + (long)v43);
      v43 += 4;
    }
    while ( v43 < 32 );
    v45 = 0;
    if ( v252 != 0 )
    {
      do
      {
        v46 = (int *)v268;
        for ( k = 0; k != 64; k += 4 )
        {
          v49 = k;
          v47 = &v247[64 * v45];
          *v46++ = (UCHAR)v47[v49 + 3]
                 | (((UCHAR)v47[v49 + 2]
                   | ((((UCHAR)v47[v49] << 8) | (UCHAR)v47[v49 + 1]) << 8)) << 8);
        }
        v50 = (unsigned int *)v269;
        for ( m = 48; m != 0; --m )
        {
          v52 = *v50;
          v53 = *(v50 - 13);
          ++v50;
          v50[1] = *(v50 - 6)
                 + *(v50 - 15)
                 + ((v53 >> 3) ^ __ROR4__(v53, 7) ^ __ROR4__(v53, 18))
                 + ((v52 >> 10) ^ __ROR4__(v52, 17) ^ __ROR4__(v52, 19));
        }
        v54 = 0;
        *(_OWORD *)v261 = *(_OWORD *)v256;
        v55 = v256[1];
        v56 = HIDWORD(v256[0]);
        v57 = v256[0];
        v58 = HIDWORD(v256[1]);
        v262 = v257;
        v59 = DWORD2(v257);
        v60 = DWORD1(v257);
        v61 = v257;
        v62 = HIDWORD(v257);
        do
        {
          v63 = v62
              + v255[v54]
              + *(ULONG *)&v268[v54 * 4]
              + (v61 & v60 ^ v59 & ~v61)
              + (((v61 << 7) | (v61 >> 25)) ^ ((v61 >> 6) | (v61 << 26)) ^ ((v61 >> 11) | (v61 << 21)));
          v62 = v59;
          v59 = v60;
          v60 = v61;
          v61 = v58 + v63;
          v58 = v55;
          ++v54;
          v64 = v55 & v56;
          v65 = v55 ^ v56;
          v55 = v56;
          v56 = v57;
          v57 = (v64 ^ v57 & v65)
              + (((v57 >> 2) | (v57 << 30)) ^ ((v57 << 10) | (v57 >> 22)) ^ ((v57 >> 13) | (v57 << 19)))
              + v63;
        }
        while ( v54 < 64 );
        v262 = ((ULONGLONG)(ULONG)v262) | ((ULONGLONG)(v62) << 32);
        v66 = 0;
        v44 = v252;
        v262 = (ULONG)(v61);
        v261[0] = __PAIR64__(v56, v57);
        v261[1] = __PAIR64__(v58, v55);
        *(ULONGLONG *)((char *)&v262 + 4) = __PAIR64__(v59, v60);
        do
        {
          *(ULONG *)((char *)v256 + (long)v66) += *(ULONG *)((char *)v261 + (long)v66);
          v66 += 4;
        }
        while ( v66 < 32 );
        ++v45;
      }
      while ( v45 < v252 );
      v22 = v245;
    }
    v20 = v22 & 0x3F;
    RtlCopyMemory(v259, &v247[v44 << 6], v20);
    v21 = (v44 << 6) + v258 + 64;
    v258 = (ULONG)(v21);
  }
  else
  {
    v21 = v258;
  }
  v258 = ((ULONGLONG)(ULONG)v258) | ((ULONGLONG)(v20) << 32);
  v67 = ((v20 & 0x3F) > 0x37) + 1;
  v68 = 8 * (v21 + v20);
  v246 = v67;
  v69 = (unsigned int)(v67 << 6);
  RtlFillMemory((__m128 *)&v259[v20], 0, (v67 << 6) - v20);
  v259[HIDWORD(v258)] = 0x80;
  v259[v69 - 1] = v68;
  v259[v69 - 2] = BYTE1(v68);
  v259[v69 - 3] = BYTE2(v68);
  v70 = 0;
  v259[v69 - 4] = HIBYTE(v68);
  do
  {
    v71 = (int *)v268;
    for ( n = 0; n != 64; n += 4 )
    {
      v73 = n;
      *v71++ = (UCHAR)v259[64 * v70 + 3 + v73]
             | (((UCHAR)v259[64 * v70 + 2 + v73]
               | ((((UCHAR)v259[64 * v70 + v73] << 8) | (UCHAR)v259[64 * v70 + 1 + v73]) << 8)) << 8);
    }
    v74 = (unsigned int *)v269;
    for ( ii = 48; ii != 0; --ii )
    {
      v76 = *(v74 - 13);
      v77 = *v74++;
      v74[1] = *(v74 - 6)
             + *(v74 - 15)
             + ((v77 >> 10) ^ __ROR4__(v77, 17) ^ __ROR4__(v77, 19))
             + ((v76 >> 3) ^ __ROR4__(v76, 7) ^ __ROR4__(v76, 18));
    }
    v78 = 0;
    *(_OWORD *)v261 = *(_OWORD *)v256;
    v79 = v256[1];
    v80 = HIDWORD(v256[0]);
    v81 = v256[0];
    v82 = HIDWORD(v256[1]);
    v262 = v257;
    v83 = v257;
    v84 = DWORD2(v257);
    v85 = DWORD1(v257);
    v86 = HIDWORD(v257);
    do
    {
      v87 = v86
          + v255[v78]
          + *(ULONG *)&v268[v78 * 4]
          + (v83 & v85 ^ v84 & ~v83)
          + (((v83 << 7) | (v83 >> 25)) ^ ((v83 >> 6) | (v83 << 26)) ^ ((v83 >> 11) | (v83 << 21)));
      v86 = v84;
      v84 = v85;
      v85 = v83;
      v83 = v82 + v87;
      v82 = v79;
      ++v78;
      v88 = v79 & v80;
      v89 = v79 ^ v80;
      v79 = v80;
      v80 = v81;
      v81 = (v88 ^ v81 & v89)
          + (((v81 >> 2) | (v81 << 30)) ^ ((v81 << 10) | (v81 >> 22)) ^ ((v81 >> 13) | (v81 << 19)))
          + v87;
    }
    while ( v78 < 64 );
    v90 = 0;
    v262 = (ULONG)(v83);
    v261[0] = __PAIR64__(v80, v81);
    v261[1] = __PAIR64__(v82, v79);
    *(ULONGLONG *)((char *)&v262 + 4) = __PAIR64__(v84, v85);
    v262 = ((ULONGLONG)(ULONG)v262) | ((ULONGLONG)(v86) << 32);
    do
    {
      *(ULONG *)((char *)v256 + (long)v90) += *(ULONG *)((char *)v261 + (long)v90);
      v90 += 4;
    }
    while ( v90 < 32 );
    ++v70;
  }
  while ( v70 < v246 );
  v91 = v256;
  v92 = 0;
  do
  {
    v93 = v92;
    v92 += 4;
    v260[v93 + 3] = *v91;
    v94 = *(ULONG *)v91;
    v91 += 4;
    v260[v93 + 2] = BYTE1(v94);
    v260[v93 + 1] = *(v91 - 2);
    v260[v93] = *(v91 - 1);
  }
  while ( v92 != 32 );
  v95 = 2;
  v96 = (_OWORD *)((char *)v251 + (long)v251[2]);
  v97 = v264;
  do
  {
    v98 = v96[1];
    *v97 = *v96;
    v99 = v96[2];
    v97[1] = v98;
    v100 = v96[3];
    v97[2] = v99;
    v101 = v96[4];
    v97[3] = v100;
    v102 = v96[5];
    v97[4] = v101;
    v103 = v96[6];
    v97[5] = v102;
    v104 = v96[7];
    v96 += 8;
    v97[6] = v103;
    v97 += 8;
    *(v97 - 1) = v104;
    --v95;
  }
  while ( v95 != 0 );
  v105 = 0;
  v106 = dword_14002E4E0;
  v107 = &v267;
  do
  {
    v108 = (UCHAR)*v107;
    ++v105;
    v109 = (UCHAR)*(v107 - 1);
    v107 -= 4;
    *v106++ = (UCHAR)v107[6] | (((UCHAR)v107[5] | ((v108 | (v109 << 8)) << 8)) << 8);
  }
  while ( v105 < 0x40 );
  v110 = v250 + 66;
  RtlFillMemory((__m128 *)&dword_14002E5E0, 0, 0x100u);
  v111 = v250 + 67;
  v112 = (char *)((char *)&dword_14002E5E0 - (char *)(v250 + 66));
  v113 = dword_14002E4E0;
  for ( jj = 64; jj != 0; --jj )
  {
    v115 = 63;
    v116 = *v110;
    v117 = &dword_14002E5E0;
    v248 = (unsigned int)*v113;
    v118 = (unsigned int)dword_14002E5E0 + v248 * v116;
    v119 = (unsigned int)(v250[1] * v118);
    v120 = (unsigned int)v119;
    v121 = (unsigned int)v118 + v119 * (unsigned int)v250[2];
    do
    {
      v122 = v248 * *v111;
      v123 = *(unsigned int *)&v112[(ULONGLONG)v111++];
      v118 = v122 + v123 + HIDWORD(v118);
      v121 = (unsigned int)v118 + v120 * *(v111 - 65) + HIDWORD(v121);
      *v117++ = v121;
      --v115;
    }
    while ( v115 != 0 );
    v110 = v250 + 66;
    v124 = HIDWORD(v118) + HIDWORD(v121);
    dword_14002E6DC = v124;
    if ( (v124 & 0x100000000LL) != 0 )
    {
      v125 = 0;
      v126 = 64;
      v127 = &dword_14002E5E0;
      do
      {
        v128 = (unsigned int)*v127
             - (ULONGLONG)*(unsigned int *)((char *)v127 + (long)(char *)v250 - (char *)&dword_14002E5E0 + 8)
             + v125;
        *v127++ = v128;
        v125 = v128 >> 32;
        --v126;
      }
      while ( v126 != 0 );
      v112 = (char *)((char *)&dword_14002E5E0 - (char *)(v250 + 66));
    }
    ++v113;
    v111 = v250 + 67;
  }
  for ( kk = 8; kk != 0; --kk )
  {
    RtlFillMemory((__m128 *)&dword_14002E6E0, 0, 0x100u);
    v129 = &dword_14002E5E0;
    for ( mm = 64; mm != 0; --mm )
    {
      v131 = (unsigned int *)&unk_14002E5E4;
      v132 = (unsigned int)*v129;
      v133 = &dword_14002E6E0;
      v134 = 63;
      v135 = (unsigned int)dword_14002E6E0 + v132 * (unsigned int)dword_14002E5E0;
      v136 = (unsigned int)(v250[1] * v135);
      v137 = (unsigned int)v136;
      v138 = (unsigned int)(dword_14002E6E0 + v132 * dword_14002E5E0) + v136 * (unsigned int)v250[2];
      do
      {
        v139 = *v131;
        v140 = v131[64];
        ++v131;
        v135 = v140 + v132 * v139 + HIDWORD(v135);
        v138 = (unsigned int)v135
             + v137 * *(unsigned int *)((char *)v131 + (long)(char *)v250 - (char *)&unk_14002E5E4 + 8)
             + HIDWORD(v138);
        *v133++ = v138;
        --v134;
      }
      while ( v134 != 0 );
      v141 = HIDWORD(v135) + HIDWORD(v138);
      dword_14002E7DC = v141;
      if ( (v141 & 0x100000000LL) != 0 )
      {
        v142 = 0;
        v143 = 64;
        v144 = &dword_14002E6E0;
        do
        {
          v145 = (unsigned int)*v144
               - (ULONGLONG)*(unsigned int *)((char *)v144 + (long)(char *)v250 - (char *)&dword_14002E6E0 + 8)
               + v142;
          *v144++ = v145;
          v142 = v145 >> 32;
          --v143;
        }
        while ( v143 != 0 );
      }
      ++v129;
    }
    v146 = &dword_14002E5E0;
    RtlFillMemory((__m128 *)&dword_14002E5E0, 0, 0x100u);
    v147 = &dword_14002E6E0;
    for ( nn = 64; nn != 0; --nn )
    {
      v149 = (unsigned int *)&unk_14002E6E4;
      v150 = (unsigned int)*v147;
      v151 = &dword_14002E5E0;
      v152 = 63;
      v153 = (unsigned int)dword_14002E5E0 + v150 * (unsigned int)dword_14002E6E0;
      v154 = (unsigned int)(v250[1] * v153);
      v155 = (unsigned int)v154;
      v156 = (unsigned int)(dword_14002E5E0 + v150 * dword_14002E6E0) + v154 * (unsigned int)v250[2];
      do
      {
        v157 = *v149;
        v158 = *(v149 - 64);
        ++v149;
        v153 = v158 + v150 * v157 + HIDWORD(v153);
        v156 = (unsigned int)v153
             + v155 * *(unsigned int *)((char *)v149 + (long)(char *)v250 - (char *)&unk_14002E6E4 + 8)
             + HIDWORD(v156);
        *v151++ = v156;
        --v152;
      }
      while ( v152 != 0 );
      v159 = HIDWORD(v153) + HIDWORD(v156);
      dword_14002E6DC = v159;
      if ( (v159 & 0x100000000LL) != 0 )
      {
        v160 = 0;
        v161 = 64;
        v162 = &dword_14002E5E0;
        do
        {
          v163 = (unsigned int)*v162
               - (ULONGLONG)*(unsigned int *)((char *)v162 + (long)(char *)v250 - (char *)&dword_14002E5E0 + 8)
               + v160;
          *v162++ = v163;
          v160 = v163 >> 32;
          --v161;
        }
        while ( v161 != 0 );
      }
      ++v147;
    }
  }
  RtlFillMemory((__m128 *)&dword_14002E6E0, 0, 0x100u);
  for ( i1 = 64; i1 != 0; --i1 )
  {
    v165 = &dword_14002E6E0;
    v166 = (unsigned int)*v146;
    v167 = (unsigned int *)&unk_14002E4E4;
    v168 = 63;
    v169 = (unsigned int)dword_14002E6E0 + v166 * (unsigned int)dword_14002E4E0[0];
    v170 = (unsigned int)(v250[1] * v169);
    v171 = (unsigned int)v170;
    v172 = (unsigned int)(dword_14002E6E0 + v166 * dword_14002E4E0[0]) + v170 * (unsigned int)v250[2];
    do
    {
      v173 = *v167;
      v174 = v167[128];
      ++v167;
      v169 = v174 + v166 * v173 + HIDWORD(v169);
      v172 = (unsigned int)v169
           + v171 * *(unsigned int *)((char *)v167 + (long)(char *)v250 - (char *)&unk_14002E4E4 + 8)
           + HIDWORD(v172);
      *v165++ = v172;
      --v168;
    }
    while ( v168 != 0 );
    v175 = HIDWORD(v169) + HIDWORD(v172);
    dword_14002E7DC = v175;
    if ( (v175 & 0x100000000LL) != 0 )
    {
      v176 = 64;
      v177 = 0;
      v178 = &dword_14002E6E0;
      do
      {
        v179 = (unsigned int)*v178
             - (ULONGLONG)*(unsigned int *)((char *)v178 + (long)(char *)v250 - (char *)&dword_14002E6E0 + 8)
             + v177;
        *v178++ = v179;
        v177 = v179 >> 32;
        --v176;
      }
      while ( v176 != 0 );
    }
    ++v146;
  }
  v180 = (ULONG)(64);
  v181 = v264;
  while ( 1 )
  {
    v180 = (unsigned int)(v180 - 1);
    v182 = dword_14002E4E0[v180 + 128];
    if ( v182 < v250[v180 + 2] )
      break;
    if ( v182 > v250[v180 + 2] || (ULONG)v180 == 0 )
    {
      v183 = 0;
      v184 = &dword_14002E6E0;
      for ( i2 = 64; i2 != 0; --i2 )
      {
        v186 = (unsigned int)*v184
             - (ULONGLONG)*(unsigned int *)((char *)v184 + (long)(char *)v250 - (char *)&dword_14002E6E0 + 8)
             + v183;
        *v184++ = v186;
        v183 = v186 >> 32;
      }
      break;
    }
  }
  v187 = &dword_14002E7DC;
  do
  {
    v188 = *v187;
    v189 = HIBYTE(*v187--);
    *v181 = v189;
    v181[1] = BYTE2(v188);
    v181[2] = BYTE1(v188);
    v181[3] = v188;
    v181 += 4;
  }
  while ( (LONGLONG)v187 >= (LONGLONG)&dword_14002E6E0 );
  v190 = (ULONGLONG *)&v265;
  v191 = v264[0] | v264[1] ^ 1;
  for ( i3 = 202; i3 != 0; --i3 )
  {
    v193 = *(UCHAR *)v190;
    v190 = (ULONGLONG *)((char *)v190 + 1);
    v191 |= (UCHAR)~v193;
  }
  if ( ((unsigned int)RtlCompareMemory(v190, a1 + 24, 0x14u) | v191) != 0
    || (unsigned int)RtlCompareMemory((ULONGLONG *)v266, (LONGLONG)v260, 0x20u) != 0
    || v251[4] != 3 )
  {
    goto LABEL_151;
  }
  if ( (v251[3] & 1) != 0 )
  {
    v194 = v251[5];
    if ( ((struct CSAUDIO_CONTEXT *)a1)->u32ChipId != v194 )
      goto LABEL_151;
    RtlFillMemory((__m128 *)v268, 0, 0x100u);
    RtlCopyMemory(v268, (char *)v251 + (long)v251[6], v251[7]);
    RtlFillMemory((__m128 *)Str1, 0, 0x200u);
    v195 = -1;
    v196 = -1;
    v197 = 0;
    do
      ++v196;
    while ( v268[v196] != 0 );
    if ( v196 != 0 )
    {
      v198 = v268;
      v199 = Str1;
      do
      {
        ++v197;
        *v199++ = *v198++;
      }
      while ( v197 < v196 );
    }
    if ( v194 == 1 )
    {
      v200 = 0;
      v201 = -1;
      do
        ++v201;
      while ( Str1[v201] != 0 );
      if ( v201 != 0 )
      {
        v202 = Str1;
        do
        {
          *v202 = towupper(*v202);
          ++v200;
          ++v202;
          v203 = -1;
          do
            ++v203;
          while ( Str1[v203] != 0 );
        }
        while ( v200 < v203 );
      }
      v204 = (const wchar_t *)(a1 + 1630);
      v205 = -1;
      do
        ++v205;
      while ( v204[v205] != 0 );
      if ( wcsncmp(Str1, v204, v205) == 0 )
      {
        v206 = 0;
        v207 = 0;
        v208 = -1;
        do
          ++v208;
        while ( Str1[v208] != 0 );
        if ( v208 != 0 )
        {
          v209 = Str1;
          do
          {
            v210 = *v209 == 92;
            v211 = v207;
            ++v209;
            if ( !v210 )
              v211 = v206;
            ++v207;
            v206 = v211;
          }
          while ( v207 < v208 );
        }
        v212 = v206 - 1;
        v213 = v206;
        v214 = (int)(v206 - 1);
        if ( (int)(v206 - 1) > 0 )
        {
          while ( Str1[v214] != 38 )
          {
            --v212;
            if ( --v214 <= 0 )
              goto LABEL_117;
          }
          v213 = v212 + 1;
          Str1[v212] = 92;
        }
LABEL_117:
        v215 = 0;
        v216 = 0;
        v217 = v206 + 1;
        do
          ++v195;
        while ( Str1[v195] != 0 );
        if ( v217 < v195 )
        {
          v218 = &Str1[v217];
          do
          {
            v219 = *v218;
            v220 = v216;
            v221 = v217;
            if ( *v218 == 38 )
            {
              ++v215;
            }
            else
            {
              v216 = v217;
              if ( v215 == 3 )
                break;
            }
            ++v217;
            ++v218;
            v216 = v220;
            if ( v219 != 38 )
              v216 = v221;
          }
          while ( v217 < v195 );
        }
        v222 = 0;
        if ( (unsigned int)v195 > v216 )
        {
          v223 = &Str1[(int)v195];
          while ( *v223 != 38 )
          {
            v195 = (ULONG)(v195 - 1);
            --v223;
            if ( (unsigned int)v195 <= v216 )
              goto LABEL_133;
          }
          v222 = v195;
        }
LABEL_133:
        RtlFillMemory((__m128 *)v268, 0, 0x200u);
        RtlCopyMemory(v268, (char *)Str1, 2LL * v213);
        RtlCopyMemory(&v268[2 * v213], (char *)&Str1[v216], 2LL * (v222 - v216));
        v224 = 4;
        v225 = Str1;
        v226 = v268;
        do
        {
          v227 = v226[1];
          *(_OWORD *)v225 = *v226;
          v228 = v226[2];
          *((_OWORD *)v225 + 1) = v227;
          v229 = v226[3];
          *((_OWORD *)v225 + 2) = v228;
          v230 = v226[4];
          *((_OWORD *)v225 + 3) = v229;
          v231 = v226[5];
          *((_OWORD *)v225 + 4) = v230;
          v232 = v226[6];
          *((_OWORD *)v225 + 5) = v231;
          v233 = v226[7];
          v226 += 8;
          *((_OWORD *)v225 + 6) = v232;
          v225 += 64;
          *((_OWORD *)v225 - 1) = v233;
          --v224;
        }
        while ( v224 != 0 );
      }
    }
    v234 = (USHORT *)(a1 + 412);
    do
    {
      v235 = *(USHORT *)((char *)&Str1[-206] + (ULONGLONG)v234 - a1);
      v236 = *v234 - v235;
      if ( v236 != 0 )
        break;
      ++v234;
    }
    while ( v235 != 0 );
    if ( v236 != 0 )
      goto LABEL_151;
  }
  if ( (v251[3] & 2) == 0 )
    goto LABEL_144;
  RtlFillMemory(&v263, 0, 0x40u);
  RtlCopyMemory((char *)&v263, (char *)v251 + (long)v251[8], v251[9]);
  v237 = (UCHAR *)(a1 + 344);
  do
  {
    v238 = v263.m128_u8[(ULONGLONG)v237 - 344 - a1];
    v239 = *v237 - v238;
    if ( v239 != 0 )
      break;
    ++v237;
  }
  while ( v238 != 0 );
  if ( v239 != 0 )
  {
LABEL_151:
    _mm_lfence();
    return 3221225473LL;
  }
  else
  {
LABEL_144:
    v240 = ((struct CSAUDIO_CONTEXT *)a1)->u32PowerMask & a2;
    if ( v240 != 0 )
    {
      v242 = HdaRegRead32(a1, 4u);
      HdaRegWrite32(a1, 4u, (v240 << 16) | ~(v240 << 16) & v242);
      sub_140006400(a1, 0x3E8u);
      v243 = WaitForPowerCondition(a1, (int *)(((struct CSAUDIO_CONTEXT *)a1)->u32HdaRegOffset + 4LL), v240 << 24, v240 << 24, 0x1F4u, 0xC350u);
      if ( v243 < 0 )
        DbgPrint("error: %s: timeout on HDA_DSP_REG_ADSPCS read\n", "hda_dsp_core_power_up");
      v244 = HdaRegRead32(a1, 4u);
      if ( (v244 & (v240 << 24)) != v240 << 24 )
      {
        DbgPrint("error: power up core failed core_mask %x adspcs 0x%x\n", v240, v244);
        return (unsigned int)-1073741666;
      }
      return (unsigned int)v243;
    }
    else
    {
      return 0;
    }
  }
}


// ===== DspCoreManage @ 0x140007818 =====
LONGLONG __fastcall DspCoreManage(LONGLONG a1, int a2)
{
  int v3; // ebx
  int v5; // edi
  int v6; // eax

  v3 = ((struct CSAUDIO_CONTEXT *)a1)->u32PowerMask & a2;
  if ( v3 == 0 )
    return 0;
  v5 = DspCoreResetEnter(a1, v3);
  _mm_lfence();
  if ( v5 >= 0 )
  {
    v6 = HdaDspCorePowerDown(a1, v3);
    v5 = v6;
    _mm_lfence();
    if ( v6 >= 0 )
    {
      if ( sub_140006438(a1, v3) )
      {
        DbgPrint("error: dsp core disable fail mask %x: 0x%x\n", v3, v5);
        return (unsigned int)-1073741666;
      }
    }
    else
    {
      DbgPrint("error: dsp core power down fail mask %x: 0x%x\n", v3, v6);
    }
  }
  else
  {
    DbgPrint("error: dsp core reset failed: core_mask %x\n", v3);
  }
  return (unsigned int)v5;
}


// ===== DspCoreResetLeave @ 0x1400078b0 =====
LONGLONG __fastcall DspCoreResetLeave(LONGLONG a1, int a2)
{
  int v4; // eax
  int v5; // ebx
  int v6; // eax
  int v8; // eax

  v4 = HdaRegRead32(a1, 4u);
  HdaRegWrite32(a1, 4u, v4 & ~a2);
  v5 = WaitForPowerCondition(a1, (int *)(((struct CSAUDIO_CONTEXT *)a1)->u32HdaRegOffset + 4LL), 0, a2, 0x1F4u, 0xC350u);
  _mm_lfence();
  if ( v5 >= 0 )
  {
    v6 = HdaRegRead32(a1, 4u);
    _mm_lfence();
    if ( (v6 & a2) != 0 )
    {
      DbgPrint("error: reset leave failed: core_mask %x adspcs 0x%x\n", a2, v6);
      return 3221225630LL;
    }
    v8 = HdaRegRead32(a1, 4u);
    HdaRegWrite32(a1, 4u, v8 & ~(a2 << 8));
    if ( !sub_140006438(a1, a2) )
    {
      _mm_lfence();
      DspCoreResetEnter(a1, a2);
      DbgPrint("error: DSP start core failed: core_mask %x\n", a2);
      return (unsigned int)-1073741666;
    }
  }
  else
  {
    DbgPrint("error: %s: timeout on HDA_DSP_REG_ADSPCS read\n", "hda_dsp_core_run");
  }
  return (unsigned int)v5;
}


// ===== DspCoreResetEnter @ 0x1400079c4 =====
LONGLONG __fastcall DspCoreResetEnter(LONGLONG a1, int a2)
{
  int v3; // edi
  int v4; // ebx
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // ebx
  int v10; // eax

  v3 = a2 << 8;
  v4 = ~(a2 << 8);
  v6 = HdaRegRead32(a1, 4u);
  HdaRegWrite32(a1, 4u, v3 | v4 & v6);
  v7 = HdaRegRead32(a1, 4u);
  HdaRegWrite32(a1, 4u, a2 | ~a2 & v7);
  v8 = HdaRegRead32(a1, 4u);
  HdaRegWrite32(a1, 4u, v3 | v4 & v8);
  v9 = WaitForPowerCondition(a1, (int *)(((struct CSAUDIO_CONTEXT *)a1)->u32HdaRegOffset + 4LL), a2, a2, 0x1F4u, 0xC350u);
  _mm_lfence();
  if ( v9 >= 0 )
  {
    v10 = HdaRegRead32(a1, 4u);
    if ( (a2 & v10) != a2 )
    {
      DbgPrint("error: reset enter failed: core_mask %x adspcs 0x%x\n", a2, v10);
      return (unsigned int)-1073741666;
    }
  }
  else
  {
    DbgPrint("error: %s: timeout on HDA_DSP_REG_ADSPCS read\n", "hda_dsp_core_stall_reset");
  }
  return (unsigned int)v9;
}


// ===== sub_140007AD8 @ 0x140007ad8 =====
LONGLONG __fastcall sub_140007AD8(ULONGLONG *a1, char a2)
{
  void (__fastcall *v2)(ULONGLONG, ULONGLONG, unsigned int *, LONGLONG, int); // rax
  void (__fastcall *v5)(ULONGLONG, ULONGLONG, unsigned int *, LONGLONG, int); // rax
  int v6; // eax
  void (__fastcall *v7)(LONGLONG, ULONGLONG, unsigned int *, LONGLONG, int); // rax
  LONGLONG v8; // rcx
  void (__fastcall *v9)(ULONGLONG, ULONGLONG, unsigned int *, LONGLONG, int); // rax
  unsigned int v11; // [rsp+48h] [rbp+10h] BYREF

  v2 = (void (__fastcall *)(ULONGLONG, ULONGLONG, unsigned int *, LONGLONG, int))a1[299];
  v11 = 0;
  v2(a1[293], 0, &v11, 72, 4);
  v5 = (void (__fastcall *)(ULONGLONG, ULONGLONG, unsigned int *, LONGLONG, int))a1[298];
  v11 = v11 & 0xFFFFFFFD | (a2 != 0 ? 2 : 0);
  v5(a1[293], 0, &v11, 72, 4);
  v6 = HdaRegRead32((LONGLONG)a1, 0x1030u);
  HdaRegWrite32((LONGLONG)a1, 0x1030u, (a2 != 0 ? 0x2000 : 0) | v6 & 0xFFFFDFFF);
  v7 = (void (__fastcall *)(LONGLONG, ULONGLONG, unsigned int *, LONGLONG, int))a1[299];
  v8 = a1[293];
  v11 = 0;
  v7(v8, 0, &v11, 68, 4);
  v9 = (void (__fastcall *)(ULONGLONG, ULONGLONG, unsigned int *, LONGLONG, int))a1[298];
  v11 = v11 & 0xFFFFFFFB | (a2 == 0 ? 4 : 0);
  v9(a1[293], 0, &v11, 68, 4);
  return 0;
}


// ===== sub_140007C08 @ 0x140007c08 =====
LONGLONG __fastcall sub_140007C08(LONGLONG a1)
{
  int v2; // eax
  int v3; // eax

  v2 = HdaRegRead32(a1, 8u);
  HdaRegWrite32(a1, 8u, v2 & 0xFFFFFFFE);
  v3 = HdaRegRead32(a1, ((struct CSAUDIO_CONTEXT *)a1)->f_9E8);
  return HdaRegWrite32(a1, ((struct CSAUDIO_CONTEXT *)a1)->f_9E8, v3 & 0xFFFFFFFC);
}


// ===== sub_140007C58 @ 0x140007c58 =====
LONGLONG __fastcall sub_140007C58(LONGLONG a1)
{
  int v2; // eax
  int v3; // eax

  v2 = HdaRegRead32(a1, ((struct CSAUDIO_CONTEXT *)a1)->f_9E8);
  HdaRegWrite32(a1, ((struct CSAUDIO_CONTEXT *)a1)->f_9E8, v2 | 3);
  v3 = HdaRegRead32(a1, 8u);
  return HdaRegWrite32(a1, 8u, v3 | 1u);
}


// ===== sub_140007CA8 @ 0x140007ca8 =====
LONGLONG __fastcall sub_140007CA8(ULONG *Argument2)
{
  void **v3; // rcx
  int v4; // eax
  int v5; // eax
  void *v6; // rcx
  void *v7; // rcx

  if ( Argument2[725] == 0 )
    return 0;
  sub_140005F84(Argument2, 0, 1);
  sub_140005F84(Argument2, 1, 1);
  sub_140005F84(Argument2, 2, 1);
  sub_140005F84(Argument2, 3, 1);
  sub_140007C08((LONGLONG)Argument2);
  DspCoreManage((LONGLONG)Argument2, Argument2[628]);
  v3 = *((void ***)Argument2 + 364);
  if ( v3 != nullptr )
  {
    FreeSofObject(v3);
    *((ULONGLONG *)Argument2 + 364) = 0;
    Argument2[757] = 0;
    RtlFillMemory((__m128 *)(Argument2 + 730), 0, 0x6Cu);
    *((ULONGLONG *)Argument2 + 379) = 0;
  }
  v4 = sub_14000236C((unsigned int *)(*((ULONGLONG *)Argument2 + 291) + 4LL));
  sub_140006434((ULONG *)(*((ULONGLONG *)Argument2 + 291) + 4LL), v4 & 0x7FFFFFFF);
  v5 = sub_14000236C((unsigned int *)(*((ULONGLONG *)Argument2 + 291) + 4LL));
  sub_140006434((ULONG *)(*((ULONGLONG *)Argument2 + 291) + 4LL), v5 & 0xBFFFFFFF);
  v6 = *((void **)Argument2 + 394);
  if ( v6 != nullptr )
  {
    ExFreePoolWithTag(v6, 0);
    *((ULONGLONG *)Argument2 + 394) = 0;
  }
  v7 = *((void **)Argument2 + 389);
  if ( v7 != nullptr )
  {
    ExFreePoolWithTag(v7, 0);
    *((ULONGLONG *)Argument2 + 389) = 0;
  }
  return (*((LONGLONG (__fastcall **)(ULONGLONG, LONGLONG))Argument2 + 275))(*((ULONGLONG *)Argument2 + 270), 4);
}


// ===== LoadSofFirmware @ 0x140007e00 =====
LONGLONG __fastcall LoadSofFirmware(char *a1)
{
  LONGLONG L;  // auto-injected

  int cpuinfo[4]; int cpuinfo_leaf;
  char *v1; // rsi
  char v2; // r8
  char v3; // dl
  char v4; // r9
  char v5; // bl
  char v6; // cl
  char v7; // si
  char v8; // r10
  char v9; // r14
  char v10; // r9
  char v11; // r8
  char v12; // r13
  char v13; // r11
  char v14; // dl
  char v15; // di
  char v16; // r15
  char v17; // r12
  char v18; // bl
  char v19; // cl
  char v20; // cl
  char v21; // di
  char v22; // r8
  char v23; // si
  char v24; // r12
  char v25; // r11
  char v26; // al
  char v27; // cl
  char v28; // al
  char v29; // dl
  char v30; // r14
  char v31; // al
  char v32; // bl
  char v33; // r8
  char v34; // r15
  char v35; // r13
  char v36; // cl
  char v37; // al
  char v38; // r9
  char v39; // r10
  char v40; // di
  char v41; // dl
  char v42; // r11
  char v43; // cl
  char v44; // r8
  char v45; // bl
  char v46; // dl
  char v47; // cl
  char v48; // dl
  char v49; // di
  char v50; // al
  char v51; // cl
  char v52; // r11
  char v53; // al
  char v54; // r12
  char v55; // r15
  char v56; // bl
  char v57; // cl
  char v58; // al
  char v59; // r10
  char v60; // al
  char v61; // r9
  char v62; // al
  char v63; // al
  char v64; // al
  char v65; // cl
  char v66; // dl
  char v67; // al
  char v68; // r8
  char v69; // si
  char v70; // al
  char v71; // cl
  char v72; // dl
  char v73; // r14
  char v74; // r11
  char v75; // al
  char v76; // di
  char v77; // r10
  char v78; // cl
  char v79; // dl
  char v80; // r8
  char v81; // r12
  char v82; // r13
  char v83; // si
  char v84; // al
  char v85; // al
  char v86; // cl
  char v87; // r9
  char v88; // bl
  char v89; // r15
  char v90; // dl
  char v91; // al
  char v92; // r11
  char v93; // cl
  char v94; // al
  char v95; // bl
  char v96; // r9
  char v97; // r14
  char v98; // r10
  char v99; // al
  char v100; // r8
  char v101; // al
  char v102; // dl
  char v103; // al
  char v104; // di
  char v105; // bl
  char v106; // dl
  char v107; // cl
  char v108; // dl
  char v109; // r14
  char v110; // al
  char v111; // di
  char v112; // bl
  char v113; // al
  char v114; // al
  char v115; // al
  char v116; // al
  char v117; // cl
  char v118; // r10
  char v119; // al
  char v120; // r12
  char v121; // al
  char v122; // al
  char v123; // r8
  char v124; // al
  char v125; // si
  char v126; // cl
  char v127; // r9
  char v128; // dl
  char v129; // bl
  char v130; // r11
  char v131; // al
  char v132; // r14
  char v133; // r15
  char v134; // cl
  char v135; // bl
  char v136; // al
  char v137; // dl
  char v138; // cl
  char v139; // al
  char v140; // r13
  char v141; // r10
  char v142; // al
  char v143; // di
  char v144; // al
  char v145; // al
  char v146; // cl
  char v147; // r9
  char v148; // al
  char v149; // dl
  char v150; // r12
  char v151; // r8
  char v152; // r11
  char v153; // bl
  char v154; // r10
  char v155; // si
  char v156; // r14
  char v157; // cl
  char v158; // dl
  char v159; // cl
  char v160; // r9
  char v161; // r8
  char v162; // dl
  char v163; // bl
  char v164; // cl
  char v165; // cl
  char v166; // dl
  char v167; // dl
  char v168; // cl
  char v169; // bl
  char v170; // r8
  char v171; // dl
  char v172; // cl
  char v173; // al
  char v174; // dl
  char v175; // si
  char v176; // al
  char v177; // al
  char v178; // r10
  char v179; // al
  char v180; // r13
  char v181; // al
  char v182; // al
  char v183; // r8
  char v184; // r9
  char v185; // al
  char v186; // r12
  char v187; // al
  char v188; // al
  char v189; // al
  char v190; // cl
  char v191; // al
  char v192; // al
  char v193; // dl
  char v194; // r11
  char v195; // r14
  char v196; // r15
  char v197; // al
  char v198; // al
  char v199; // al
  char v200; // al
  char v201; // bl
  char v202; // dl
  char v203; // cl
  char v204; // al
  char v205; // al
  char v206; // cl
  char v207; // al
  char v208; // di
  char v209; // r8
  char v210; // dl
  char v211; // al
  char v212; // si
  char v213; // cl
  char v214; // r10
  char v215; // r9
  char v216; // bl
  char v217; // al
  char v218; // al
  char v219; // al
  char v220; // r11
  char v221; // dl
  char v222; // cl
  char v223; // al
  char v224; // r8
  char v225; // al
  char v226; // r14
  char v227; // al
  char v228; // dl
  char v229; // r15
  char v230; // di
  char v231; // cl
  char v232; // al
  char v233; // al
  char v234; // r12
  char v235; // r10
  char v236; // si
  char v237; // cl
  char v238; // al
  char v239; // r9
  char v240; // r13
  char v241; // cl
  char v242; // dl
  char v243; // r11
  char v244; // bl
  char v245; // r8
  char v246; // r14
  char v247; // al
  char v248; // cl
  char v249; // di
  char v250; // r10
  char v251; // dl
  char v252; // al
  char v253; // si
  char v254; // r15
  char v255; // r12
  char v256; // bl
  char v257; // dl
  char v258; // al
  char v259; // al
  char v260; // r9
  char v261; // r8
  char v262; // al
  char v263; // cl
  char v264; // al
  char v265; // al
  char v266; // cl
  char v267; // al
  char v268; // al
  char v269; // al
  char v270; // al
  SHORT v271; // bx
  SHORT v272; // cx
  SHORT v273; // dx
  SHORT v274; // si
  SHORT v275; // di
  SHORT v276; // r12
  SHORT v277; // r9
  SHORT v278; // r14
  SHORT v279; // r10
  SHORT v280; // bx
  SHORT v281; // r8
  SHORT v282; // cx
  SHORT v283; // dx
  SHORT v284; // r15
  SHORT v285; // r11
  SHORT v286; // dx
  SHORT v287; // cx
  SHORT v288; // cx
  SHORT v289; // ax
  SHORT v290; // cx
  SHORT v291; // r15
  SHORT v292; // si
  SHORT v293; // dx
  SHORT v294; // r9
  SHORT v295; // di
  SHORT v296; // cx
  SHORT v297; // r11
  SHORT v298; // bx
  SHORT v299; // r14
  SHORT v300; // r10
  USHORT v301; // r13
  SHORT v302; // r8
  SHORT v303; // dx
  SHORT v304; // ax
  SHORT v305; // cx
  SHORT v306; // r12
  SHORT v307; // ax
  SHORT v308; // ax
  SHORT v309; // ax
  SHORT v310; // dx
  SHORT v311; // ax
  SHORT v312; // ax
  SHORT v313; // r8
  SHORT v314; // r10
  SHORT v315; // dx
  SHORT v316; // cx
  SHORT v317; // bx
  SHORT v318; // r9
  SHORT v319; // cx
  SHORT v320; // dx
  SHORT v321; // r8
  SHORT v322; // cx
  SHORT v323; // bx
  SHORT v324; // cx
  SHORT v325; // dx
  SHORT v326; // cx
  SHORT v327; // ax
  SHORT v328; // cx
  SHORT v329; // cx
  SHORT v330; // dx
  SHORT v331; // ax
  SHORT v332; // cx
  SHORT v333; // cx
  SHORT v334; // ax
  SHORT v335; // cx
  SHORT v336; // dx
  SHORT v337; // ax
  SHORT v338; // cx
  SHORT v339; // cx
  SHORT v340; // dx
  SHORT v341; // cx
  SHORT v342; // dx
  SHORT v343; // cx
  SHORT v344; // cx
  SHORT v345; // r9
  SHORT v346; // r10
  SHORT v347; // r8
  SHORT v348; // dx
  SHORT v349; // cx
  SHORT v350; // bx
  SHORT v351; // r11
  SHORT v352; // si
  SHORT v353; // dx
  SHORT v354; // r14
  SHORT v355; // r12
  SHORT v356; // cx
  SHORT v357; // r15
  SHORT v358; // bx
  SHORT v359; // r10
  SHORT v360; // r8
  SHORT v361; // r9
  SHORT v362; // di
  SHORT v363; // cx
  SHORT v364; // ax
  char ***v365; // rdi
  int v366; // r12d
  char **v367; // r8
  LONGLONG v368; // rdx
  LONGLONG i; // rcx
  LONGLONG v370; // rbx
  _OWORD *v371; // rax
  _OWORD *v372; // rcx
  _OWORD v373; // xmm1
  unsigned int v374; // ebx
  char *v375; // r14
  unsigned int v376; // edi
  unsigned int v377; // r12d
  int v378; // ecx
  char v379; // r12
  LONGLONG v380; // r10
  int v381; // ebx
  int *v382; // r8
  LONGLONG v383; // rcx
  unsigned int *v384; // r8
  LONGLONG j; // r9
  unsigned int v386; // ecx
  unsigned int v387; // edx
  unsigned int v388; // r11d
  unsigned int v389; // r13d
  unsigned int v390; // r9d
  unsigned int v391; // edi
  unsigned int v392; // r14d
  unsigned int v393; // r8d
  unsigned int v394; // esi
  unsigned int v395; // r15d
  unsigned int v396; // ebx
  int v397; // eax
  int v398; // ecx
  LONGLONG v399; // r10
  int v400; // edi
  LONGLONG v401; // rcx
  int v402; // esi
  int *v403; // r9
  int v404; // r8d
  char *v405; // rbx
  LONGLONG v406; // rcx
  unsigned int *v407; // r8
  LONGLONG k; // r9
  unsigned int v409; // ecx
  unsigned int v410; // edx
  unsigned int v411; // r11d
  unsigned int v412; // r13d
  unsigned int v413; // r9d
  unsigned int v414; // r12d
  unsigned int v415; // r14d
  unsigned int v416; // r8d
  unsigned int v417; // r15d
  unsigned int v418; // edi
  unsigned int v419; // ebx
  int v420; // eax
  unsigned int v421; // ecx
  int v422; // ecx
  LONGLONG v423; // rcx
  int v424; // r13d
  int v425; // edi
  LONGLONG v426; // rbx
  int v427; // r12d
  int *v428; // r10
  int m; // r9d
  LONGLONG v430; // rdx
  char *v431; // rax
  unsigned int *v432; // r8
  LONGLONG n; // r9
  unsigned int v434; // ecx
  unsigned int v435; // edx
  LONGLONG v436; // r10
  unsigned int v437; // r11d
  unsigned int v438; // edi
  unsigned int v439; // r9d
  unsigned int v440; // r13d
  unsigned int v441; // r8d
  unsigned int v442; // esi
  unsigned int v443; // r14d
  unsigned int v444; // r15d
  unsigned int v445; // ebx
  int v446; // eax
  int v447; // ecx
  LONGLONG v448; // rcx
  int v449; // r13d
  char *v450; // r15
  UCHAR *v451; // rdx
  int v452; // ebx
  LONGLONG v453; // rcx
  int v454; // eax
  LONGLONG v455; // rdx
  _OWORD *v456; // rcx
  _OWORD *v457; // rax
  _OWORD v458; // xmm1
  int *v459; // r8
  unsigned int v460; // ebx
  char *v461; // rdx
  int v462; // eax
  int v463; // ecx
  unsigned int *v464; // r13
  unsigned int *v465; // r8
  int *v466; // r9
  LONGLONG ii; // rdi
  int *v468; // r10
  LONGLONG v469; // r14
  LONGLONG v470; // rdx
  ULONGLONG v471; // rbx
  LONGLONG v472; // r13
  ULONGLONG v473; // rbx
  ULONGLONG v474; // rax
  LONGLONG v475; // r15
  ULONGLONG v476; // rdx
  LONGLONG v477; // rax
  LONGLONG v478; // rcx
  ULONGLONG v479; // rdx
  LONGLONG v480; // r10
  LONGLONG v481; // rdx
  int *v482; // rbx
  LONGLONG v483; // rdx
  LONGLONG v484; // r13
  int *v485; // r9
  LONGLONG jj; // r11
  ULONGLONG v487; // rax
  unsigned int *v488; // r8
  LONGLONG v489; // rdx
  int *v490; // r10
  LONGLONG v491; // r14
  ULONGLONG v492; // rsi
  ULONGLONG v493; // rbx
  ULONGLONG v494; // rax
  LONGLONG v495; // r15
  ULONGLONG v496; // rdx
  LONGLONG v497; // rax
  LONGLONG v498; // rcx
  ULONGLONG v499; // rdx
  LONGLONG v500; // rdx
  int *v501; // rbx
  LONGLONG kk; // r10
  LONGLONG v503; // rdx
  int *v504; // r12
  LONGLONG v505; // rsi
  int *v506; // r9
  LONGLONG mm; // r11
  ULONGLONG v508; // rax
  unsigned int *v509; // r8
  LONGLONG v510; // rdx
  int *v511; // r10
  LONGLONG v512; // rdi
  ULONGLONG v513; // rbx
  ULONGLONG v514; // rax
  ULONG *v515; // r15
  LONGLONG v516; // r14
  ULONGLONG v517; // rdx
  LONGLONG v518; // rax
  LONGLONG v519; // rcx
  ULONGLONG v520; // rdx
  LONGLONG v521; // r10
  LONGLONG v522; // rdx
  int *v523; // rbx
  LONGLONG v524; // rdx
  bool v525; // zf
  unsigned int *v526; // r8
  LONGLONG nn; // r11
  int *v528; // r9
  LONGLONG v529; // rdx
  LONGLONG v530; // r13
  ULONGLONG v531; // rbx
  LONGLONG v532; // rax
  LONGLONG v533; // r15
  LONGLONG v534; // rsi
  ULONGLONG v535; // rdx
  LONGLONG v536; // rax
  LONGLONG v537; // rcx
  ULONGLONG v538; // rdx
  LONGLONG v539; // rdx
  int *v540; // rbx
  LONGLONG i1; // r9
  LONGLONG v542; // rdx
  UCHAR *v543; // rdi
  LONGLONG v544; // rcx
  unsigned int v545; // edx
  LONGLONG v546; // rdx
  int *v547; // rbx
  LONGLONG i2; // r8
  LONGLONG v549; // rdx
  int *v550; // rdx
  int v551; // ecx
  unsigned int v552; // eax
  ULONGLONG *v553; // rcx
  int v554; // ebx
  LONGLONG i3; // rdx
  char v556; // al
  char **v557; // r8
  LONGLONG v558; // rcx
  char *v559; // r13
  _OWORD *v560; // rax
  _OWORD *v561; // rcx
  LONGLONG i4; // rdx
  _OWORD v563; // xmm0
  unsigned int v564; // ebx
  unsigned int v565; // edi
  char *v566; // r13
  char *v567; // rdx
  unsigned int v568; // r12d
  int v569; // edx
  int *v570; // r8
  char v571; // r12
  LONGLONG v572; // r10
  int v573; // ebx
  LONGLONG v574; // rcx
  unsigned int *v575; // r8
  LONGLONG i5; // r9
  unsigned int v577; // ecx
  unsigned int v578; // edx
  unsigned int v579; // r11d
  unsigned int v580; // r9d
  unsigned int v581; // esi
  unsigned int v582; // edi
  unsigned int v583; // r13d
  unsigned int v584; // r8d
  unsigned int v585; // r14d
  unsigned int v586; // r15d
  unsigned int v587; // ebx
  int v588; // eax
  int v589; // ecx
  LONGLONG v590; // r10
  int v591; // edi
  LONGLONG v592; // rcx
  int v593; // r13d
  int *v594; // r9
  int v595; // r8d
  char *v596; // rbx
  LONGLONG v597; // rcx
  unsigned int *v598; // r8
  LONGLONG i6; // r9
  unsigned int v600; // ecx
  unsigned int v601; // edx
  unsigned int v602; // r11d
  unsigned int v603; // r9d
  unsigned int v604; // esi
  unsigned int v605; // r12d
  unsigned int v606; // r8d
  unsigned int v607; // r14d
  unsigned int v608; // r15d
  unsigned int v609; // edi
  unsigned int v610; // ebx
  int v611; // eax
  int v612; // ecx
  LONGLONG v613; // rcx
  int v614; // edi
  LONGLONG v615; // rbx
  int v616; // r13d
  int *v617; // r11
  int i7; // r9d
  LONGLONG v619; // rdx
  unsigned int *v620; // r8
  LONGLONG i8; // r9
  unsigned int v622; // ecx
  unsigned int v623; // edx
  LONGLONG v624; // r11
  unsigned int v625; // edi
  unsigned int v626; // r12d
  unsigned int v627; // r9d
  unsigned int v628; // r14d
  unsigned int v629; // r8d
  unsigned int v630; // esi
  unsigned int v631; // r10d
  unsigned int v632; // r15d
  unsigned int v633; // ebx
  int v634; // eax
  int v635; // ecx
  LONGLONG v636; // rcx
  int v637; // r10d
  char *v638; // r15
  char *v639; // rdx
  ULONG *v640; // r13
  int v641; // ebx
  LONGLONG v642; // rcx
  int v643; // eax
  LONGLONG v644; // rdx
  _OWORD *v645; // rcx
  _OWORD *v646; // rax
  _OWORD v647; // xmm1
  int *v648; // r8
  unsigned int v649; // ebx
  char *v650; // rdx
  int v651; // eax
  int v652; // ecx
  unsigned int *v653; // r13
  unsigned int *v654; // r8
  int *v655; // r9
  LONGLONG i9; // rdi
  int *v657; // r10
  LONGLONG v658; // rdx
  LONGLONG v659; // rsi
  ULONGLONG v660; // rbx
  ULONGLONG v661; // rbx
  ULONGLONG v662; // rax
  LONGLONG v663; // r15
  LONGLONG v664; // r13
  ULONGLONG v665; // rdx
  LONGLONG v666; // rax
  LONGLONG v667; // rcx
  ULONGLONG v668; // rdx
  LONGLONG v669; // rdx
  int *v670; // rbx
  LONGLONG i10; // r10
  LONGLONG v672; // rdx
  LONGLONG v673; // rsi
  LONGLONG v674; // r13
  int *v675; // r9
  LONGLONG i11; // r11
  ULONGLONG v677; // rax
  unsigned int *v678; // r8
  LONGLONG v679; // rdx
  int *v680; // r10
  LONGLONG v681; // rdi
  ULONGLONG v682; // rbx
  LONGLONG v683; // rax
  PVOID v684; // r15
  LONGLONG v685; // r14
  ULONGLONG v686; // rdx
  LONGLONG v687; // rax
  LONGLONG v688; // rcx
  ULONGLONG v689; // rdx
  LONGLONG v690; // r10
  LONGLONG v691; // rdx
  int *v692; // rbx
  LONGLONG v693; // rdx
  int *v694; // r12
  int *v695; // r9
  LONGLONG i12; // r11
  unsigned int *v697; // r8
  int *v698; // r10
  LONGLONG v699; // r14
  LONGLONG v700; // rdi
  LONGLONG v701; // r13
  ULONGLONG v702; // rbx
  ULONGLONG v703; // rax
  ULONGLONG v704; // rdx
  LONGLONG v705; // r15
  ULONGLONG v706; // rdx
  LONGLONG v707; // rax
  LONGLONG v708; // rcx
  ULONGLONG v709; // rdx
  LONGLONG v710; // r10
  LONGLONG v711; // rdx
  int *v712; // rbx
  LONGLONG v713; // rdx
  unsigned int *v714; // r8
  NTSTATUS v715; // r14d
  LONGLONG i13; // r11
  LONGLONG v717; // rax
  int *v718; // r9
  LONGLONG v719; // rdx
  LONGLONG v720; // r13
  ULONGLONG v721; // rbx
  ULONGLONG v722; // rax
  LONGLONG v723; // r15
  LONGLONG v724; // rsi
  ULONGLONG v725; // rdx
  LONGLONG v726; // rax
  LONGLONG v727; // rcx
  ULONGLONG *v728; // rsi
  ULONGLONG v729; // rdx
  LONGLONG v730; // rdx
  int *v731; // rbx
  LONGLONG i14; // r9
  LONGLONG v733; // rdx
  LONGLONG v734; // r8
  UCHAR *v735; // rdi
  LONGLONG v736; // rcx
  unsigned int v737; // edx
  LONGLONG v738; // rdx
  int *v739; // rbx
  LONGLONG v740; // rdx
  int *v741; // rdx
  int v742; // ecx
  unsigned int v743; // eax
  ULONGLONG *v744; // rcx
  int v745; // ebx
  LONGLONG i15; // r13
  char v747; // al
  char *v748; // r13
  LONGLONG result; // rax
  int v750; // eax
  int v751; // r12d
  int v752; // r8d
  ULONGLONG v753; // rcx
  char *v754; // rdx
  WCHAR *v755; // rbx
  int v756; // eax
  __m128 *PoolWithTag; // rax
  __m128 *v758; // rax
  __m128 *v759; // r13
  __m128 *v760; // rbx
  unsigned int v761; // eax
  LONGLONG v762; // r8
  LONGLONG v763; // rax
  int v764; // r14d
  wchar_t *v765; // rbx
  ULONGLONG v766; // rcx
  size_t v767; // r8
  unsigned int v768; // r14d
  unsigned int v769; // ecx
  int v770; // r8d
  ULONGLONG v771; // rdx
  wchar_t *v772; // r9
  int v773; // eax
  unsigned int v774; // edx
  LONGLONG v775; // rax
  int v776; // edx
  int v777; // r8d
  ULONGLONG v778; // rcx
  wchar_t *v779; // rbx
  wchar_t v780; // r9
  unsigned int v781; // r10d
  unsigned int v782; // r11d
  wchar_t *v783; // rdx
  LONGLONG v784; // rdx
  wchar_t *v785; // rax
  _OWORD *v786; // rcx
  _OWORD v787; // xmm1
  _OWORD v788; // xmm0
  _OWORD v789; // xmm1
  _OWORD v790; // xmm0
  _OWORD v791; // xmm1
  _OWORD v792; // xmm0
  _OWORD v793; // xmm1
  ULONG i16; // edi
  LONGLONG v795; // rax
  int v796; // esi
  wchar_t *v797; // r14
  ULONGLONG v798; // rcx
  size_t v799; // r8
  unsigned int v800; // ecx
  int v801; // r8d
  ULONGLONG v802; // rdx
  wchar_t *v803; // r9
  int v804; // eax
  unsigned int v805; // edx
  LONGLONG v806; // rax
  int v807; // edx
  int v808; // r8d
  ULONGLONG v809; // rcx
  wchar_t *v810; // rbx
  wchar_t v811; // r9
  unsigned int v812; // r10d
  unsigned int v813; // r11d
  wchar_t *v814; // rdx
  LONGLONG v815; // rdx
  wchar_t *v816; // rax
  _OWORD *v817; // rcx
  _OWORD v818; // xmm1
  _OWORD v819; // xmm0
  _OWORD v820; // xmm1
  _OWORD v821; // xmm0
  _OWORD v822; // xmm1
  _OWORD v823; // xmm0
  _OWORD v824; // xmm1
  wchar_t *v825; // rax
  int v826; // ecx
  int v827; // edx
  wchar_t *v828; // rcx
  wchar_t v829; // ax
  void *v830; // rcx
  __m128 *v831; // r14
  __m128 *v832; // rax
  NTSTATUS v833; // eax
  PVOID v834; // rcx
  unsigned int v835; // eax
  char *v836; // r14
  ULONG i17; // r13d
  unsigned int v838; // r8d
  unsigned int v839; // r9d
  ULONGLONG v840; // rcx
  __m128 *v841; // r10
  unsigned int v842; // eax
  LONGLONG v843; // rdx
  __m128 *v844; // rax
  __m128 *v845; // rcx
  __m128 v846; // xmm1
  __m128 v847; // xmm0
  __m128 v848; // xmm1
  __m128 v849; // xmm0
  __m128 v850; // xmm1
  __m128 v851; // xmm0
  __m128 v852; // xmm1
  __m128 *v853; // rax
  int v854; // ecx
  int v855; // edx
  __m128 *v856; // rcx
  SHORT v857; // ax
  __m128 *v858; // r14
  __m128 *v859; // rax
  ULONG v860; // eax
  char *v861; // r12
  __m128 *v862; // rax
  int v863; // ecx
  int v864; // edx
  __m128 *v865; // rax
  int v866; // ecx
  int v867; // edx
  __m128 *v868; // rax
  int v869; // ecx
  int v870; // edx
  __m128 *v871; // rax
  int v872; // ecx
  int v873; // edx
  __m128 *v874; // rax
  int v875; // ecx
  int v876; // edx
  __m128 *v877; // rax
  int v878; // ecx
  int v879; // edx
  __m128 *v880; // rax
  int v881; // ecx
  int v882; // edx
  ULONG v883; // eax
  ULONG v884; // eax
  ULONG v885; // eax
  __m128 *v886; // rax
  int v887; // ecx
  int v888; // edx
  WCHAR *v889; // rcx
  WCHAR v890; // ax
  PVOID v891; // rcx
  __m128 *v892; // rax
  __m128 *v893; // r14
  __m128 *v894; // rax
  ULONG v895; // eax
  char *v896; // r12
  __m128 *v897; // rax
  int v898; // ecx
  int v899; // edx
  ULONG v900; // eax
  ULONG v901; // eax
  ULONG v902; // eax
  __m128 *v903; // rax
  int v904; // ecx
  int v905; // edx
  WCHAR *v906; // rcx
  WCHAR v907; // ax
  PVOID v908; // rcx
  __m128 *v909; // rax
  __m128 *v910; // r14
  __m128 *v911; // rax
  ULONG v912; // eax
  char *v913; // r12
  __m128 *v914; // rax
  int v915; // ecx
  int v916; // edx
  __m128 *v917; // rax
  int v918; // ecx
  int v919; // edx
  __m128 *v920; // rax
  int v921; // ecx
  int v922; // edx
  __m128 *v923; // rax
  int v924; // ecx
  int v925; // edx
  __m128 *v926; // rax
  int v927; // ecx
  int v928; // edx
  __m128 *v929; // rax
  int v930; // ecx
  int v931; // edx
  __m128 *v932; // rax
  int v933; // ecx
  int v934; // edx
  ULONG v935; // eax
  ULONG v936; // eax
  ULONG v937; // eax
  __m128 *v938; // rax
  int v939; // ecx
  int v940; // edx
  WCHAR *v941; // rcx
  WCHAR v942; // ax
  PVOID v943; // rcx
  unsigned int v945; // r8d
  unsigned int v950; // r9d
  __m128 *v956; // rax
  char v957; // cl
  int v958; // eax
  _OWORD v959; // xmm1
  _OWORD v960; // xmm0
  _OWORD v961; // xmm1
  char *v962; // rdi
  int v963; // eax
  int v964; // r14d
  int v965; // ebx
  int v966; // ecx
  const WCHAR *v967; // rdx
  int v968; // ebx
  int v969; // eax
  int v970; // eax
  unsigned int v971; // eax
  char *P; // [rsp+40h] [rbp-C0h]
  char *Pa; // [rsp+40h] [rbp-C0h]
  char *Pb; // [rsp+40h] [rbp-C0h]
  __m128 *Pc; // [rsp+40h] [rbp-C0h]
  PVOID Pd; // [rsp+40h] [rbp-C0h]
  __m128 *Pe; // [rsp+40h] [rbp-C0h]
  __m128 *Pf; // [rsp+40h] [rbp-C0h]
  __m128 *Pg; // [rsp+40h] [rbp-C0h]
  char v980; // [rsp+48h] [rbp-B8h]
  char v981; // [rsp+48h] [rbp-B8h]
  char v982; // [rsp+48h] [rbp-B8h]
  char v983; // [rsp+48h] [rbp-B8h]
  char v984; // [rsp+48h] [rbp-B8h]
  char v985; // [rsp+48h] [rbp-B8h]
  char v986; // [rsp+48h] [rbp-B8h]
  char v987; // [rsp+48h] [rbp-B8h]
  char v988; // [rsp+49h] [rbp-B7h]
  char v989; // [rsp+49h] [rbp-B7h]
  char v990; // [rsp+49h] [rbp-B7h]
  char v991; // [rsp+49h] [rbp-B7h]
  char v992; // [rsp+49h] [rbp-B7h]
  char v993; // [rsp+49h] [rbp-B7h]
  char v994; // [rsp+4Ah] [rbp-B6h]
  char v995; // [rsp+4Ah] [rbp-B6h]
  char v996; // [rsp+4Ah] [rbp-B6h]
  char v997; // [rsp+4Bh] [rbp-B5h]
  char v998; // [rsp+4Bh] [rbp-B5h]
  char v999; // [rsp+4Bh] [rbp-B5h]
  char v1000; // [rsp+4Ch] [rbp-B4h]
  char v1001; // [rsp+4Ch] [rbp-B4h]
  char v1002; // [rsp+4Ch] [rbp-B4h]
  char v1003; // [rsp+4Dh] [rbp-B3h]
  char v1004; // [rsp+4Dh] [rbp-B3h]
  char v1005; // [rsp+4Dh] [rbp-B3h]
  char v1006; // [rsp+4Eh] [rbp-B2h]
  char v1007; // [rsp+4Eh] [rbp-B2h]
  char v1008; // [rsp+4Eh] [rbp-B2h]
  char v1009; // [rsp+4Eh] [rbp-B2h]
  char v1010; // [rsp+4Fh] [rbp-B1h]
  char v1011; // [rsp+4Fh] [rbp-B1h]
  char v1012; // [rsp+4Fh] [rbp-B1h]
  char v1013; // [rsp+4Fh] [rbp-B1h]
  char v1014; // [rsp+50h] [rbp-B0h]
  char v1015; // [rsp+50h] [rbp-B0h]
  char v1016; // [rsp+50h] [rbp-B0h]
  char v1017; // [rsp+50h] [rbp-B0h]
  char v1018; // [rsp+51h] [rbp-AFh]
  char v1019; // [rsp+51h] [rbp-AFh]
  char v1020; // [rsp+51h] [rbp-AFh]
  char v1021; // [rsp+51h] [rbp-AFh]
  char v1022; // [rsp+52h] [rbp-AEh]
  char v1023; // [rsp+52h] [rbp-AEh]
  char v1024; // [rsp+52h] [rbp-AEh]
  char v1025; // [rsp+53h] [rbp-ADh]
  char v1026; // [rsp+53h] [rbp-ADh]
  char v1027; // [rsp+53h] [rbp-ADh]
  char v1028; // [rsp+53h] [rbp-ADh]
  char v1029; // [rsp+54h] [rbp-ACh]
  char v1030; // [rsp+54h] [rbp-ACh]
  char v1031; // [rsp+54h] [rbp-ACh]
  char v1032; // [rsp+54h] [rbp-ACh]
  char v1033; // [rsp+55h] [rbp-ABh]
  char v1034; // [rsp+55h] [rbp-ABh]
  char v1035; // [rsp+55h] [rbp-ABh]
  char v1036; // [rsp+55h] [rbp-ABh]
  char v1037; // [rsp+56h] [rbp-AAh]
  char v1038; // [rsp+56h] [rbp-AAh]
  char v1039; // [rsp+56h] [rbp-AAh]
  char v1040; // [rsp+56h] [rbp-AAh]
  char v1041; // [rsp+57h] [rbp-A9h]
  char v1042; // [rsp+57h] [rbp-A9h]
  char v1043; // [rsp+57h] [rbp-A9h]
  char v1044; // [rsp+57h] [rbp-A9h]
  char v1045; // [rsp+58h] [rbp-A8h]
  char v1046; // [rsp+58h] [rbp-A8h]
  char v1047; // [rsp+58h] [rbp-A8h]
  char v1048; // [rsp+58h] [rbp-A8h]
  char v1049; // [rsp+59h] [rbp-A7h]
  char v1050; // [rsp+59h] [rbp-A7h]
  char v1051; // [rsp+59h] [rbp-A7h]
  char v1052; // [rsp+59h] [rbp-A7h]
  char v1053; // [rsp+5Ah] [rbp-A6h]
  char v1054; // [rsp+5Ah] [rbp-A6h]
  char v1055; // [rsp+5Ah] [rbp-A6h]
  char v1056; // [rsp+5Ah] [rbp-A6h]
  char v1057; // [rsp+5Bh] [rbp-A5h]
  char v1058; // [rsp+5Bh] [rbp-A5h]
  char v1059; // [rsp+5Bh] [rbp-A5h]
  char v1060; // [rsp+5Bh] [rbp-A5h]
  char v1061; // [rsp+5Ch] [rbp-A4h]
  char v1062; // [rsp+5Ch] [rbp-A4h]
  char v1063; // [rsp+5Ch] [rbp-A4h]
  char v1064; // [rsp+5Ch] [rbp-A4h]
  char v1065; // [rsp+5Dh] [rbp-A3h]
  char v1066; // [rsp+5Dh] [rbp-A3h]
  char v1067; // [rsp+5Dh] [rbp-A3h]
  char v1068; // [rsp+5Dh] [rbp-A3h]
  char v1069; // [rsp+5Eh] [rbp-A2h]
  char v1070; // [rsp+5Eh] [rbp-A2h]
  char v1071; // [rsp+5Eh] [rbp-A2h]
  char v1072; // [rsp+5Eh] [rbp-A2h]
  char v1073; // [rsp+5Fh] [rbp-A1h]
  char v1074; // [rsp+5Fh] [rbp-A1h]
  char v1075; // [rsp+5Fh] [rbp-A1h]
  char v1076; // [rsp+5Fh] [rbp-A1h]
  char v1077; // [rsp+60h] [rbp-A0h]
  char v1078; // [rsp+60h] [rbp-A0h]
  char v1079; // [rsp+60h] [rbp-A0h]
  char v1080; // [rsp+60h] [rbp-A0h]
  char v1081; // [rsp+61h] [rbp-9Fh]
  char v1082; // [rsp+61h] [rbp-9Fh]
  char v1083; // [rsp+61h] [rbp-9Fh]
  char v1084; // [rsp+61h] [rbp-9Fh]
  char v1085; // [rsp+62h] [rbp-9Eh]
  char v1086; // [rsp+62h] [rbp-9Eh]
  char v1087; // [rsp+62h] [rbp-9Eh]
  char v1088; // [rsp+62h] [rbp-9Eh]
  char v1089; // [rsp+63h] [rbp-9Dh]
  char v1090; // [rsp+63h] [rbp-9Dh]
  char v1091; // [rsp+63h] [rbp-9Dh]
  char v1092; // [rsp+63h] [rbp-9Dh]
  char v1093; // [rsp+64h] [rbp-9Ch]
  char v1094; // [rsp+64h] [rbp-9Ch]
  char v1095; // [rsp+64h] [rbp-9Ch]
  char v1096; // [rsp+64h] [rbp-9Ch]
  char v1097; // [rsp+65h] [rbp-9Bh]
  char v1098; // [rsp+65h] [rbp-9Bh]
  char v1099; // [rsp+65h] [rbp-9Bh]
  char v1100; // [rsp+65h] [rbp-9Bh]
  char v1101; // [rsp+66h] [rbp-9Ah]
  char v1102; // [rsp+66h] [rbp-9Ah]
  char v1103; // [rsp+66h] [rbp-9Ah]
  char v1104; // [rsp+66h] [rbp-9Ah]
  char v1105; // [rsp+67h] [rbp-99h]
  char v1106; // [rsp+67h] [rbp-99h]
  char v1107; // [rsp+67h] [rbp-99h]
  char v1108; // [rsp+68h] [rbp-98h]
  char v1109; // [rsp+68h] [rbp-98h]
  char v1110; // [rsp+68h] [rbp-98h]
  char v1111; // [rsp+69h] [rbp-97h]
  char v1112; // [rsp+69h] [rbp-97h]
  char v1113; // [rsp+69h] [rbp-97h]
  char v1114; // [rsp+6Ah] [rbp-96h]
  char v1115; // [rsp+6Ah] [rbp-96h]
  char v1116; // [rsp+6Ah] [rbp-96h]
  char v1117; // [rsp+6Bh] [rbp-95h]
  char v1118; // [rsp+6Bh] [rbp-95h]
  char v1119; // [rsp+6Bh] [rbp-95h]
  char v1120; // [rsp+6Ch] [rbp-94h]
  char v1121; // [rsp+6Ch] [rbp-94h]
  char v1122; // [rsp+6Ch] [rbp-94h]
  char v1123; // [rsp+6Dh] [rbp-93h]
  char v1124; // [rsp+6Dh] [rbp-93h]
  char v1125; // [rsp+6Dh] [rbp-93h]
  char v1126; // [rsp+6Eh] [rbp-92h]
  char v1127; // [rsp+6Eh] [rbp-92h]
  char v1128; // [rsp+6Eh] [rbp-92h]
  char v1129; // [rsp+6Fh] [rbp-91h]
  char v1130; // [rsp+6Fh] [rbp-91h]
  char v1131; // [rsp+6Fh] [rbp-91h]
  char v1132; // [rsp+70h] [rbp-90h]
  char v1133; // [rsp+70h] [rbp-90h]
  char v1134; // [rsp+70h] [rbp-90h]
  char v1135; // [rsp+71h] [rbp-8Fh]
  char v1136; // [rsp+71h] [rbp-8Fh]
  char v1137; // [rsp+72h] [rbp-8Eh]
  char v1138; // [rsp+72h] [rbp-8Eh]
  char v1139; // [rsp+72h] [rbp-8Eh]
  char v1140; // [rsp+73h] [rbp-8Dh]
  char v1141; // [rsp+73h] [rbp-8Dh]
  char v1142; // [rsp+73h] [rbp-8Dh]
  char v1143; // [rsp+74h] [rbp-8Ch]
  char v1144; // [rsp+74h] [rbp-8Ch]
  char v1145; // [rsp+74h] [rbp-8Ch]
  char v1146; // [rsp+75h] [rbp-8Bh]
  char v1147; // [rsp+75h] [rbp-8Bh]
  char v1148; // [rsp+75h] [rbp-8Bh]
  char v1149; // [rsp+76h] [rbp-8Ah]
  char v1150; // [rsp+76h] [rbp-8Ah]
  char v1151; // [rsp+76h] [rbp-8Ah]
  char v1152; // [rsp+77h] [rbp-89h]
  char v1153; // [rsp+77h] [rbp-89h]
  char v1154; // [rsp+77h] [rbp-89h]
  char v1155; // [rsp+78h] [rbp-88h]
  char v1156; // [rsp+78h] [rbp-88h]
  char v1157; // [rsp+78h] [rbp-88h]
  char v1158; // [rsp+79h] [rbp-87h]
  char v1159; // [rsp+79h] [rbp-87h]
  char v1160; // [rsp+79h] [rbp-87h]
  char v1161; // [rsp+7Ah] [rbp-86h]
  char v1162; // [rsp+7Ah] [rbp-86h]
  char v1163; // [rsp+7Ah] [rbp-86h]
  char v1164; // [rsp+7Bh] [rbp-85h]
  char v1165; // [rsp+7Bh] [rbp-85h]
  char v1166; // [rsp+7Bh] [rbp-85h]
  char v1167; // [rsp+7Ch] [rbp-84h]
  char v1168; // [rsp+7Ch] [rbp-84h]
  char v1169; // [rsp+7Ch] [rbp-84h]
  char v1170; // [rsp+80h] [rbp-80h]
  SHORT v1171; // [rsp+80h] [rbp-80h]
  unsigned int v1172; // [rsp+80h] [rbp-80h]
  unsigned int v1173; // [rsp+80h] [rbp-80h]
  unsigned int v1174; // [rsp+80h] [rbp-80h]
  ULONG i19; // [rsp+80h] [rbp-80h]
  ULONG i21; // [rsp+80h] [rbp-80h]
  ULONG i22; // [rsp+80h] [rbp-80h]
  ULONG i20; // [rsp+84h] [rbp-7Ch] BYREF
  LONGLONG v1179; // [rsp+88h] [rbp-78h]
  int i18; // [rsp+90h] [rbp-70h]
  unsigned int v1181; // [rsp+94h] [rbp-6Ch]
  char v1182; // [rsp+98h] [rbp-68h]
  char v1183; // [rsp+99h] [rbp-67h]
  char v1184; // [rsp+9Ah] [rbp-66h]
  char v1185; // [rsp+9Bh] [rbp-65h]
  char v1186; // [rsp+9Ch] [rbp-64h]
  char v1187; // [rsp+9Dh] [rbp-63h]
  char v1188; // [rsp+9Eh] [rbp-62h]
  PVOID KeyValueInformation[2]; // [rsp+A0h] [rbp-60h]
  ULONG v1190; // [rsp+B0h] [rbp-50h]
  PVOID v1191; // [rsp+B8h] [rbp-48h]
  ULONG v1192; // [rsp+C0h] [rbp-40h] BYREF
  ULONG v1193; // [rsp+C4h] [rbp-3Ch] BYREF
  ULONG v1194; // [rsp+C8h] [rbp-38h] BYREF
  char v1195; // [rsp+CCh] [rbp-34h]
  char v1196; // [rsp+CDh] [rbp-33h]
  char v1197; // [rsp+CEh] [rbp-32h]
  char v1198; // [rsp+CFh] [rbp-31h]
  char v1199; // [rsp+D0h] [rbp-30h]
  char v1200; // [rsp+D1h] [rbp-2Fh]
  char v1201; // [rsp+D2h] [rbp-2Eh]
  char v1202; // [rsp+D3h] [rbp-2Dh]
  char v1203; // [rsp+D4h] [rbp-2Ch]
  char v1204; // [rsp+D5h] [rbp-2Bh]
  char v1205; // [rsp+D6h] [rbp-2Ah]
  char v1206; // [rsp+D7h] [rbp-29h]
  char v1207; // [rsp+D8h] [rbp-28h]
  char v1208; // [rsp+D9h] [rbp-27h]
  char v1209; // [rsp+DAh] [rbp-26h]
  char v1210; // [rsp+DBh] [rbp-25h]
  char v1211; // [rsp+DCh] [rbp-24h]
  char v1212; // [rsp+DDh] [rbp-23h]
  char v1213; // [rsp+DEh] [rbp-22h]
  char v1214; // [rsp+DFh] [rbp-21h]
  char v1215; // [rsp+E0h] [rbp-20h]
  char v1216; // [rsp+E1h] [rbp-1Fh]
  char v1217; // [rsp+E2h] [rbp-1Eh]
  char v1218; // [rsp+E3h] [rbp-1Dh]
  char v1219; // [rsp+E4h] [rbp-1Ch]
  char v1220; // [rsp+E5h] [rbp-1Bh]
  char v1221; // [rsp+E6h] [rbp-1Ah]
  char v1222; // [rsp+E7h] [rbp-19h]
  char v1223; // [rsp+E8h] [rbp-18h]
  char v1224; // [rsp+E9h] [rbp-17h]
  char v1225; // [rsp+EAh] [rbp-16h]
  char v1226; // [rsp+EBh] [rbp-15h]
  char v1227; // [rsp+ECh] [rbp-14h]
  char v1228; // [rsp+EDh] [rbp-13h]
  char v1229; // [rsp+EEh] [rbp-12h]
  SHORT v1230; // [rsp+F0h] [rbp-10h]
  SHORT v1231; // [rsp+F2h] [rbp-Eh]
  SHORT v1232; // [rsp+F4h] [rbp-Ch]
  SHORT v1233; // [rsp+F6h] [rbp-Ah]
  SHORT v1234; // [rsp+F8h] [rbp-8h]
  char v1235; // [rsp+FAh] [rbp-6h]
  char v1236; // [rsp+FBh] [rbp-5h]
  char v1237; // [rsp+FCh] [rbp-4h]
  char v1238; // [rsp+FDh] [rbp-3h]
  char v1239; // [rsp+FEh] [rbp-2h]
  char v1240; // [rsp+FFh] [rbp-1h]
  char v1241; // [rsp+100h] [rbp+0h]
  ULONG *v1242; // [rsp+108h] [rbp+8h]
  char v1243; // [rsp+110h] [rbp+10h]
  char v1244; // [rsp+111h] [rbp+11h]
  char v1245; // [rsp+112h] [rbp+12h]
  int v1246; // [rsp+114h] [rbp+14h]
  LONGLONG v1247; // [rsp+118h] [rbp+18h]
  HANDLE v1248; // [rsp+120h] [rbp+20h] BYREF
  HANDLE v1249; // [rsp+128h] [rbp+28h] BYREF
  HANDLE v1250; // [rsp+130h] [rbp+30h] BYREF
  HANDLE v1251; // [rsp+138h] [rbp+38h] BYREF
  HANDLE v1252; // [rsp+140h] [rbp+40h] BYREF
  HANDLE v1253; // [rsp+148h] [rbp+48h] BYREF
  HANDLE v1254; // [rsp+150h] [rbp+50h] BYREF
  LONGLONG v1255; // [rsp+158h] [rbp+58h]
  ULONG ResultLength; // [rsp+160h] [rbp+60h] BYREF
  ULONG v1257; // [rsp+164h] [rbp+64h] BYREF
  HANDLE v1258; // [rsp+168h] [rbp+68h] BYREF
  HANDLE v1259; // [rsp+170h] [rbp+70h] BYREF
  HANDLE v1260; // [rsp+178h] [rbp+78h] BYREF
  void *KeyHandle; // [rsp+180h] [rbp+80h] BYREF
  HANDLE Handle; // [rsp+188h] [rbp+88h] BYREF
  HANDLE v1263; // [rsp+190h] [rbp+90h] BYREF
  HANDLE v1264; // [rsp+198h] [rbp+98h] BYREF
  struct _OBJECT_ATTRIBUTES v1265; // [rsp+1A0h] [rbp+A0h] BYREF
  struct _OBJECT_ATTRIBUTES v1266; // [rsp+1D0h] [rbp+D0h] BYREF
  struct _OBJECT_ATTRIBUTES v1267; // [rsp+200h] [rbp+100h] BYREF
  int v1268; // [rsp+230h] [rbp+130h]
  int v1269; // [rsp+234h] [rbp+134h]
  int v1270; // [rsp+238h] [rbp+138h]
  int v1271; // [rsp+23Ch] [rbp+13Ch]
  int v1272; // [rsp+240h] [rbp+140h]
  int v1273; // [rsp+244h] [rbp+144h]
  int v1274; // [rsp+248h] [rbp+148h]
  HANDLE v1275; // [rsp+250h] [rbp+150h] BYREF
  HANDLE v1276; // [rsp+258h] [rbp+158h] BYREF
  HANDLE v1277; // [rsp+260h] [rbp+160h] BYREF
  void **v1278; // [rsp+268h] [rbp+168h] BYREF
  void **v1279; // [rsp+270h] [rbp+170h] BYREF
  __m128 v1280; // [rsp+280h] [rbp+180h] BYREF
  _OWORD v1281; // [rsp+290h] [rbp+190h]
  _OWORD v1282; // [rsp+2A0h] [rbp+1A0h]
  _OWORD v1283; // [rsp+2B0h] [rbp+1B0h]
  struct _UNICODE_STRING v1284; // [rsp+2C0h] [rbp+1C0h] BYREF
  struct _UNICODE_STRING v1285; // [rsp+2D0h] [rbp+1D0h] BYREF
  struct _UNICODE_STRING v1286; // [rsp+2E0h] [rbp+1E0h] BYREF
  struct _UNICODE_STRING v1287; // [rsp+2F0h] [rbp+1F0h] BYREF
  struct _UNICODE_STRING v1288; // [rsp+300h] [rbp+200h] BYREF
  struct _UNICODE_STRING v1289; // [rsp+310h] [rbp+210h] BYREF
  struct _UNICODE_STRING v1290; // [rsp+320h] [rbp+220h] BYREF
  struct _UNICODE_STRING v1291; // [rsp+330h] [rbp+230h] BYREF
  struct _UNICODE_STRING v1292; // [rsp+340h] [rbp+240h] BYREF
  struct _UNICODE_STRING v1293; // [rsp+350h] [rbp+250h] BYREF
  struct _UNICODE_STRING v1294; // [rsp+360h] [rbp+260h] BYREF
  struct _UNICODE_STRING v1295; // [rsp+370h] [rbp+270h] BYREF
  struct _UNICODE_STRING v1296; // [rsp+380h] [rbp+280h] BYREF
  struct _UNICODE_STRING v1297; // [rsp+390h] [rbp+290h] BYREF
  struct _UNICODE_STRING v1298; // [rsp+3A0h] [rbp+2A0h] BYREF
  struct _UNICODE_STRING v1299; // [rsp+3B0h] [rbp+2B0h] BYREF
  struct _UNICODE_STRING v1300; // [rsp+3C0h] [rbp+2C0h] BYREF
  struct _UNICODE_STRING v1301; // [rsp+3D0h] [rbp+2D0h] BYREF
  struct _UNICODE_STRING v1302; // [rsp+3E0h] [rbp+2E0h] BYREF
  struct _UNICODE_STRING v1303; // [rsp+3F0h] [rbp+2F0h] BYREF
  struct _UNICODE_STRING v1304; // [rsp+400h] [rbp+300h] BYREF
  struct _UNICODE_STRING v1305; // [rsp+410h] [rbp+310h] BYREF
  struct _UNICODE_STRING v1306; // [rsp+420h] [rbp+320h] BYREF
  _OWORD v1307; // [rsp+430h] [rbp+330h] BYREF
  struct _UNICODE_STRING v1308; // [rsp+440h] [rbp+340h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+450h] [rbp+350h] BYREF
  struct _UNICODE_STRING ValueName; // [rsp+460h] [rbp+360h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+470h] [rbp+370h] BYREF
  struct _OBJECT_ATTRIBUTES v1312; // [rsp+4A0h] [rbp+3A0h] BYREF
  struct _UNICODE_STRING v1313; // [rsp+4D0h] [rbp+3D0h] BYREF
  ULONG v1314[64]; // [rsp+4E0h] [rbp+3E0h] BYREF
  ULONGLONG v1315[2]; // [rsp+5E0h] [rbp+4E0h] BYREF
  _OWORD v1316; // [rsp+5F0h] [rbp+4F0h]
  LONGLONG v1317; // [rsp+600h] [rbp+500h]
  char v1318[128]; // [rsp+608h] [rbp+508h] BYREF
  UCHAR v1319[40]; // [rsp+688h] [rbp+588h] BYREF
  ULONG v1320[64]; // [rsp+6B0h] [rbp+5B0h] BYREF
  ULONGLONG v1321[2]; // [rsp+7B0h] [rbp+6B0h] BYREF
  _OWORD v1322; // [rsp+7C0h] [rbp+6C0h]
  LONGLONG v1323; // [rsp+7D0h] [rbp+6D0h]
  char v1324[128]; // [rsp+7D8h] [rbp+6D8h] BYREF
  char v1325[40]; // [rsp+858h] [rbp+758h] BYREF
  char v1326[20]; // [rsp+880h] [rbp+780h] BYREF
  ULONG v1327; // [rsp+894h] [rbp+794h]
  char v1328[20]; // [rsp+8B0h] [rbp+7B0h] BYREF
  ULONG v1329; // [rsp+8C4h] [rbp+7C4h]
  char v1330[20]; // [rsp+8E0h] [rbp+7E0h] BYREF
  ULONG v1331; // [rsp+8F4h] [rbp+7F4h]
  char v1332[20]; // [rsp+910h] [rbp+810h] BYREF
  ULONG v1333; // [rsp+924h] [rbp+824h]
  char v1334[20]; // [rsp+940h] [rbp+840h] BYREF
  ULONG v1335; // [rsp+954h] [rbp+854h]
  char v1336[20]; // [rsp+970h] [rbp+870h] BYREF
  ULONG v1337; // [rsp+984h] [rbp+884h]
  char v1338[20]; // [rsp+9A0h] [rbp+8A0h] BYREF
  ULONG v1339; // [rsp+9B4h] [rbp+8B4h]
  char v1340[20]; // [rsp+9D0h] [rbp+8D0h] BYREF
  ULONG v1341; // [rsp+9E4h] [rbp+8E4h]
  char v1342[20]; // [rsp+A00h] [rbp+900h] BYREF
  ULONG v1343; // [rsp+A14h] [rbp+914h]
  char v1344[20]; // [rsp+A30h] [rbp+930h] BYREF
  ULONG v1345; // [rsp+A44h] [rbp+944h]
  char v1346[20]; // [rsp+A60h] [rbp+960h] BYREF
  ULONG v1347; // [rsp+A74h] [rbp+974h]
  char v1348[20]; // [rsp+A90h] [rbp+990h] BYREF
  ULONG v1349; // [rsp+AA4h] [rbp+9A4h]
  char KeyInformation[48]; // [rsp+AC0h] [rbp+9C0h] BYREF
  char v1351[48]; // [rsp+AF0h] [rbp+9F0h] BYREF
  ULONGLONG v1352[2]; // [rsp+B20h] [rbp+A20h]
  _OWORD v1353; // [rsp+B30h] [rbp+A30h]
  wchar_t Dst[8]; // [rsp+B40h] [rbp+A40h] BYREF
  int v1355; // [rsp+B50h] [rbp+A50h]
  wchar_t SourceString[8]; // [rsp+B58h] [rbp+A58h] BYREF
  int v1357; // [rsp+B68h] [rbp+A68h]
  UCHAR v1358[56]; // [rsp+B70h] [rbp+A70h] BYREF
  UCHAR v1359[456]; // [rsp+BA8h] [rbp+AA8h] BYREF
  __m128 v1360[4]; // [rsp+D70h] [rbp+C70h] BYREF
  UCHAR v1361[2]; // [rsp+DB0h] [rbp+CB0h] BYREF
  char v1362; // [rsp+DB2h] [rbp+CB2h] BYREF
  char v1363[29]; // [rsp+E90h] [rbp+D90h] BYREF
  char v1364; // [rsp+EADh] [rbp+DADh] BYREF
  wchar_t v1365[256]; // [rsp+EB0h] [rbp+DB0h] BYREF
  UCHAR v1366[2]; // [rsp+10B0h] [rbp+FB0h] BYREF
  char v1367; // [rsp+10B2h] [rbp+FB2h] BYREF
  char v1368[29]; // [rsp+1190h] [rbp+1090h] BYREF
  char v1369; // [rsp+11ADh] [rbp+10ADh] BYREF
  wchar_t Str1[256]; // [rsp+11B0h] [rbp+10B0h] BYREF
  WCHAR v1371[256]; // [rsp+13B0h] [rbp+12B0h] BYREF
  __m128 v1372[32]; // [rsp+15B0h] [rbp+14B0h] BYREF
  __m128 v1373[32]; // [rsp+17B0h] [rbp+16B0h] BYREF
  __m128 v1374[32]; // [rsp+19B0h] [rbp+18B0h] BYREF
  __m128 v1375[32]; // [rsp+1BB0h] [rbp+1AB0h] BYREF
  __m128 v1376[32]; // [rsp+1DB0h] [rbp+1CB0h] BYREF
  __m128 v1377[32]; // [rsp+1FB0h] [rbp+1EB0h] BYREF
  __m128 v1378[32]; // [rsp+21B0h] [rbp+20B0h] BYREF
  __m128 v1379[32]; // [rsp+23B0h] [rbp+22B0h] BYREF
  __m128 v1380[32]; // [rsp+25B0h] [rbp+24B0h] BYREF
  __m128 v1381[32]; // [rsp+27B0h] [rbp+26B0h] BYREF

  KeyValueInformation[0] = a1;
  *((ULONG *)a1 + 757) = 0;
  *((ULONG *)a1 + 725) = 0;
  v1 = a1;
  P = a1 + 24;
  if ( a1[2142] != 0 && a1[2143] == 0 )
  {
    a1[44] = __ROR1__(a1[44], 5);
    a1[43] -= 74;
    a1[42] = __ROR1__(a1[42], 5);
    a1[41] = __ROR1__(a1[41], 4);
    a1[40] -= 106;
    a1[39] += 30;
    a1[38] ^= 0x26u;
    a1[37] = __ROR1__(a1[37], 2);
    a1[36] ^= 0x67u;
    a1[35] = __ROR1__(a1[35], 3);
    a1[34] ^= 0x46u;
    a1[33] -= 113;
    a1[32] = __ROR1__(a1[32], 7);
    a1[31] -= 12;
    a1[30] -= 6;
    a1[29] += 104;
    a1[27] ^= 0x51u;
    a1[26] = __ROR1__(a1[26], 2);
    a1[25] = __ROR1__(a1[25], 2);
    *P += 67;
    a1[28] += 25;
    *P += 125;
    a1[33] = __ROR1__(a1[33], 1);
    a1[25] = __ROR1__(a1[25], 5);
    a1[31] -= 120;
    a1[30] = __ROR1__(a1[30], 4);
    a1[41] ^= 0x72u;
    a1[35] -= 64;
    a1[43] = __ROR1__(a1[43], 7);
    a1[36] = __ROR1__(a1[36], 5);
    a1[38] = __ROR1__(a1[38], 1);
    a1[40] -= 51;
    *P += 24;
    a1[44] += 63;
    a1[26] = __ROR1__(a1[26], 5);
    a1[28] = __ROR1__(a1[28], 6);
    a1[30] = __ROR1__(a1[30], 4);
    a1[39] ^= 0x19u;
    a1[25] = __ROR1__(a1[25], 6);
    a1[35] = __ROR1__(a1[35], 7);
    a1[29] -= 9;
    a1[31] = __ROR1__(a1[31], 3);
    a1[37] = __ROR1__(a1[37], 6);
    *P += 113;
    a1[38] += 54;
    v2 = a1[36] ^ 0x26;
    a1[28] = __ROR1__(a1[28], 6);
    v3 = a1[30];
    a1[32] += 44;
    a1[33] ^= 0x61u;
    v4 = a1[27];
    a1[26] -= 46;
    v5 = a1[34];
    v6 = a1[44];
    P[18] -= 40;
    P[7] = __ROR1__(P[7], 3);
    P[12] = v2 - 35;
    P[15] ^= 0x68u;
    P[6] = (v3 + 92) ^ 0x1D;
    P[20] = __ROR1__(v6, 7) + 62;
    P[10] = __ROR1__(v5, 4) - 9;
    P[3] = __ROR1__(v4, 5) ^ 0x5E;
    P[53] = __ROR1__(P[53], 5);
    P[52] ^= 0x71u;
    P[51] = __ROR1__(P[51], 6);
    P[50] += 91;
    P[49] -= 71;
    P[48] = __ROR1__(P[48], 1);
    P[47] ^= 0x54u;
    P[46] += 122;
    P[45] = __ROR1__(P[45], 1);
    P[44] = __ROR1__(P[44], 1);
    P[43] = __ROR1__(P[43], 4);
    P[42] ^= 0x19u;
    P[41] -= 32;
    P[40] -= 90;
    P[39] -= 104;
    P[38] -= 28;
    P[37] -= 16;
    P[36] += 8;
    P[35] += 94;
    P[34] = __ROR1__(P[34], 2);
    P[33] ^= 4u;
    P[32] = __ROR1__(P[32], 6);
    P[31] += 25;
    P[30] ^= 0x58u;
    P[29] = __ROR1__(P[29], 2);
    P[28] = __ROR1__(P[28], 2);
    P[27] = __ROR1__(P[27], 2);
    P[26] -= 123;
    P[25] = __ROR1__(P[25], 1);
    P[24] -= 30;
    P[23] = __ROR1__(P[23], 1);
    P[22] = __ROR1__(P[22], 6);
    P[21] += 72;
    P[35] ^= 0x42u;
    v7 = P[45];
    v8 = P[38];
    P[36] = __ROR1__(P[36], 2);
    v9 = P[22];
    v10 = (P[29] ^ 0x6C) + 41;
    P[50] = __ROR1__(P[50], 7);
    v11 = P[27];
    v12 = P[39] ^ 0x16;
    v13 = P[52] - 101;
    v14 = P[48];
    v15 = P[30] + 67;
    v16 = P[28] ^ 0x23;
    v17 = P[53] - 47;
    P[24] = __ROR1__(P[24], 4);
    P[51] = __ROR1__(P[51], 7);
    v18 = P[44];
    P[43] -= 86;
    v19 = P[25];
    P[31] -= 16;
    P[42] = __ROR1__(P[42], 6);
    P[46] = __ROR1__(P[46], 7);
    P[23] += 83;
    P[48] = __ROR1__(v14, 5);
    P[49] ^= 0x1Du;
    P[29] = __ROR1__(v10, 5);
    P[25] = __ROR1__(v19, 4);
    P[27] = __ROR1__(v11, 1) - 22;
    P[38] = __ROR1__(v8, 2) - 112;
    P[44] = v18 + 99;
    P[45] = __ROR1__(v7 - 125, 3) ^ 0x62;
    P[34] = __ROR1__(P[34], 7);
    P[33] -= 38;
    P[52] = __ROR1__(v13, 2) + 26;
    P[41] += 111;
    P[22] = __ROR1__(v9, 6) + 112;
    P[30] = __ROR1__(v15 + 111, 7);
    P[39] = __ROR1__(v12 ^ 0x3D, 5);
    P[28] = __ROR1__(v16, 7) + 69;
    P[53] = __ROR1__(v17, 6) ^ 0x36;
    P[32] ^= 0x25u;
    P[40] += 105;
    P[21] = __ROR1__(P[21], 7);
    P[35] -= 30;
    P[34] -= 51;
    P[27] = __ROR1__(P[27], 4);
    P[45] -= 85;
    P[38] ^= 0x3Du;
    P[31] = __ROR1__(P[31], 5);
    P[36] ^= 0x26u;
    P[52] = __ROR1__(P[52], 3);
    v20 = __ROR1__(P[44], 2);
    P[49] += 46;
    P[28] -= 67;
    P[43] = __ROR1__(P[43], 5);
    P[44] = v20;
    P[21] -= 11;
    P[28] ^= 0x4Du;
    P[50] -= 44;
    P[310] = __ROR1__(P[310], 5);
    P[309] += 65;
    P[308] -= 51;
    P[307] = __ROR1__(P[307], 2);
    P[306] -= 40;
    P[305] = __ROR1__(P[305], 1);
    P[304] -= 112;
    P[303] -= 87;
    P[302] = __ROR1__(P[302], 7);
    P[301] = __ROR1__(P[301], 7);
    P[300] ^= 0x42u;
    P[299] += 69;
    P[298] -= 17;
    P[297] -= 64;
    P[296] ^= 0x29u;
    P[295] = __ROR1__(P[295], 5);
    P[294] ^= 0x2Au;
    P[293] += 32;
    P[292] -= 114;
    P[291] ^= 0x1Du;
    P[290] = __ROR1__(P[290], 3);
    P[289] ^= 2u;
    P[288] += 77;
    P[287] ^= 0x53u;
    P[286] += 99;
    P[285] ^= 0x54u;
    P[284] = __ROR1__(P[284], 6);
    P[283] -= 25;
    P[282] = __ROR1__(P[282], 5);
    P[281] = __ROR1__(P[281], 6);
    P[280] = __ROR1__(P[280], 1);
    P[279] ^= 0xEu;
    P[278] -= 85;
    P[277] += 40;
    P[276] = __ROR1__(P[276], 1);
    P[275] -= 18;
    P[274] ^= 0x22u;
    P[273] -= 80;
    P[272] = __ROR1__(P[272], 3);
    P[271] = __ROR1__(P[271], 6);
    P[270] ^= 0x46u;
    P[269] -= 93;
    P[268] -= 41;
    P[267] ^= 0x5Du;
    P[266] += 19;
    P[265] += 65;
    P[264] = __ROR1__(P[264], 4);
    P[263] -= 48;
    P[262] ^= 0x7Eu;
    P[261] = __ROR1__(P[261], 2);
    P[260] -= 123;
    P[259] = __ROR1__(P[259], 1);
    P[258] = __ROR1__(P[258], 4);
    P[257] ^= 0xAu;
    P[256] += 25;
    P[255] ^= 0x3Cu;
    P[254] ^= 0x34u;
    P[253] = __ROR1__(P[253], 7);
    P[252] += 31;
    P[251] ^= 0x70u;
    P[250] += 118;
    P[249] -= 58;
    P[248] = __ROR1__(P[248], 2);
    P[247] ^= 0x38u;
    P[246] = __ROR1__(P[246], 5);
    P[245] = __ROR1__(P[245], 5);
    P[244] = __ROR1__(P[244], 4);
    P[243] = __ROR1__(P[243], 1);
    P[242] ^= 0x3Eu;
    --P[241];
    P[240] = __ROR1__(P[240], 3);
    P[239] += 59;
    P[238] += 45;
    P[237] = __ROR1__(P[237], 7);
    P[236] -= 104;
    P[235] = __ROR1__(P[235], 3);
    P[234] = __ROR1__(P[234], 7);
    P[233] ^= 0x47u;
    P[232] = __ROR1__(P[232], 1);
    P[231] -= 47;
    P[230] = __ROR1__(P[230], 3);
    P[229] = __ROR1__(P[229], 4);
    P[228] += 86;
    P[227] += 84;
    P[226] = __ROR1__(P[226], 1);
    P[225] -= 106;
    P[224] = __ROR1__(P[224], 4);
    P[223] -= 7;
    P[222] ^= 0x12u;
    P[221] += 49;
    P[220] = __ROR1__(P[220], 6);
    P[219] = __ROR1__(P[219], 2);
    P[218] ^= 0xEu;
    P[217] = __ROR1__(P[217], 2);
    P[216] += 89;
    P[215] = __ROR1__(P[215], 2);
    P[214] -= 115;
    P[213] = __ROR1__(P[213], 1);
    P[212] = __ROR1__(P[212], 1);
    P[211] -= 55;
    P[210] ^= 0x33u;
    P[209] -= 43;
    P[208] -= 125;
    P[207] += 5;
    P[206] = __ROR1__(P[206], 4);
    P[205] -= 37;
    P[204] += 53;
    P[203] = __ROR1__(P[203], 3);
    P[202] -= 57;
    P[201] -= 81;
    P[200] ^= 0x4Du;
    P[199] -= 55;
    P[198] -= 37;
    P[197] ^= 0x56u;
    P[196] = __ROR1__(P[196], 2);
    P[195] = __ROR1__(P[195], 6);
    P[194] = __ROR1__(P[194], 7);
    P[193] += 122;
    P[192] = __ROR1__(P[192], 6);
    P[191] -= 39;
    P[190] = __ROR1__(P[190], 1);
    P[189] -= 92;
    P[188] ^= 0x2Fu;
    P[187] = __ROR1__(P[187], 2);
    P[186] -= 46;
    P[185] += 30;
    P[184] -= 102;
    P[183] = __ROR1__(P[183], 7);
    P[182] += 13;
    P[181] ^= 0x6Du;
    P[180] -= 54;
    P[179] ^= 0x6Eu;
    P[178] += 117;
    P[177] = __ROR1__(P[177], 5);
    P[176] -= 120;
    P[175] = __ROR1__(P[175], 4);
    P[174] += 25;
    P[173] = __ROR1__(P[173], 7);
    P[172] = __ROR1__(P[172], 7);
    P[171] = __ROR1__(P[171], 2);
    P[170] ^= 0x6Eu;
    P[169] ^= 0x75u;
    P[168] = __ROR1__(P[168], 6);
    P[167] += 25;
    P[166] = __ROR1__(P[166], 3);
    P[165] -= 70;
    P[164] = __ROR1__(P[164], 4);
    P[163] = __ROR1__(P[163], 3);
    P[162] = __ROR1__(P[162], 4);
    P[161] ^= 0x47u;
    P[160] = __ROR1__(P[160], 6);
    P[159] += 94;
    P[158] = __ROR1__(P[158], 7);
    P[157] = __ROR1__(P[157], 5);
    P[156] = __ROR1__(P[156], 5);
    P[155] += 11;
    P[154] -= 20;
    P[153] = __ROR1__(P[153], 4);
    P[152] -= 97;
    P[151] = __ROR1__(P[151], 3);
    P[150] ^= 0x3Cu;
    P[149] = __ROR1__(P[149], 1);
    P[148] = __ROR1__(P[148], 3);
    P[147] += 99;
    P[146] += 100;
    P[145] = __ROR1__(P[145], 1);
    P[144] += 41;
    P[143] += 30;
    P[142] ^= 0x78u;
    P[141] -= 102;
    P[140] += 90;
    ++P[139];
    P[138] = __ROR1__(P[138], 7);
    P[137] = __ROR1__(P[137], 2);
    P[136] -= 36;
    P[135] ^= 0x47u;
    P[134] = __ROR1__(P[134], 5);
    P[133] -= 5;
    P[132] ^= 0x30u;
    P[131] = __ROR1__(P[131], 5);
    P[130] ^= 0x60u;
    P[129] -= 33;
    P[128] += 49;
    P[126] += 91;
    P[125] = __ROR1__(P[125], 5);
    P[124] -= 123;
    P[123] = __ROR1__(P[123], 7);
    P[122] ^= 0x35u;
    P[121] = __ROR1__(P[121], 5);
    P[120] = __ROR1__(P[120], 4);
    P[119] -= 92;
    P[118] += 50;
    P[117] = __ROR1__(P[117], 5);
    P[116] -= 93;
    P[115] += 63;
    P[114] += 82;
    P[113] -= 59;
    P[112] = __ROR1__(P[112], 5);
    P[111] ^= 0x24u;
    P[110] = __ROR1__(P[110], 2);
    P[109] = __ROR1__(P[109], 4);
    P[108] ^= 0x7Au;
    P[107] += 64;
    P[106] -= 28;
    P[105] -= 11;
    P[104] = __ROR1__(P[104], 2);
    P[103] -= 71;
    P[102] -= 92;
    P[101] = __ROR1__(P[101], 3);
    P[100] += 9;
    P[99] = __ROR1__(P[99], 6);
    P[98] ^= 0x40u;
    P[97] = __ROR1__(P[97], 5);
    P[96] ^= 0x22u;
    P[95] = __ROR1__(P[95], 2);
    P[94] = __ROR1__(P[94], 5);
    P[93] += 105;
    P[92] -= 111;
    --P[91];
    P[90] = __ROR1__(P[90], 6);
    P[89] ^= 0x57u;
    P[88] ^= 0x6Bu;
    P[87] ^= 0xBu;
    P[86] ^= 0x62u;
    P[85] ^= 0x3Au;
    P[84] = __ROR1__(P[84], 6);
    P[83] = __ROR1__(P[83], 2);
    P[82] += 84;
    P[81] -= 53;
    P[80] ^= 0xFu;
    P[79] = __ROR1__(P[79], 1);
    P[78] -= 103;
    P[77] = __ROR1__(P[77], 6);
    P[76] = __ROR1__(P[76], 6);
    P[75] ^= 0x4Eu;
    P[74] ^= 0x5Fu;
    P[73] += 101;
    P[72] = __ROR1__(P[72], 2);
    P[71] ^= 3u;
    P[70] = __ROR1__(P[70], 5);
    P[69] += 108;
    P[68] += 69;
    P[67] -= 59;
    P[66] ^= 0x10u;
    P[65] = __ROR1__(P[65], 6);
    P[64] ^= 0x1Cu;
    P[63] = __ROR1__(P[63], 7);
    P[62] ^= 0x2Au;
    P[61] = __ROR1__(P[61], 4);
    P[60] = __ROR1__(P[60], 1);
    P[59] ^= 0x43u;
    P[58] = __ROR1__(P[58], 1);
    P[57] += 45;
    P[56] -= 25;
    P[55] -= 34;
    P[54] += 5;
    P[134] += 36;
    P[271] = __ROR1__(P[271], 7);
    P[136] = __ROR1__(P[136], 3);
    v21 = P[159] ^ 0x3C;
    v22 = P[95];
    v23 = P[180] - 8;
    v24 = P[191];
    v997 = P[266] + 33;
    v1000 = P[297] ^ 0x5A;
    P[56] = __ROR1__(P[56], 3);
    P[55] -= 33;
    P[107] = __ROR1__(P[107], 6);
    v25 = P[300];
    v26 = P[220] + 15;
    P[147] ^= 0x52u;
    P[231] -= 120;
    v1010 = v26;
    P[161] = __ROR1__(P[161], 5);
    v27 = P[153];
    v1003 = P[276];
    P[155] = __ROR1__(P[155], 5);
    P[228] = __ROR1__(P[228], 4);
    P[126] -= 73;
    v28 = P[202];
    P[145] += 116;
    P[308] ^= 0x46u;
    P[224] += 110;
    P[149] += 89;
    v980 = v28 - 32;
    P[183] = __ROR1__(P[183], 4);
    v1014 = P[137] ^ 6;
    v29 = __ROR1__(P[256] + 22, 2);
    P[181] = __ROR1__(P[181], 1);
    P[111] -= 103;
    v30 = P[117];
    P[165] -= 72;
    P[238] ^= 0x16u;
    v31 = P[205];
    P[132] += 125;
    v994 = v31 - 50;
    v32 = P[303] - 87;
    v1126 = P[237];
    P[153] = __ROR1__(v27, 2) ^ 0xF;
    P[289] = __ROR1__(P[289], 1);
    P[284] = __ROR1__(P[284], 2);
    P[190] += 81;
    P[257] = __ROR1__(P[257], 4);
    P[296] ^= 0x12u;
    P[95] = __ROR1__(v22, 6) - 48;
    P[169] = __ROR1__(P[169], 2);
    v33 = P[76];
    P[243] += 86;
    P[143] -= 125;
    P[133] = __ROR1__(P[133], 2);
    P[256] = v29;
    P[304] = __ROR1__(P[304], 3);
    P[90] = __ROR1__(P[90], 1);
    v34 = P[268];
    P[221] -= 59;
    v1018 = P[230] + 91;
    P[274] = __ROR1__(P[274], 3);
    P[164] ^= 0x10u;
    v35 = P[198];
    P[210] = __ROR1__(P[210], 1);
    v36 = P[223] ^ 0x75;
    P[303] = v32 ^ 0xF;
    P[57] = __ROR1__(P[57], 7);
    P[144] = __ROR1__(P[144], 5);
    v37 = P[201];
    v38 = P[293];
    P[216] += 36;
    v39 = P[253];
    P[211] = __ROR1__(P[211], 6);
    P[176] ^= 0x14u;
    P[84] = __ROR1__(P[84], 4);
    P[159] = __ROR1__(v21, 7);
    P[186] ^= 9u;
    P[300] = v25 - 73;
    P[61] = __ROR1__(P[61], 1);
    P[223] = __ROR1__(v36, 4);
    P[63] -= 86;
    v40 = P[219];
    v41 = P[240] ^ 0x54;
    P[76] = __ROR1__(v33 + 82, 1);
    P[180] = v23 ^ 0x43;
    P[222] = __ROR1__(P[222], 3);
    v42 = P[236];
    P[200] += 122;
    v43 = P[234];
    P[184] += 51;
    P[258] ^= 0x2Du;
    P[191] = (__ROR1__(v24, 7) - 111) ^ 4;
    P[141] = __ROR1__(P[141], 1);
    P[97] = __ROR1__(P[97], 1);
    P[113] -= 30;
    P[251] = __ROR1__(P[251], 1);
    P[204] = __ROR1__(P[204], 3);
    P[288] ^= 0x2Au;
    v44 = P[83] + 72;
    P[229] = __ROR1__(P[229], 7);
    P[234] = (v43 - 102) ^ 0x72;
    v45 = P[129];
    P[283] = __ROR1__(P[283], 3);
    P[85] += 47;
    P[117] = __ROR1__(v30, 2) - 100;
    P[239] += 32;
    P[194] -= 16;
    P[212] = __ROR1__(P[212], 1);
    P[91] -= 121;
    P[244] ^= 0x17u;
    P[152] = __ROR1__(P[152], 5);
    P[74] ^= 0x59u;
    P[225] += 61;
    P[116] -= 96;
    P[80] = __ROR1__(P[80], 2);
    P[293] = (v38 - 12) ^ 0x63;
    P[202] = __ROR1__(v980, 3);
    P[82] += 18;
    P[282] += 93;
    P[279] = __ROR1__(P[279], 1);
    P[253] = __ROR1__((v39 ^ 0x39) + 123, 3);
    P[199] ^= 3u;
    P[128] = __ROR1__(P[128], 1);
    ++P[99];
    P[254] -= 103;
    P[59] += 108;
    P[240] = v41 + 73;
    P[70] += 61;
    P[276] = __ROR1__(v1003, 7) - 33;
    P[297] = v1000 - 60;
    P[290] = __ROR1__(P[290], 1);
    P[172] ^= 0xBu;
    v46 = P[127] + 69;
    P[110] = __ROR1__(P[110], 2);
    P[268] = (v34 ^ 0x2C) + 38;
    v47 = P[154];
    P[292] += 10;
    P[266] = v997 ^ 0x1D;
    P[129] = v45 ^ 0x5A;
    P[232] += 76;
    P[83] = v44 - 60;
    P[205] = __ROR1__(v994, 5) - 61;
    P[237] = __ROR1__(v1126, 1) + 19;
    P[109] += 64;
    P[227] = __ROR1__(P[227], 5);
    P[154] = __ROR1__(v47, 7);
    P[163] ^= 0x4Bu;
    P[198] = __ROR1__(v35, 5) - 101;
    P[220] = v1010 - 119;
    P[137] = __ROR1__(v1014, 3) + 97;
    P[236] = (v42 ^ 0x6F) - 10;
    P[265] ^= 0x2Du;
    P[230] = v1018 + 19;
    P[201] = __ROR1__(v37, 4) + 88;
    P[127] = __ROR1__(v46, 1) - 102;
    P[219] = __ROR1__(__ROR1__(v40, 5) - 4, 5);
    P[160] = __ROR1__(P[160], 3);
    P[54] = __ROR1__(P[54], 3);
    v48 = P[88];
    v49 = P[89];
    v1073 = P[251] + 108;
    v50 = P[94];
    P[59] ^= 0x5Du;
    v51 = P[77];
    v52 = P[99];
    v1033 = v50 + 105;
    v53 = P[208];
    P[157] += 22;
    v1053 = v53;
    P[299] = __ROR1__(P[299], 5);
    v54 = P[293];
    v55 = P[197] - 89;
    v1155 = P[278] + 43;
    P[57] = __ROR1__(P[57], 1);
    v56 = P[141];
    v1049 = v51;
    v57 = P[122];
    P[107] -= 111;
    v58 = P[194];
    P[148] -= 44;
    v1011 = v58;
    v1019 = P[306];
    P[63] -= 85;
    P[130] -= 29;
    v59 = P[308];
    v1149 = P[115] + 112;
    P[191] = __ROR1__(P[191], 7);
    v1001 = P[280] ^ 0x48;
    v60 = P[86];
    P[193] += 99;
    v1185 = v60 - 60;
    v1069 = P[255] ^ 0x2C;
    P[310] = __ROR1__(P[310], 2);
    v1101 = P[291];
    v1022 = P[120] - 126;
    v1184 = P[56] - 113;
    P[146] = __ROR1__(P[146], 3);
    v61 = P[219];
    v1146 = P[221];
    v62 = P[253];
    P[122] = __ROR1__(v57, 3) + 33;
    v1041 = v62;
    v1137 = P[252] ^ 0x78;
    v63 = P[60];
    P[88] = __ROR1__(v48, 2);
    P[233] ^= 0x44u;
    v1015 = v63;
    P[287] = __ROR1__(P[287], 5);
    v64 = P[230];
    P[202] -= 31;
    v65 = P[285];
    v66 = P[186] ^ 0x7C;
    v1129 = v64;
    v1117 = P[172] - 43;
    v1037 = P[112];
    v1089 = P[258];
    v1077 = P[106] + 20;
    v988 = P[138];
    v1143 = P[129] - 67;
    v67 = P[211];
    P[81] -= 100;
    v1132 = v67;
    v1085 = P[173] - 72;
    P[200] ^= 0x26u;
    P[156] -= 97;
    P[210] = __ROR1__(P[210], 4);
    v1135 = P[135];
    v68 = P[158];
    v1127 = P[61] + 32;
    v1004 = P[268] ^ 0x61;
    P[108] ^= 0x71u;
    v69 = P[183];
    P[71] = __ROR1__(P[71], 4);
    P[285] = (v65 + 83) ^ 0x13;
    v70 = P[282] - 115;
    P[186] = v66 - 39;
    v1186 = v70;
    v1158 = P[295];
    P[137] = __ROR1__(P[137], 2);
    P[261] = __ROR1__(P[261], 4);
    P[235] += 78;
    v71 = P[133];
    v1114 = P[272] ^ 0x54;
    v1097 = P[274] - 44;
    v981 = P[98] ^ 0x22;
    P[131] = __ROR1__(P[131], 5);
    P[141] = ((v56 ^ 0x3E) - 84) ^ 0x66;
    v1105 = P[181];
    v1187 = P[153] ^ 0x42;
    v1152 = P[67] + 38;
    v1167 = P[198] - 8;
    v1120 = P[179] ^ 0x63;
    v995 = P[105] ^ 0x36;
    v1183 = P[263] ^ 0x4D;
    v1081 = P[187];
    v1057 = P[85];
    v998 = P[234];
    v72 = P[171];
    v73 = P[91] + 109;
    P[218] = __ROR1__(P[218], 6);
    P[99] = __ROR1__(v52, 5) - 7;
    P[89] = __ROR1__(v49, 5);
    P[245] = __ROR1__(P[245], 7);
    P[128] += 94;
    v74 = P[288] ^ 0x35;
    P[240] = __ROR1__(P[240], 1);
    v75 = P[73];
    P[276] ^= 0x5Bu;
    P[125] += 7;
    v1140 = v75 - 8;
    P[308] = __ROR1__(__ROR1__(v59, 2) - 119, 5);
    P[133] = v71;
    P[301] = __ROR1__(P[301], 5);
    P[203] ^= 0x44u;
    P[132] += 51;
    P[266] -= 90;
    P[82] = __ROR1__(P[82], 2);
    P[197] = v55 - 70;
    P[207] ^= 0x67u;
    P[219] = __ROR1__(v61, 3) - 98;
    P[264] = __ROR1__(P[264], 2);
    v76 = P[118];
    v1006 = P[292];
    P[248] = __ROR1__(P[248], 2);
    P[227] ^= 0x1Bu;
    v77 = P[92];
    P[171] = __ROR1__(v72, 3) - 28;
    v78 = P[275];
    v1123 = P[212];
    v1182 = P[273] ^ 0x54;
    v1093 = P[79];
    P[114] = __ROR1__(P[114], 2);
    v1188 = P[279] ^ 0x7E;
    v1111 = P[84] + 120;
    P[158] = __ROR1__(v68, 4) - 63;
    P[110] += 97;
    P[185] += 39;
    P[265] = __ROR1__(P[265], 1);
    v79 = P[126] - 2;
    v1061 = P[83] ^ 0x45;
    P[293] = __ROR1__(v54, 2) + 32;
    v80 = P[184];
    v81 = P[297] ^ 0x40;
    P[65] -= 47;
    v82 = P[76];
    v1161 = P[140] - 13;
    v1065 = P[163] - 74;
    v1164 = P[124] + 50;
    v1045 = P[144] - 109;
    v1025 = P[151];
    P[238] = __ROR1__(P[238], 6);
    P[183] = __ROR1__(v69, 6);
    P[120] = (v1022 + 123) ^ 0x5C;
    v83 = P[192];
    v1108 = P[223] + 66;
    P[306] = __ROR1__(v1019, 5) - 56;
    v84 = P[213];
    P[275] = __ROR1__(v78, 6) - 118;
    v1029 = v84 ^ 0x21;
    v85 = P[209];
    P[100] += 108;
    v1023 = v85;
    P[175] = __ROR1__(P[175], 7);
    P[286] -= 24;
    P[60] = __ROR1__(__ROR1__(v1015, 1) + 122, 7);
    v86 = P[160];
    v87 = P[142] ^ 0x30;
    v88 = P[262];
    P[194] = __ROR1__(v1011, 5);
    v89 = P[244];
    P[226] += 86;
    P[256] ^= 0x5Du;
    P[134] += 86;
    P[126] = __ROR1__(v79, 7);
    P[61] = (v1127 ^ 0x72) + 73;
    v1020 = P[159] ^ 0x20;
    v90 = __ROR1__(P[152], 3);
    P[91] = __ROR1__(v73, 5);
    v1012 = P[304];
    P[246] += 84;
    P[271] += 83;
    P[90] = __ROR1__(P[90], 3);
    P[288] = v74 - 63;
    P[184] = __ROR1__(v80, 5) - 64;
    P[225] = __ROR1__(P[225], 7);
    P[224] = __ROR1__(P[224], 5);
    P[307] += 7;
    v91 = P[241];
    P[160] = v86 + 38;
    v1016 = v91 ^ 0x39;
    P[147] = __ROR1__(P[147], 5);
    P[98] = __ROR1__(v981, 1);
    P[92] = __ROR1__(v77 + 120, 2) - 121;
    P[268] = v1004 + 122;
    P[222] = __ROR1__(P[222], 2);
    v92 = P[216];
    P[118] = __ROR1__((v76 - 18) ^ 0x42, 6);
    P[152] = v90 + 70;
    v93 = P[170];
    P[177] ^= 0x7Au;
    P[242] = __ROR1__(P[242], 7);
    P[280] = __ROR1__(v1001 ^ 0x4D, 4);
    P[262] = __ROR1__(v88, 2) - 115;
    P[236] = __ROR1__(P[236], 2);
    P[234] = __ROR1__(v998, 2) - 104;
    P[105] = __ROR1__(v995, 2);
    P[269] = __ROR1__(P[269], 5);
    P[282] = v1186 + 26;
    v94 = v1185;
    v95 = P[143] - 18;
    P[142] = v87 ^ 0x5C;
    P[86] = __ROR1__(v94, 1);
    v96 = P[199] + 22;
    P[230] = __ROR1__(v1129, 4);
    P[206] += 22;
    P[87] ^= 2u;
    v97 = P[239];
    P[294] = __ROR1__(P[294], 2);
    v98 = P[260];
    v99 = P[289] ^ 0x4F;
    P[178] += 64;
    v100 = P[217];
    v1130 = v99;
    P[56] = __ROR1__(v1184 ^ 0x39, 2);
    v101 = v1183 + 35;
    P[297] = v81 ^ 0x1F;
    v102 = P[196];
    P[263] = v101;
    v103 = __ROR1__(v1182, 6);
    P[192] = (v83 + 64) ^ 0x6E;
    P[66] ^= 0x78u;
    P[170] = __ROR1__(v93, 4) - 16;
    P[76] = __ROR1__(__ROR1__(v82, 3) + 58, 1);
    P[273] = v103;
    P[279] = v1188 + 98;
    v104 = P[283];
    P[153] = __ROR1__(v1187, 2) - 97;
    P[117] = __ROR1__(P[117], 7);
    P[211] = __ROR1__(v1132, 2);
    P[135] = __ROR1__(v1135, 4);
    P[252] = __ROR1__(v1137, 3) ^ 0x5E;
    P[73] = __ROR1__(v1140, 7);
    P[296] ^= 0x55u;
    P[290] = __ROR1__(P[290], 1);
    P[244] = __ROR1__(v89, 4);
    P[221] = __ROR1__(v1146, 1) - 89;
    P[115] = __ROR1__(v1149 ^ 0x14, 2);
    P[189] ^= 0x4Du;
    P[143] = __ROR1__(v95, 4);
    P[67] = v1152 ^ 0x53;
    P[209] = __ROR1__(v1023, 4);
    v105 = P[229];
    P[196] = __ROR1__(v102, 2) - 18;
    P[199] = __ROR1__(v96, 1);
    P[69] += 69;
    P[295] = __ROR1__(v1158, 7) ^ 0x34;
    P[74] ^= 0x7Eu;
    P[216] = __ROR1__(v92, 4);
    P[215] ^= 0x25u;
    P[159] = v1020 + 93;
    P[217] = (v100 - 99) ^ 0x60;
    P[101] -= 104;
    P[172] = v1117 - 54;
    P[278] = v1155 - 74;
    P[140] = __ROR1__(v1161, 5);
    P[124] = v1164 ^ 0x73;
    P[198] = v1167 + 107;
    v106 = P[254];
    P[97] += 16;
    P[181] = __ROR1__(v1105, 7);
    P[223] = __ROR1__(v1108, 4);
    P[84] = v1111 ^ 0x77;
    P[162] -= 29;
    P[272] = __ROR1__(v1114, 6);
    P[212] = __ROR1__(v1123, 4);
    P[179] = __ROR1__(v1120, 4);
    P[113] = __ROR1__(P[113], 7);
    P[208] = __ROR1__(v1053, 1);
    P[77] = __ROR1__(v1049 + 22, 5);
    P[144] = __ROR1__(v1045 - 58, 4);
    P[260] = __ROR1__(v98 ^ 0x6C, 7);
    P[253] = __ROR1__(v1041, 1) ^ 0x33;
    P[112] = v1037 - 8;
    P[213] = __ROR1__(v1029, 4);
    P[75] = __ROR1__(P[75], 5);
    P[151] = __ROR1__(v1025, 2);
    P[129] = __ROR1__((v1143 + 51) ^ 0x2B, 3) + 21;
    P[241] = v1016 ^ 0x2E;
    v107 = P[247] - 102;
    P[94] = __ROR1__(v1033, 7) - 58;
    P[169] ^= 0x36u;
    P[85] = __ROR1__(v1057, 1) - 105;
    P[104] = __ROR1__(P[104], 6);
    P[239] = __ROR1__(v97, 2) - 43;
    P[83] = __ROR1__(v1061 + 8, 6);
    P[229] = __ROR1__(v105, 7) ^ 0xF;
    P[163] = (v1065 - 91) ^ 0x11;
    P[255] = __ROR1__(v1069, 2);
    P[251] = __ROR1__(v1073, 5) - 61;
    P[106] = v1077 ^ 0x2C;
    P[187] = __ROR1__(v1081, 5) ^ 0x1B;
    P[173] = __ROR1__(v1085, 5) + 78;
    P[283] = __ROR1__(v104, 6) + 29;
    P[258] = __ROR1__(__ROR1__(v1089, 6) + 110, 1);
    P[254] = (v106 + 106) ^ 0x53;
    P[79] = __ROR1__(v1093, 5) + 69;
    P[58] ^= 0xEu;
    P[96] += 93;
    P[232] = __ROR1__(P[232], 4);
    P[305] = __ROR1__(P[305], 4);
    P[292] = __ROR1__(v1006, 3) ^ 6;
    P[274] = __ROR1__(v1097, 6);
    P[247] = v107 ^ 0x56;
    P[289] = v1130 - 67;
    P[291] = __ROR1__(v1101, 2);
    P[138] = __ROR1__(v988, 5);
    P[154] = __ROR1__(P[154], 1);
    P[304] = __ROR1__(v1012, 1) ^ 0x64;
    P[1476] -= 55;
    P[1475] = __ROR1__(P[1475], 6);
    P[1474] ^= 0xDu;
    P[1473] ^= 0x24u;
    P[1472] += 96;
    P[1471] -= 36;
    P[1470] += 58;
    P[1469] ^= 0x1Bu;
    P[1468] += 116;
    P[1467] = __ROR1__(P[1467], 5);
    P[1466] = __ROR1__(P[1466], 7);
    P[1465] -= 10;
    P[1464] = __ROR1__(P[1464], 5);
    P[1463] = __ROR1__(P[1463], 5);
    P[1462] = __ROR1__(P[1462], 1);
    P[1461] += 9;
    P[1460] -= 73;
    P[1459] ^= 0x7Du;
    P[1458] -= 75;
    P[1457] -= 62;
    P[1456] -= 114;
    P[1455] -= 9;
    P[1454] = __ROR1__(P[1454], 7);
    P[1453] = __ROR1__(P[1453], 2);
    P[1452] += 91;
    P[1451] = __ROR1__(P[1451], 3);
    P[1450] += 117;
    P[1449] = __ROR1__(P[1449], 5);
    P[1448] ^= 0x53u;
    P[1447] += 97;
    P[1446] = __ROR1__(P[1446], 5);
    P[1445] += 122;
    P[1444] -= 95;
    P[1443] = __ROR1__(P[1443], 3);
    P[1442] = __ROR1__(P[1442], 5);
    P[1441] = __ROR1__(P[1441], 6);
    P[1440] -= 104;
    P[1439] = __ROR1__(P[1439], 2);
    P[1438] = __ROR1__(P[1438], 1);
    P[1437] ^= 0x32u;
    P[1436] += 21;
    P[1435] = __ROR1__(P[1435], 4);
    P[1434] -= 6;
    P[1433] = __ROR1__(P[1433], 2);
    P[1432] = __ROR1__(P[1432], 1);
    P[1431] ^= 0x3Au;
    P[1430] += 10;
    P[1429] = __ROR1__(P[1429], 3);
    P[1428] += 26;
    P[1427] = __ROR1__(P[1427], 5);
    P[1426] = __ROR1__(P[1426], 4);
    P[1425] = __ROR1__(P[1425], 5);
    P[1424] -= 22;
    P[1423] += 104;
    P[1422] = __ROR1__(P[1422], 5);
    P[1421] += 70;
    P[1420] ^= 0x66u;
    P[1419] = __ROR1__(P[1419], 4);
    P[1418] = __ROR1__(P[1418], 5);
    P[1417] = __ROR1__(P[1417], 2);
    P[1416] -= 111;
    P[1415] ^= 0x67u;
    P[1414] ^= 0xAu;
    P[1413] -= 47;
    P[1412] = __ROR1__(P[1412], 1);
    P[1411] ^= 0x67u;
    P[1410] += 33;
    P[1409] -= 31;
    P[1408] += 78;
    P[1407] -= 86;
    P[1406] = __ROR1__(P[1406], 5);
    P[1405] -= 5;
    P[1404] = __ROR1__(P[1404], 4);
    P[1403] ^= 0x3Cu;
    P[1402] = __ROR1__(P[1402], 1);
    P[1401] = __ROR1__(P[1401], 6);
    P[1400] -= 43;
    P[1399] ^= 0x29u;
    P[1398] += 119;
    P[1397] = __ROR1__(P[1397], 2);
    P[1396] += 85;
    P[1395] = __ROR1__(P[1395], 4);
    P[1394] += 111;
    P[1393] -= 57;
    P[1392] ^= 0x13u;
    P[1391] ^= 0x32u;
    P[1390] ^= 0x65u;
    P[1389] = __ROR1__(P[1389], 6);
    P[1388] -= 20;
    P[1387] = __ROR1__(P[1387], 2);
    P[1386] -= 73;
    P[1385] = __ROR1__(P[1385], 2);
    P[1384] = __ROR1__(P[1384], 1);
    P[1383] += 21;
    P[1382] = __ROR1__(P[1382], 2);
    P[1381] = __ROR1__(P[1381], 2);
    P[1380] += 47;
    P[1379] ^= 0x10u;
    P[1378] = __ROR1__(P[1378], 3);
    P[1377] = __ROR1__(P[1377], 1);
    P[1376] = __ROR1__(P[1376], 4);
    P[1375] -= 94;
    P[1374] = __ROR1__(P[1374], 3);
    P[1373] = __ROR1__(P[1373], 6);
    P[1372] = __ROR1__(P[1372], 1);
    P[1371] -= 117;
    P[1370] = __ROR1__(P[1370], 1);
    P[1369] += 15;
    P[1368] ^= 0x13u;
    P[1367] = __ROR1__(P[1367], 6);
    P[1366] ^= 0x48u;
    P[1365] = __ROR1__(P[1365], 1);
    P[1364] -= 75;
    P[1363] = __ROR1__(P[1363], 2);
    P[1362] = __ROR1__(P[1362], 5);
    P[1361] -= 88;
    P[1360] = __ROR1__(P[1360], 3);
    P[1359] ^= 0x14u;
    P[1358] += 39;
    P[1357] = __ROR1__(P[1357], 4);
    P[1356] = __ROR1__(P[1356], 3);
    P[1355] = __ROR1__(P[1355], 1);
    P[1354] += 84;
    P[1353] = __ROR1__(P[1353], 4);
    P[1352] = __ROR1__(P[1352], 2);
    P[1351] = __ROR1__(P[1351], 7);
    P[1350] -= 7;
    P[1349] = __ROR1__(P[1349], 4);
    P[1348] ^= 0x42u;
    P[1347] = __ROR1__(P[1347], 1);
    P[1346] = __ROR1__(P[1346], 5);
    P[1345] += 106;
    P[1344] ^= 0x13u;
    P[1343] = __ROR1__(P[1343], 6);
    P[1342] += 118;
    P[1341] = __ROR1__(P[1341], 2);
    P[1340] = __ROR1__(P[1340], 2);
    P[1339] -= 122;
    P[1338] -= 29;
    P[1337] = __ROR1__(P[1337], 5);
    P[1336] = __ROR1__(P[1336], 5);
    P[1335] = __ROR1__(P[1335], 6);
    P[1334] ^= 0x62u;
    P[1333] -= 48;
    P[1332] = __ROR1__(P[1332], 4);
    P[1331] += 106;
    P[1330] = __ROR1__(P[1330], 6);
    P[1329] = __ROR1__(P[1329], 2);
    P[1328] = __ROR1__(P[1328], 7);
    P[1327] += 119;
    P[1326] += 72;
    P[1325] += 37;
    P[1324] -= 29;
    P[1323] ^= 0x77u;
    P[1322] += 94;
    P[1321] = __ROR1__(P[1321], 2);
    P[1320] -= 117;
    P[1319] = __ROR1__(P[1319], 6);
    P[1318] -= 88;
    P[1317] += 90;
    P[1316] += 37;
    P[1315] = __ROR1__(P[1315], 2);
    P[1314] -= 56;
    P[1313] += 37;
    P[1312] ^= 0x47u;
    P[1311] = __ROR1__(P[1311], 7);
    P[1310] = __ROR1__(P[1310], 6);
    P[1309] = __ROR1__(P[1309], 6);
    P[1308] = __ROR1__(P[1308], 1);
    P[1307] = __ROR1__(P[1307], 3);
    P[1306] -= 110;
    P[1305] ^= 0x5Cu;
    P[1304] -= 47;
    P[1303] = __ROR1__(P[1303], 6);
    P[1302] += 60;
    P[1301] = __ROR1__(P[1301], 2);
    P[1300] += 89;
    P[1299] = __ROR1__(P[1299], 7);
    P[1298] -= 78;
    P[1297] ^= 0x2Bu;
    P[1296] = __ROR1__(P[1296], 5);
    P[1295] = __ROR1__(P[1295], 1);
    P[1294] ^= 0x39u;
    P[1293] ^= 0x72u;
    P[1292] = __ROR1__(P[1292], 1);
    P[1291] ^= 0x6Du;
    P[1290] = __ROR1__(P[1290], 5);
    P[1289] += 35;
    P[1288] ^= 0x6Au;
    P[1287] -= 82;
    P[1286] ^= 0x5Du;
    P[1285] = __ROR1__(P[1285], 5);
    P[1284] = __ROR1__(P[1284], 5);
    P[1283] = __ROR1__(P[1283], 7);
    P[1282] = __ROR1__(P[1282], 6);
    P[1281] -= 20;
    P[1280] ^= 0x2Eu;
    P[1279] = __ROR1__(P[1279], 2);
    P[1278] += 115;
    P[1277] += 105;
    P[1276] = __ROR1__(P[1276], 3);
    P[1275] = __ROR1__(P[1275], 2);
    P[1274] = __ROR1__(P[1274], 2);
    P[1273] += 96;
    P[1272] ^= 0x53u;
    P[1271] = __ROR1__(P[1271], 1);
    P[1270] -= 29;
    P[1269] = __ROR1__(P[1269], 1);
    P[1268] = __ROR1__(P[1268], 7);
    P[1267] -= 22;
    P[1266] += 73;
    P[1265] ^= 5u;
    P[1264] ^= 0x32u;
    P[1263] = __ROR1__(P[1263], 2);
    P[1262] = __ROR1__(P[1262], 6);
    P[1261] -= 100;
    P[1260] += 119;
    P[1259] ^= 0x28u;
    P[1258] -= 75;
    P[1257] = __ROR1__(P[1257], 5);
    P[1256] = __ROR1__(P[1256], 3);
    P[1255] ^= 0x32u;
    P[1254] ^= 0x4Fu;
    P[1253] = __ROR1__(P[1253], 7);
    P[1252] = __ROR1__(P[1252], 4);
    P[1251] -= 76;
    P[1250] += 45;
    P[1249] ^= 0xFu;
    P[1248] = __ROR1__(P[1248], 6);
    P[1247] = __ROR1__(P[1247], 6);
    P[1246] -= 124;
    P[1245] += 21;
    P[1244] = __ROR1__(P[1244], 3);
    P[1243] = __ROR1__(P[1243], 4);
    P[1242] -= 65;
    P[1241] -= 66;
    P[1240] ^= 0x57u;
    P[1239] = __ROR1__(P[1239], 7);
    P[1238] = __ROR1__(P[1238], 5);
    P[1237] = __ROR1__(P[1237], 4);
    P[1236] -= 120;
    P[1235] = __ROR1__(P[1235], 4);
    P[1234] += 4;
    P[1233] = __ROR1__(P[1233], 1);
    P[1232] += 114;
    P[1231] = __ROR1__(P[1231], 1);
    P[1230] += 28;
    P[1229] ^= 0x74u;
    P[1228] -= 12;
    P[1227] += 64;
    P[1226] += 44;
    P[1225] = __ROR1__(P[1225], 5);
    P[1224] = __ROR1__(P[1224], 5);
    P[1223] -= 27;
    P[1222] = __ROR1__(P[1222], 4);
    P[1221] = __ROR1__(P[1221], 4);
    P[1220] = __ROR1__(P[1220], 6);
    P[1219] = __ROR1__(P[1219], 7);
    P[1218] ^= 0x50u;
    P[1217] ^= 0x47u;
    P[1216] += 60;
    P[1215] ^= 0x20u;
    P[1214] = __ROR1__(P[1214], 6);
    P[1213] += 12;
    P[1212] -= 18;
    P[1211] = __ROR1__(P[1211], 5);
    P[1210] = __ROR1__(P[1210], 5);
    P[1209] = __ROR1__(P[1209], 3);
    P[1208] = __ROR1__(P[1208], 1);
    P[1207] = __ROR1__(P[1207], 6);
    P[1206] = __ROR1__(P[1206], 1);
    P[1205] = __ROR1__(P[1205], 5);
    P[1204] ^= 0x33u;
    P[1203] += 19;
    P[1202] = __ROR1__(P[1202], 6);
    P[1201] -= 87;
    P[1200] = __ROR1__(P[1200], 4);
    P[1199] = __ROR1__(P[1199], 4);
    P[1198] -= 47;
    P[1197] = __ROR1__(P[1197], 4);
    P[1196] = __ROR1__(P[1196], 5);
    P[1195] ^= 0x2Fu;
    P[1194] += 23;
    P[1193] = __ROR1__(P[1193], 5);
    P[1192] += 98;
    P[1191] = __ROR1__(P[1191], 7);
    P[1190] = __ROR1__(P[1190], 7);
    P[1189] = __ROR1__(P[1189], 4);
    P[1188] = __ROR1__(P[1188], 6);
    P[1187] -= 36;
    P[1186] += 15;
    P[1185] ^= 0x15u;
    P[1184] -= 31;
    P[1183] -= 9;
    P[1182] -= 73;
    P[1181] -= 40;
    P[1180] = __ROR1__(P[1180], 5);
    P[1179] += 2;
    P[1178] += 43;
    P[1177] = __ROR1__(P[1177], 3);
    P[1176] = __ROR1__(P[1176], 4);
    P[1175] = __ROR1__(P[1175], 3);
    P[1174] ^= 0x41u;
    P[1173] ^= 0x70u;
    P[1172] += 104;
    P[1171] = __ROR1__(P[1171], 7);
    P[1170] -= 101;
    P[1169] -= 56;
    P[1168] += 92;
    P[1167] = __ROR1__(P[1167], 7);
    P[1166] = __ROR1__(P[1166], 1);
    P[1165] += 104;
    P[1164] = __ROR1__(P[1164], 5);
    P[1163] = __ROR1__(P[1163], 7);
    P[1162] ^= 0x23u;
    P[1161] = __ROR1__(P[1161], 5);
    P[1160] += 30;
    P[1159] = __ROR1__(P[1159], 1);
    P[1158] -= 26;
    P[1157] -= 43;
    P[1156] -= 33;
    P[1155] = __ROR1__(P[1155], 3);
    P[1154] = __ROR1__(P[1154], 7);
    P[1153] = __ROR1__(P[1153], 3);
    P[1152] = __ROR1__(P[1152], 2);
    P[1151] ^= 0xDu;
    P[1150] -= 81;
    P[1149] += 65;
    P[1148] = __ROR1__(P[1148], 5);
    P[1147] = __ROR1__(P[1147], 1);
    P[1146] = __ROR1__(P[1146], 6);
    P[1145] = __ROR1__(P[1145], 3);
    P[1144] -= 67;
    P[1143] = __ROR1__(P[1143], 4);
    P[1142] -= 120;
    P[1141] -= 83;
    P[1140] ^= 0x24u;
    P[1139] += 44;
    P[1138] += 95;
    P[1137] -= 79;
    P[1136] = __ROR1__(P[1136], 4);
    P[1135] ^= 0x5Fu;
    P[1134] = __ROR1__(P[1134], 6);
    P[1133] ^= 2u;
    P[1132] += 107;
    P[1131] += 22;
    P[1130] += 14;
    P[1129] = __ROR1__(P[1129], 7);
    P[1128] ^= 0x45u;
    P[1127] = __ROR1__(P[1127], 4);
    P[1126] -= 54;
    P[1125] += 110;
    P[1124] = __ROR1__(P[1124], 2);
    P[1123] = __ROR1__(P[1123], 7);
    P[1122] += 46;
    P[1121] = __ROR1__(P[1121], 5);
    P[1120] ^= 0x63u;
    P[1119] += 80;
    P[1118] -= 6;
    P[1117] ^= 0x10u;
    P[1116] = __ROR1__(P[1116], 4);
    P[1115] = __ROR1__(P[1115], 6);
    P[1114] ^= 0xEu;
    P[1113] = __ROR1__(P[1113], 7);
    P[1112] ^= 0x3Eu;
    P[1111] -= 42;
    P[1110] = __ROR1__(P[1110], 5);
    P[1109] += 80;
    P[1108] += 66;
    P[1107] = __ROR1__(P[1107], 1);
    P[1106] ^= 0x45u;
    P[1105] = __ROR1__(P[1105], 7);
    P[1104] += 10;
    P[1103] -= 68;
    P[1102] += 50;
    P[1101] = __ROR1__(P[1101], 4);
    P[1100] = __ROR1__(P[1100], 4);
    P[1099] = __ROR1__(P[1099], 5);
    P[1098] = __ROR1__(P[1098], 2);
    P[1097] -= 112;
    P[1096] = __ROR1__(P[1096], 4);
    P[1095] ^= 0xDu;
    P[1094] += 111;
    P[1093] += 107;
    P[1092] ^= 0x7Du;
    P[1091] -= 64;
    P[1090] = __ROR1__(P[1090], 1);
    P[1089] -= 91;
    P[1088] = __ROR1__(P[1088], 1);
    P[1087] = __ROR1__(P[1087], 4);
    P[1086] = __ROR1__(P[1086], 5);
    P[1085] = __ROR1__(P[1085], 7);
    P[1084] -= 30;
    P[1083] -= 14;
    P[1082] += 35;
    P[1081] ^= 0x39u;
    P[1080] += 65;
    P[1079] = __ROR1__(P[1079], 1);
    P[1078] += 86;
    P[1077] -= 51;
    P[1076] = __ROR1__(P[1076], 6);
    P[1075] ^= 0x5Cu;
    P[1074] = __ROR1__(P[1074], 3);
    P[1073] = __ROR1__(P[1073], 4);
    P[1072] = __ROR1__(P[1072], 6);
    P[1071] ^= 0x2Bu;
    P[1070] ^= 0x4Cu;
    P[1069] += 103;
    P[1068] ^= 0x5Eu;
    P[1067] -= 68;
    P[1066] -= 27;
    P[1065] = __ROR1__(P[1065], 1);
    P[1064] = __ROR1__(P[1064], 1);
    P[1063] = __ROR1__(P[1063], 1);
    P[1062] = __ROR1__(P[1062], 4);
    P[1061] = __ROR1__(P[1061], 5);
    P[1060] ^= 0x38u;
    P[1059] = __ROR1__(P[1059], 7);
    P[1058] += 99;
    P[1057] -= 5;
    P[1056] = __ROR1__(P[1056], 6);
    P[1055] += 89;
    P[1054] = __ROR1__(P[1054], 2);
    P[1053] = __ROR1__(P[1053], 4);
    P[1052] -= 22;
    P[1051] = __ROR1__(P[1051], 4);
    P[1050] = __ROR1__(P[1050], 6);
    P[1049] ^= 0x11u;
    P[1048] = __ROR1__(P[1048], 3);
    P[1047] -= 83;
    P[1046] = __ROR1__(P[1046], 5);
    P[1045] += 46;
    P[1044] += 125;
    P[1043] ^= 0x27u;
    P[1042] ^= 0x5Fu;
    P[1041] = __ROR1__(P[1041], 7);
    P[1040] += 25;
    P[1039] ^= 0x10u;
    P[1038] = __ROR1__(P[1038], 5);
    P[1037] = __ROR1__(P[1037], 4);
    P[1036] -= 49;
    P[1035] = __ROR1__(P[1035], 4);
    P[1034] = __ROR1__(P[1034], 1);
    P[1033] += 48;
    P[1032] ^= 0x53u;
    P[1031] = __ROR1__(P[1031], 6);
    P[1030] ^= 0x1Du;
    P[1029] = __ROR1__(P[1029], 2);
    P[1028] = __ROR1__(P[1028], 1);
    P[1027] = __ROR1__(P[1027], 5);
    P[1026] = __ROR1__(P[1026], 3);
    P[1025] -= 62;
    P[1024] += 86;
    P[1023] ^= 0x3Cu;
    P[1022] -= 71;
    P[1021] ^= 0x39u;
    P[1020] = __ROR1__(P[1020], 3);
    P[1019] += 61;
    P[1018] = __ROR1__(P[1018], 7);
    P[1017] += 57;
    P[1016] = __ROR1__(P[1016], 2);
    P[1015] = __ROR1__(P[1015], 5);
    P[1014] += 101;
    P[1013] ^= 0x15u;
    P[1012] = __ROR1__(P[1012], 7);
    P[1011] -= 75;
    P[1010] = __ROR1__(P[1010], 1);
    P[1009] = __ROR1__(P[1009], 6);
    P[1008] += 100;
    P[1007] ^= 0x7Au;
    P[1006] -= 30;
    P[1005] ^= 0x7Du;
    P[1003] += 15;
    P[1002] = __ROR1__(P[1002], 5);
    P[1001] = __ROR1__(P[1001], 4);
    P[1000] += 90;
    P[999] = __ROR1__(P[999], 1);
    P[998] ^= 0x61u;
    P[997] = __ROR1__(P[997], 1);
    P[996] -= 14;
    P[995] += 75;
    P[994] ^= 0x4Cu;
    P[993] ^= 8u;
    P[992] = __ROR1__(P[992], 7);
    P[991] += 36;
    P[990] = __ROR1__(P[990], 3);
    P[989] = __ROR1__(P[989], 3);
    P[988] = __ROR1__(P[988], 7);
    P[987] -= 17;
    P[986] = __ROR1__(P[986], 4);
    P[985] = __ROR1__(P[985], 6);
    P[984] ^= 0x4Bu;
    P[983] -= 55;
    P[982] ^= 0x35u;
    P[981] += 15;
    P[980] = __ROR1__(P[980], 3);
    P[979] ^= 7u;
    P[978] = __ROR1__(P[978], 4);
    P[977] = __ROR1__(P[977], 1);
    P[976] = __ROR1__(P[976], 1);
    P[975] ^= 0x2Fu;
    P[974] = __ROR1__(P[974], 4);
    P[973] ^= 9u;
    P[972] -= 76;
    P[971] -= 56;
    P[970] += 80;
    P[969] ^= 0x38u;
    P[968] -= 43;
    P[967] += 108;
    P[966] = __ROR1__(P[966], 6);
    P[965] = __ROR1__(P[965], 7);
    P[964] = __ROR1__(P[964], 6);
    P[963] = __ROR1__(P[963], 5);
    P[962] = __ROR1__(P[962], 2);
    P[961] ^= 0x4Bu;
    P[960] += 47;
    P[959] -= 30;
    P[958] = __ROR1__(P[958], 2);
    P[957] += 118;
    P[956] = __ROR1__(P[956], 4);
    P[955] += 50;
    P[954] -= 121;
    P[953] ^= 0x56u;
    P[952] = __ROR1__(P[952], 1);
    P[951] ^= 0x4Fu;
    P[950] -= 2;
    P[949] = __ROR1__(P[949], 6);
    P[948] += 76;
    P[947] = __ROR1__(P[947], 6);
    P[946] += 22;
    P[945] = __ROR1__(P[945], 1);
    P[944] = __ROR1__(P[944], 2);
    P[943] += 92;
    P[942] = __ROR1__(P[942], 3);
    P[941] ^= 0x23u;
    P[940] ^= 0x6Bu;
    P[939] -= 107;
    P[938] ^= 0x3Eu;
    P[937] -= 53;
    P[936] ^= 9u;
    P[935] = __ROR1__(P[935], 1);
    P[934] -= 126;
    P[933] += 52;
    P[932] ^= 0x7Cu;
    P[931] = __ROR1__(P[931], 1);
    P[930] = __ROR1__(P[930], 3);
    P[929] -= 40;
    P[928] -= 59;
    P[927] -= 72;
    P[926] += 44;
    P[924] = __ROR1__(P[924], 1);
    P[923] -= 66;
    P[922] += 14;
    P[921] ^= 0x65u;
    P[920] = __ROR1__(P[920], 2);
    P[919] = __ROR1__(P[919], 2);
    P[918] += 64;
    P[917] = __ROR1__(P[917], 3);
    P[916] += 105;
    P[915] ^= 0x78u;
    P[914] = __ROR1__(P[914], 3);
    P[913] -= 102;
    P[912] += 7;
    P[911] ^= 0x6Au;
    P[910] = __ROR1__(P[910], 7);
    P[909] -= 66;
    P[908] = __ROR1__(P[908], 6);
    P[907] += 27;
    P[906] = __ROR1__(P[906], 5);
    P[905] = __ROR1__(P[905], 4);
    P[904] -= 73;
    P[902] += 21;
    P[901] = __ROR1__(P[901], 5);
    P[900] = __ROR1__(P[900], 2);
    v108 = P[1343];
    v109 = P[1302] + 35;
    P[1260] += 90;
    P[1306] ^= 0xBu;
    P[1215] += 51;
    P[1470] += 62;
    P[1289] -= 25;
    v1102 = P[1264] - 33;
    v1030 = P[1387] - 24;
    P[1136] = __ROR1__(P[1136], 3);
    P[1180] = __ROR1__(P[1180], 2);
    P[1269] -= 23;
    v110 = P[1077];
    v111 = P[1297];
    P[1087] ^= 0x5Eu;
    v112 = P[1090];
    P[1409] += 69;
    v989 = v110;
    v113 = P[1263];
    P[1163] += 106;
    v1078 = v113;
    v114 = P[1313];
    P[1184] ^= 0x60u;
    v1165 = v114;
    v1074 = P[1166] - 104;
    v115 = P[1386];
    P[1014] += 101;
    v1090 = v115 + 108;
    v1007 = P[1447];
    P[1144] = __ROR1__(P[1144], 2);
    v116 = P[1403];
    P[946] ^= 0x65u;
    v1070 = v116 ^ 0x7A;
    P[1253] = __ROR1__(P[1253], 4);
    v1098 = P[907];
    v1159 = P[1406] ^ 0xF;
    P[1341] = __ROR1__(P[1341], 6);
    v117 = P[1407];
    P[1267] += 114;
    v118 = P[1314] - 83;
    P[1120] = __ROR1__(P[1120], 4);
    P[919] ^= 0x38u;
    P[1422] = __ROR1__(P[1422], 5);
    v1118 = P[1128] ^ 0x1C;
    v119 = P[920];
    P[1073] += 6;
    v1121 = v119 - 2;
    P[1396] = __ROR1__(P[1396], 3);
    P[1321] -= 89;
    P[1367] ^= 0xFu;
    P[1437] = __ROR1__(P[1437], 6);
    P[993] = __ROR1__(P[993], 1);
    v120 = P[1019] - 3;
    P[1468] = __ROR1__(P[1468], 4);
    P[1343] = __ROR1__(v108 + 86, 7);
    v1066 = P[954];
    v121 = P[1426];
    P[963] += 70;
    P[1174] += 5;
    v1086 = v121;
    v122 = P[1114];
    P[1240] ^= 0x79u;
    v123 = P[1419];
    v1058 = v122 + 115;
    P[1281] = __ROR1__(P[1281], 5);
    v1112 = P[1038] - 52;
    v124 = P[1071];
    P[1197] -= 123;
    v125 = P[1162];
    v1138 = v124 + 121;
    P[1457] = __ROR1__(P[1457], 5);
    P[1407] = __ROR1__(v117 - 57, 7);
    P[1173] += 24;
    P[967] = __ROR1__(P[967], 4);
    v126 = P[1309];
    v1147 = P[1441];
    P[1091] = __ROR1__(P[1091], 1);
    v1109 = P[1277];
    v1082 = P[1320] ^ 0x71;
    v1034 = P[1450] - 41;
    P[913] = __ROR1__(P[913], 6);
    v127 = P[1465];
    v1106 = P[1462];
    v128 = (P[1058] + 23) ^ 0x5E;
    P[1385] ^= 0x5Fu;
    P[1115] -= 61;
    P[1041] -= 126;
    P[1134] = __ROR1__(P[1134], 7);
    P[1090] = __ROR1__(v112 ^ 0xF, 3);
    P[1331] += 62;
    P[989] = __ROR1__(P[989], 4);
    P[1309] = v126 ^ 0x4C;
    P[1055] = __ROR1__(P[1055], 1);
    v1115 = P[1086] + 56;
    v1050 = P[912] ^ 0x3A;
    v1046 = P[1390] - 113;
    P[1145] = __ROR1__(P[1145], 7);
    P[1157] = __ROR1__(P[1157], 7);
    v129 = P[1084];
    P[1261] += 17;
    v130 = P[999];
    v1062 = P[1461];
    v1038 = P[1375];
    P[1370] = __ROR1__(P[1370], 3);
    P[1405] = __ROR1__(P[1405], 7);
    P[1336] -= 78;
    P[1058] = v128;
    P[1020] = __ROR1__(P[1020], 3);
    P[1317] = __ROR1__(P[1317], 4);
    P[903] = __ROR1__(P[903], 3);
    P[1301] ^= 0x31u;
    P[1110] -= 56;
    v1094 = P[1043] + 57;
    v131 = P[1398];
    P[1302] = v109 ^ 0x3B;
    v1153 = v131;
    P[1297] = __ROR1__(v111, 1) - 3;
    P[1372] = __ROR1__(P[1372], 1);
    P[1314] = __ROR1__(v118, 7);
    P[1473] = __ROR1__(P[1473], 7);
    v132 = P[1377] + 40;
    v133 = P[1382] ^ 0x6A;
    P[1371] = __ROR1__(P[1371], 4);
    P[1364] += 86;
    P[1235] += 30;
    P[937] = __ROR1__(P[937], 7);
    v134 = __ROR1__(P[1472], 3);
    P[982] -= 93;
    v1168 = P[1282];
    P[1419] = __ROR1__(v123, 6) - 46;
    P[1050] ^= 0x16u;
    P[1394] = __ROR1__(P[1394], 5);
    P[1084] = (v129 + 4) ^ 0x1C;
    v135 = P[927];
    P[1326] += 28;
    v136 = P[1190];
    P[905] -= 14;
    v1144 = v136;
    P[1244] = __ROR1__(P[1244], 5);
    v1054 = P[1148];
    v1133 = P[1096];
    P[1192] += 39;
    P[1256] -= 37;
    P[1352] -= 79;
    P[1472] = v134 ^ 0x70;
    v137 = P[921] - 28;
    v1156 = P[1025] + 81;
    P[914] ^= 0x5Bu;
    v1042 = P[1373] ^ 5;
    P[1362] = __ROR1__(P[1362], 1);
    P[1149] ^= 0x4Bu;
    P[1249] = __ROR1__(P[1249], 7);
    P[1150] ^= 0x68u;
    P[1299] -= 108;
    P[1272] = __ROR1__(P[1272], 2);
    v138 = __ROR1__(P[1342], 4);
    P[1465] = __ROR1__(v127, 3) - 54;
    P[1191] += 126;
    P[1059] = __ROR1__(P[1059], 1);
    v139 = P[1155] + 23;
    v140 = P[1104];
    v141 = P[1442] - 92;
    P[1417] -= 12;
    P[1178] -= 98;
    P[987] += 54;
    v1026 = v139;
    v142 = P[1304];
    P[980] += 5;
    P[971] -= 111;
    P[1146] -= 119;
    P[1342] = v138 ^ 0x75;
    v143 = P[1031];
    P[1109] -= 50;
    v1162 = v142;
    v144 = P[1083];
    P[1162] = v125 + 58;
    v1124 = v144;
    P[969] = __ROR1__(P[969], 5);
    P[1077] = __ROR1__(v989, 3) + 106;
    P[1311] -= 37;
    P[1439] ^= 0x12u;
    v145 = P[1395];
    P[1080] ^= 0x2Cu;
    P[1337] -= 116;
    v1141 = v145 ^ 8;
    P[1410] = __ROR1__(P[1410], 3);
    P[999] = v130 ^ 0x73;
    P[921] = __ROR1__(v137, 3);
    P[1218] = __ROR1__(P[1218], 4);
    P[1019] = __ROR1__(v120, 1);
    P[956] += 81;
    P[1154] = __ROR1__(P[1154], 3);
    v146 = P[1095];
    v147 = P[1064] - 23;
    v990 = P[1209] ^ 0x6A;
    P[927] = __ROR1__(v135 - 81, 7);
    P[1131] = __ROR1__(P[1131], 7);
    P[1423] += 115;
    P[923] = __ROR1__(P[923], 2);
    P[924] -= 106;
    v1150 = P[1070] ^ 0x5F;
    P[961] = __ROR1__(P[961], 3);
    P[1363] += 84;
    P[1359] = __ROR1__(P[1359], 3);
    v148 = P[986];
    v149 = P[1278];
    P[1458] -= 50;
    v150 = P[970];
    P[1202] ^= 0x11u;
    P[1228] ^= 2u;
    v151 = P[1182];
    P[1095] = v146 - 91;
    P[1132] += 32;
    P[922] += 121;
    P[1279] = __ROR1__(P[1279], 7);
    P[1159] ^= 0x2Cu;
    P[944] = __ROR1__(P[944], 2);
    v152 = P[1102];
    P[1224] = __ROR1__(P[1224], 4);
    P[1264] = __ROR1__(v1102, 2);
    P[1440] = __ROR1__(P[1440], 1);
    P[1181] = __ROR1__(P[1181], 1);
    P[907] = __ROR1__(v1098, 2) - 14;
    v153 = P[1139];
    P[1221] += 122;
    P[1358] ^= 0x2Eu;
    P[1442] = v141 - 119;
    P[1028] = __ROR1__(P[1028], 1);
    v154 = P[1361];
    P[1349] += 29;
    P[1219] = __ROR1__(P[1219], 1);
    P[949] += 87;
    v155 = P[934];
    P[1377] = v132 - 42;
    P[1242] ^= 0x77u;
    P[1379] = __ROR1__(P[1379], 5);
    P[1382] = v133 ^ 0x53;
    P[1064] = __ROR1__(v147, 1);
    P[1259] = __ROR1__(P[1259], 4);
    P[1467] = __ROR1__(P[1467], 5);
    P[1278] = __ROR1__(v149, 2) + 121;
    P[1119] ^= 0x48u;
    P[1286] = __ROR1__(P[1286], 7);
    P[1133] = __ROR1__(P[1133], 1);
    P[950] ^= 0x7Du;
    P[1186] -= 62;
    P[1255] -= 12;
    P[1447] = __ROR1__(v1007, 4) + 103;
    P[1043] = v1094 + 7;
    P[1182] = __ROR1__(v151, 6);
    P[1016] = __ROR1__(P[1016], 2);
    P[1386] = (v1090 ^ 0x43) + 122;
    v156 = P[1347];
    P[1418] ^= 0x76u;
    P[1426] = __ROR1__(v1086, 2);
    v157 = __ROR1__(P[1446] - 96, 2);
    P[1280] += 9;
    P[1287] ^= 0x67u;
    P[1139] = __ROR1__(v153, 7);
    v158 = P[1066] - 61;
    P[1031] = __ROR1__(v143, 2);
    P[1320] = v1082 + 84;
    P[1263] = __ROR1__(__ROR1__(v1078, 2) - 27, 6);
    P[1204] = __ROR1__(P[1204], 5);
    P[1333] += 52;
    P[1126] ^= 0x41u;
    P[928] += 50;
    P[1011] -= 15;
    P[1446] = v157;
    P[1166] = v1074 ^ 0x52;
    P[1153] = __ROR1__(P[1153], 3);
    P[1357] -= 30;
    P[1323] ^= 0x3Fu;
    v159 = P[1057];
    P[965] = __ROR1__(P[965], 1);
    P[1403] = __ROR1__(v1070, 2);
    P[1399] = __ROR1__(P[1399], 1);
    P[1338] += 43;
    P[1100] = __ROR1__(P[1100], 1);
    P[1066] = __ROR1__(v158, 7);
    P[954] = __ROR1__(v1066, 7);
    P[953] ^= 0x7Du;
    v160 = P[1094] - 14;
    P[947] = __ROR1__(P[947], 3);
    P[1169] ^= 0x3Du;
    P[1234] = __ROR1__(P[1234], 3);
    P[1404] -= 67;
    v161 = P[1170];
    P[1459] -= 86;
    P[1104] = __ROR1__(v140, 6) - 60;
    v162 = P[1424];
    P[1461] = __ROR1__(v1062, 5) - 8;
    P[1114] = v1058 - 112;
    P[1089] -= 33;
    P[938] ^= 0x31u;
    P[1450] = v1034 + 96;
    P[1274] = __ROR1__(P[1274], 7);
    P[1113] ^= 0x41u;
    P[1005] += 78;
    P[1257] -= 73;
    v163 = P[1035];
    P[1155] = (v1026 - 14) ^ 0x30;
    P[1160] = __ROR1__(P[1160], 4);
    P[1276] = __ROR1__(P[1276], 4);
    P[1361] = __ROR1__(v154, 3) - 96;
    P[1384] = __ROR1__(P[1384], 4);
    P[1414] = __ROR1__(P[1414], 3);
    P[1004] -= 124;
    P[1057] = __ROR1__(v159, 5) + 87;
    P[1387] = __ROR1__(v1030, 2);
    P[1375] = __ROR1__(v1038, 3) - 7;
    P[1373] = v1042 ^ 3;
    P[1102] = __ROR1__(v152, 1);
    P[1082] += 48;
    P[1213] += 24;
    P[1308] += 103;
    v164 = __ROR1__(P[1125], 7);
    P[970] = __ROR1__(v150, 5) ^ 0x58;
    P[1246] -= 36;
    P[1424] = v162 - 55 + 79;
    P[1390] = __ROR1__(v1046 + 107, 4);
    P[995] += 67;
    P[1203] = __ROR1__(P[1203], 4);
    P[1413] = __ROR1__(P[1413], 4);
    P[1060] -= 49;
    P[1209] = v990 + 40;
    P[912] = __ROR1__(v1050, 6);
    P[1198] ^= 0x1Du;
    P[1148] = __ROR1__(v1054, 7);
    P[1125] = v164 + 62;
    P[994] ^= 0x19u;
    P[920] = v1121 - 96;
    v165 = P[1258];
    P[1365] ^= 0x3Au;
    P[991] -= 28;
    P[934] = __ROR1__(v155, 7) - 47;
    P[1083] = __ROR1__(v1124, 2);
    P[1393] -= 115;
    P[1086] = __ROR1__(v1115, 6);
    P[1039] -= 55;
    P[1175] = __ROR1__(P[1175], 5);
    P[1366] ^= 0x78u;
    P[1061] += 123;
    v166 = P[1217];
    P[1245] ^= 0x5Bu;
    P[1344] ^= 0x1Cu;
    P[1038] = v1112 + 97;
    P[1355] = __ROR1__(P[1355], 6);
    P[1165] += 27;
    P[1369] -= 66;
    P[1277] = __ROR1__(v1109, 2) - 114;
    P[1258] = __ROR1__(v165 ^ 0x63, 2);
    P[1462] = __ROR1__(v1106, 5) ^ 0x78;
    P[1381] -= 21;
    P[1282] = v1168 - 59;
    P[1127] -= 48;
    P[1035] = __ROR1__(v163, 1);
    P[1170] = __ROR1__(v161 + 94, 3);
    P[1251] += 58;
    P[1194] ^= 0x11u;
    P[1243] -= 119;
    P[943] += 2;
    P[1313] = __ROR1__(v1165, 2);
    P[1304] = __ROR1__(v1162, 6) ^ 0x5B;
    P[1347] = __ROR1__(v156, 6) - 71;
    P[1025] = __ROR1__(v1156, 4);
    P[1233] += 7;
    P[1474] ^= 0x7Eu;
    P[1312] ^= 0x67u;
    P[1128] = v1118 + 120;
    P[1406] = __ROR1__(v1159, 7);
    P[1398] = __ROR1__(v1153, 1) + 59;
    P[1411] += 31;
    P[942] -= 111;
    P[1070] = (v1150 ^ 0x20) - 68;
    P[1441] = __ROR1__(v1147, 1);
    P[1013] = __ROR1__(P[1013], 4);
    P[1453] = __ROR1__(P[1453], 3);
    P[1292] ^= 1u;
    P[1315] += 78;
    P[996] = __ROR1__(P[996], 3);
    P[1190] = __ROR1__(__ROR1__(v1144, 6) - 22, 5);
    P[1094] = __ROR1__(v160, 1) + 29;
    P[1395] = v1141 + 43;
    P[1071] = __ROR1__(v1138, 2);
    P[986] = ((__ROR1__(v148, 6) ^ 0x6B) + 41) ^ 0xE;
    P[1021] = __ROR1__(P[1021], 3);
    P[935] ^= 0x44u;
    P[1427] = __ROR1__(P[1427], 3);
    P[1374] += 101;
    P[1452] = __ROR1__(P[1452], 4);
    P[1189] = __ROR1__(P[1189], 6);
    P[1097] += 30;
    P[1075] -= 82;
    P[1030] = __ROR1__(P[1030], 2);
    P[1096] = (__ROR1__(v1133, 4) - 56) ^ 0x70;
    P[1220] = __ROR1__(P[1220], 2);
    P[1456] += 31;
    P[1217] = __ROR1__(__ROR1__(v166, 7) + 121, 3);
    P[900] += 20;
    P[1262] = __ROR1__(P[1262], 7);
    P[936] -= 22;
    P[1143] ^= 0x42u;
    P[1241] ^= 0x17u;
    v167 = P[1090];
    v168 = P[1171] - 79;
    P[1027] = __ROR1__(P[1027], 2);
    P[944] += 69;
    P[921] -= 53;
    P[1304] -= 50;
    P[1284] ^= 0x14u;
    P[1125] = __ROR1__(P[1125], 6);
    P[1204] ^= 0x59u;
    P[905] -= 124;
    v169 = P[1476];
    P[943] += 119;
    P[997] ^= 0x5Eu;
    P[1140] = __ROR1__(P[1140], 1);
    v170 = P[1403];
    P[1081] = __ROR1__(P[1081], 3);
    P[1099] = __ROR1__(P[1099], 5);
    P[1020] += 3;
    P[1288] = __ROR1__(P[1288], 4);
    P[1309] += 125;
    P[1078] -= 59;
    P[1171] = __ROR1__(v168, 7);
    P[931] ^= 0x2Du;
    P[1419] -= 37;
    P[941] = __ROR1__(P[941], 5);
    P[1024] = __ROR1__(P[1024], 1);
    P[1475] = __ROR1__(P[1475], 6);
    P[1109] ^= 0x72u;
    P[1283] = __ROR1__(P[1283], 5);
    P[1310] ^= 0x67u;
    P[1008] += 71;
    P[1189] ^= 0x15u;
    P[1070] ^= 0x7Cu;
    P[911] ^= 0x15u;
    P[1165] -= 71;
    P[1305] = __ROR1__(P[1305], 2);
    P[1349] = __ROR1__(P[1349], 1);
    P[1045] ^= 0x27u;
    P[953] = __ROR1__(P[953], 4);
    P[1473] -= 78;
    P[1090] = __ROR1__(v167, 5) ^ 0x4C;
    P[1042] += 43;
    P[1051] ^= 0x14u;
    P[1038] = __ROR1__(P[1038], 1);
    P[918] ^= 0x3Fu;
    P[1331] -= 96;
    P[1060] = __ROR1__(P[1060], 7);
    P[1459] = __ROR1__(P[1459], 4);
    P[956] -= 59;
    P[1177] ^= 2u;
    P[1002] ^= 0x53u;
    P[1217] += 34;
    P[1476] = __ROR1__(v169 ^ 0x33, 3);
    P[1410] -= 11;
    P[1239] = __ROR1__(P[1239], 7);
    P[1320] = __ROR1__(P[1320], 5);
    P[1207] = __ROR1__(P[1207], 1);
    P[989] += 67;
    P[1018] = __ROR1__(P[1018], 2);
    P[995] += 56;
    P[1198] ^= 0x18u;
    P[976] ^= 0x7Eu;
    P[960] = __ROR1__(P[960], 3);
    P[1219] -= 97;
    v171 = P[1399];
    P[1252] -= 70;
    P[1236] = __ROR1__(P[1236], 7);
    P[1289] += 103;
    P[1072] = __ROR1__(P[1072], 5);
    v172 = P[922];
    P[1336] += 37;
    P[1403] = __ROR1__(v170, 1) - 2;
    P[1420] ^= 0x6Au;
    P[1400] = __ROR1__(P[1400], 2);
    P[1441] ^= 0x32u;
    P[1180] = __ROR1__(P[1180], 7);
    P[966] += 73;
    P[1224] ^= 0x4Du;
    P[987] = __ROR1__(P[987], 7);
    P[1064] = __ROR1__(P[1064], 4);
    P[926] += 110;
    P[1455] = __ROR1__(P[1455], 7);
    P[1075] -= 92;
    P[1424] += 79;
    P[922] = __ROR1__(v172, 2) - 58;
    P[1447] ^= 0x18u;
    P[1029] = __ROR1__(P[1029], 6);
    P[1435] = __ROR1__(P[1435], 6);
    P[1341] = __ROR1__(P[1341], 7);
    P[1285] = __ROR1__(P[1285], 1);
    P[1399] = (v171 ^ 0x1E) - 89;
    P[928] ^= 0x79u;
    P[1409] = __ROR1__(P[1409], 6);
    P[1111] = __ROR1__(P[1111], 3);
    P[1461] += 121;
    P[973] = __ROR1__(P[973], 7);
    P[900] += 121;
    P[958] += 77;
    v1083 = P[942] ^ 0x29;
    v1031 = P[1467];
    P[1077] = __ROR1__(P[1077], 2);
    v1136 = P[1328];
    v1226 = P[1187] - 2;
    v1190 = (UCHAR)(P[901] ^ 0x5E);
    v1246 = (UCHAR)(P[945]);
    v173 = P[1089];
    P[1013] += 55;
    P[1015] += 49;
    v1139 = v173;
    v1005 = P[976] - 63;
    v991 = P[1229];
    v1169 = P[941] + 2;
    v1008 = P[938] - 6;
    v1145 = P[1186] ^ 0x47;
    v1236 = P[1162];
    v1186 = P[1099];
    v1103 = P[1183] - 82;
    v1187 = P[1424] - 99;
    P[1320] = __ROR1__(P[1320], 3);
    v1059 = P[1022] - 88;
    P[1224] = __ROR1__(P[1224], 5);
    P[1379] ^= 0x36u;
    v174 = P[984];
    v175 = P[980] + 113;
    v1024 = P[1062] + 121;
    v1160 = P[963] + 71;
    i18 = (UCHAR)(P[1371]);
    v1110 = P[1417] ^ 0x40;
    v1225 = P[1313];
    P[1476] = __ROR1__(P[1476], 3);
    v176 = P[1053];
    P[1393] += 95;
    v1243 = v176 - 35;
    v1055 = P[1473] - 15;
    v1215 = P[965] + 56;
    v1087 = P[1170] ^ 0x45;
    v1125 = P[1295] - 77;
    v1099 = P[1411];
    v177 = P[1035];
    P[1019] -= 70;
    v1063 = v177 + 111;
    P[1428] = __ROR1__(P[1428], 1);
    v178 = P[1247];
    v1163 = P[1093];
    v1216 = P[1416] + 99;
    v1221 = P[1109] ^ 0xC;
    v1238 = P[914] - 46;
    P[969] = __ROR1__(P[969], 6);
    v1039 = P[1128];
    v1021 = P[1387] ^ 0x37;
    v1091 = P[1444] + 56;
    v179 = P[1166];
    P[1150] ^= 0x7Eu;
    v1234 = (UCHAR)(v179 - 109);
    P[1071] = __ROR1__(P[1071], 6);
    v180 = P[1232];
    v1122 = P[1407] ^ 0x58;
    v1188 = P[1104];
    P[1338] = __ROR1__(P[1338], 2);
    v1211 = P[1315];
    v1154 = P[1017] - 15;
    v181 = P[1456];
    P[1433] -= 94;
    v1230 = (UCHAR)(v181 + 101);
    v182 = P[1060];
    P[1286] += 89;
    v183 = P[1400];
    v184 = P[962] - 6;
    v1095 = v182 - 69;
    v1079 = P[1161];
    v1183 = P[1254] ^ 0x5A;
    P[1059] = __ROR1__(P[1059], 2);
    v185 = P[1156];
    P[1024] -= 123;
    v1213 = v185 ^ 0x26;
    P[1253] = __ROR1__(P[1253], 6);
    v1224 = P[1199];
    P[1364] = __ROR1__(P[1364], 5);
    P[1184] += 96;
    v186 = P[1201];
    v1231 = (UCHAR)(P[1394]);
    v1116 = P[1333] ^ 2;
    v1119 = P[1450];
    v1157 = P[951] + 25;
    v1134 = P[1267];
    v1067 = P[968] - 116;
    P[1175] = __ROR1__(P[1175], 2);
    v1214 = P[1283] + 14;
    v1131 = P[1291] ^ 0x5D;
    v1047 = P[1458] - 108;
    v1227 = P[966] ^ 3;
    P[1262] = __ROR1__(P[1262], 7);
    v1210 = P[1146] + 82;
    v1128 = P[1147] - 27;
    v1075 = P[1066] - 81;
    v187 = P[1021];
    P[1211] += 90;
    v1184 = v187;
    P[1113] = __ROR1__(P[1113], 7);
    P[1365] -= 35;
    P[1238] ^= 0x68u;
    v188 = P[1351];
    P[1412] += 99;
    v1233 = (UCHAR)(v188 + 40);
    v189 = P[1288];
    P[1437] += 34;
    v996 = v189 - 98;
    v1228 = P[967];
    P[996] = __ROR1__(P[996], 7);
    v190 = P[1167];
    v1241 = P[1139];
    P[1425] = __ROR1__(P[1425], 2);
    P[923] += 11;
    v1218 = P[1132] ^ 0x6A;
    v1237 = P[935];
    v1198 = P[1007] - 52;
    v1201 = P[1390] ^ 0x38;
    v191 = P[1140];
    P[915] -= 79;
    v1209 = v191 - 37;
    P[1324] = __ROR1__(P[1324], 7);
    P[984] = __ROR1__(v174, 2) ^ 0x3F;
    P[1049] ^= 0xDu;
    v1071 = P[1263];
    v192 = P[998];
    P[1050] += 85;
    v1035 = v192 + 24;
    P[1078] = __ROR1__(P[1078], 4);
    v193 = P[1278];
    v194 = P[1152] - 20;
    v195 = P[931];
    v196 = P[1377] + 79;
    v1027 = P[1336] - 79;
    v1185 = P[1159];
    v1013 = P[1375] - 84;
    v197 = P[1118] ^ 0x28;
    v1219 = v193;
    v1170 = v197;
    v1151 = P[1318] ^ 0x2D;
    v1220 = P[1435] - 67;
    v198 = P[1153];
    P[1339] ^= 6u;
    v1202 = v198 + 57;
    v199 = P[1018];
    P[1125] ^= 0x77u;
    v1181 = (UCHAR)(v199 + 35);
    P[1236] = __ROR1__(P[1236], 2);
    P[1405] = __ROR1__(P[1405], 3);
    v200 = P[1321];
    v201 = P[1392];
    v202 = P[1326] + 123;
    P[1386] -= 19;
    P[1167] = __ROR1__(v190, 4) + 7;
    v203 = P[1014];
    v1017 = v200;
    v1245 = P[1260] ^ 0x62;
    v1051 = P[1415] - 8;
    v204 = P[928];
    P[1400] = __ROR1__(v183, 4);
    P[1084] -= 112;
    v1229 = v204;
    v1113 = P[1003];
    v1043 = P[1083];
    v205 = P[1448];
    P[1383] += 68;
    P[1005] ^= 0xAu;
    v1166 = v205 - 60;
    P[1356] = __ROR1__(P[1356], 3);
    v1197 = P[1037] - 27;
    P[1014] = __ROR1__(v203, 7) + 74;
    P[1133] = __ROR1__(P[1133], 7);
    P[1206] ^= 0x50u;
    v982 = P[1032];
    P[1112] = __ROR1__(P[1112], 5);
    v206 = P[1193] ^ 0x5F;
    P[1461] = __ROR1__(P[1461], 5);
    v207 = P[1242];
    v208 = P[1180];
    P[1207] -= 64;
    P[1326] = v202 - 97;
    v1107 = v207 ^ 0x26;
    v1199 = P[1034] + 15;
    v209 = P[1123] ^ 0xC;
    v210 = P[1470];
    P[980] = v175 - 15;
    v1208 = P[1074];
    P[1247] = __ROR1__(v178, 2);
    P[1023] = __ROR1__(P[1023], 6);
    v1204 = P[1096] - 120;
    v211 = P[1165];
    P[1392] = __ROR1__(v201, 6) ^ 0x1E;
    v1148 = v211 - 30;
    P[983] = __ROR1__(P[983], 5);
    P[1193] = v206 + 68;
    v212 = P[1126];
    P[1056] ^= 0x51u;
    v213 = P[977];
    v1142 = P[1191] ^ 0x39;
    P[1039] = __ROR1__(P[1039], 6);
    v1203 = P[1404];
    P[1209] = __ROR1__(P[1209], 7);
    P[1232] = __ROR1__(v180 + 18, 2);
    P[962] = __ROR1__(v184, 7);
    v1182 = P[1327];
    P[1251] += 9;
    P[1229] = __ROR1__(v991, 5) + 62;
    v214 = P[1127] ^ 0x78;
    P[1183] = __ROR1__(v1103, 3);
    v215 = P[1431];
    v1240 = P[1008];
    v1232 = (UCHAR)(P[1397] + 66);
    v1205 = P[953];
    v216 = P[981];
    v1195 = P[1226] + 67;
    P[1411] = v1099;
    P[1272] -= 37;
    P[1092] ^= 0x12u;
    P[1470] = __ROR1__(v210, 2);
    v217 = P[1368] - 77;
    P[1201] = __ROR1__(v186, 6);
    v999 = v217;
    P[938] = __ROR1__(v1008, 7);
    P[1202] -= 114;
    P[1182] += 31;
    v218 = P[1204];
    P[1188] += 46;
    P[1152] = v194 - 31;
    P[977] = __ROR1__(v213 - 20, 3);
    P[1027] -= 118;
    v1009 = v218 + 23;
    v992 = P[1306] ^ 0x6B;
    P[1111] = __ROR1__(P[1111], 7);
    v219 = P[1271];
    v220 = P[1237] + 25;
    v221 = P[1016];
    v222 = P[929] ^ 0x6A;
    P[1086] += 34;
    v1196 = v219;
    v1239 = P[1449];
    P[1274] = __ROR1__(P[1274], 3);
    P[931] = __ROR1__(v195, 6) - 81;
    v223 = P[1223];
    P[946] -= 126;
    P[1454] += 80;
    P[1330] += 17;
    P[1346] ^= 0x28u;
    P[1177] -= 18;
    v1217 = v221;
    v1206 = v223 + 109;
    P[1123] = __ROR1__(v209, 3);
    P[1060] = __ROR1__(v1095, 2);
    v224 = P[1244] - 95;
    P[1444] = v1091 + 24;
    P[1334] = __ROR1__(P[1334], 5);
    v225 = P[1469];
    P[1410] += 11;
    P[1158] ^= 0x39u;
    v226 = P[1222];
    v1096 = v225 + 24;
    i20 = (UCHAR)(P[957]);
    v227 = P[1038];
    P[1377] = __ROR1__(v196, 3);
    v228 = P[1395];
    v1207 = v227;
    v1200 = P[1026] ^ 0x2E;
    v1104 = P[1256] - 107;
    v1212 = P[972];
    P[1380] = __ROR1__(P[1380], 4);
    P[1170] = __ROR1__(v1087, 6);
    P[1200] = __ROR1__(P[1200], 1);
    P[1001] = __ROR1__(P[1001], 3);
    P[1180] = (v208 + 58) ^ 0x5D;
    v1244 = P[1319] - 121;
    v1222 = P[1105] ^ 0x4D;
    P[942] = __ROR1__(v1083, 7);
    P[1161] = __ROR1__(v1079, 7);
    P[981] = (v216 ^ 0x60) - 73;
    P[1289] += 97;
    P[1127] = v214 ^ 0x76;
    P[1367] -= 47;
    v229 = P[1179];
    v230 = P[1287];
    v1084 = P[1046];
    P[1066] = (v1075 ^ 0x17) + 1;
    P[1431] = __ROR1__(v215, 6) + 4;
    P[929] = v222 - 116;
    P[917] ^= 0x63u;
    P[1263] = __ROR1__(v1071, 1) - 90;
    P[1040] = __ROR1__(P[1040], 3);
    P[1259] += 71;
    P[1273] -= 20;
    v231 = P[1266];
    P[1398] = __ROR1__(P[1398], 2);
    P[1475] = __ROR1__(P[1475], 7);
    v232 = P[1309] ^ 0x56;
    P[1126] = __ROR1__(v212 + 98, 4);
    v1092 = v232;
    v233 = P[904];
    P[1268] += 84;
    v1223 = v233 + 119;
    P[930] = __ROR1__(P[930], 2);
    P[1106] = __ROR1__(P[1106], 2);
    P[1000] -= 125;
    v234 = P[964];
    P[1266] = v231;
    P[906] ^= 0x15u;
    v235 = P[1361];
    P[968] = __ROR1__(v1067, 6);
    v1100 = P[1036] ^ 0x6D;
    P[1035] = v1063 + 52;
    P[1409] -= 90;
    P[1138] += 104;
    P[1395] = __ROR1__(v228 + 19, 4);
    v236 = P[1149];
    v1235 = P[1160] + 11;
    P[954] = __ROR1__(P[954], 2);
    P[1131] += 59;
    P[1022] = v1059 ^ 0xD;
    P[998] = __ROR1__(v1035, 3);
    P[1336] = __ROR1__(v1027, 1);
    P[1314] -= 78;
    P[1237] = v220 + 63;
    P[1467] = __ROR1__(v1031, 2);
    P[1128] = __ROR1__((__ROR1__(v1039, 6) + 79) ^ 0x4C, 2);
    P[1114] = __ROR1__(P[1114], 4);
    v1080 = P[1275] + 20;
    P[1083] = __ROR1__(v1043, 6) + 10;
    P[1458] = __ROR1__(v1047, 4);
    P[1415] = v1051 - 87;
    v1064 = P[1366] - 96;
    v237 = __ROR1__(P[1323] + 120, 7);
    v1032 = P[1185] - 21;
    P[1453] = __ROR1__(P[1453], 5);
    P[1294] = __ROR1__(P[1294], 6);
    v1088 = P[1401] + 17;
    v238 = P[1459] + 122;
    P[1244] = v224 + 125;
    v1060 = v238;
    P[1473] = v1055 - 67;
    P[1420] += 111;
    P[1407] = v1122 + 72;
    P[1323] = v237;
    P[1295] = __ROR1__(v1125 + 117, 3);
    P[1333] = __ROR1__(v1116, 1) ^ 0x51;
    v239 = P[1073] + 56;
    P[1003] = __ROR1__(v1113, 4);
    v1002 = P[1087] - 2;
    P[1298] = __ROR1__(P[1298], 2);
    P[1347] = __ROR1__(P[1347], 5);
    P[1222] = (v226 + 95) ^ 0x39;
    P[943] -= 18;
    P[1011] += 121;
    P[985] -= 69;
    P[1373] += 31;
    P[1417] = v1110 + 96;
    v1068 = P[961];
    P[1075] = __ROR1__(P[1075], 2);
    P[1242] = __ROR1__(v1107, 4);
    v240 = P[959];
    v1044 = P[1419];
    P[941] = __ROR1__(v1169, 7) - 43;
    P[1421] = __ROR1__(P[1421], 2);
    P[1448] = __ROR1__(v1166, 7) - 17;
    v1076 = P[987] + 64;
    v1036 = P[1353];
    v241 = __ROR1__(P[924], 6);
    v1072 = P[1369] + 41;
    v1052 = P[1463];
    v242 = P[1142];
    P[1093] = __ROR1__(v1163, 4) ^ 0x78;
    P[1006] = __ROR1__(P[1006], 7);
    P[1399] = __ROR1__(P[1399], 4);
    v243 = P[1312];
    v1056 = P[1378];
    v244 = P[1129];
    v1048 = P[1208] - 23;
    P[1442] ^= 0x26u;
    P[924] = v241 + 102;
    v1040 = P[1252] - 91;
    v245 = P[1090];
    P[905] += 117;
    P[908] = __ROR1__(P[908], 7);
    v246 = P[1341] + 27;
    P[991] = __ROR1__(P[991], 2);
    v247 = P[1402];
    P[1192] += 35;
    v1028 = v247;
    P[1287] = __ROR1__(v230, 3) ^ 0x6A;
    P[919] ^= 0x50u;
    P[1179] = v229;
    v248 = P[1363];
    P[1214] ^= 0x12u;
    v249 = P[1047];
    P[951] = __ROR1__(v1157, 3) + 50;
    P[1450] = __ROR1__(v1119, 3) ^ 0x49;
    P[963] = v1160 - 99;
    P[1142] = v242 - 67 + 14;
    P[1438] = __ROR1__(P[1438], 7);
    P[1017] = v1154 + 64;
    P[1318] = v1151 + 119;
    P[1165] = __ROR1__(v1148, 5) - 71;
    P[1306] = __ROR1__(v992, 2);
    P[1361] = __ROR1__(v235 - 93, 4);
    P[1186] = v1145 ^ 0x59;
    P[1191] = v1142 ^ 8;
    P[1129] = (v244 ^ 0x77) - 83;
    P[1089] = __ROR1__(v1139, 3) - 47;
    P[1328] = (__ROR1__(v1136, 1) + 103) ^ 0x44;
    v250 = P[1101] - 80;
    P[1267] = __ROR1__(v1134, 3);
    v251 = P[1432] + 88;
    P[1424] = __ROR1__(v1187 - 26, 4);
    P[1104] = __ROR1__(v1188, 4) ^ 2;
    P[1256] = (v1104 + 11) ^ 0x3A;
    P[1135] += 72;
    v993 = P[971] - 12;
    P[1327] = __ROR1__(v1182, 4);
    P[1149] = __ROR1__(v236 + 52, 6);
    v252 = __ROR1__(v1183, 7);
    P[964] = __ROR1__(v234, 5);
    P[1254] = v252;
    v253 = P[1292] - 95;
    P[1021] = (__ROR1__(v1184, 2) ^ 0xE) - 12;
    P[1117] ^= 0x19u;
    P[1363] = __ROR1__(v248, 3);
    P[921] = __ROR1__(P[921], 7);
    P[1036] = v1100 ^ 0x77;
    P[1291] = __ROR1__(v1131, 3) ^ 0x37;
    P[1181] += 42;
    P[927] = __ROR1__(P[927], 1);
    P[1403] = __ROR1__(P[1403], 4);
    P[1051] -= 47;
    P[1204] = __ROR1__(v1009, 4);
    P[1073] = v239 ^ 4;
    v254 = P[909];
    P[932] -= 118;
    P[1159] = __ROR1__(v1185, 4);
    P[1099] = __ROR1__(__ROR1__(v1186, 1) + 103, 3);
    P[1469] = v1096 + 55;
    P[1041] = __ROR1__(P[1041], 5);
    P[1245] = __ROR1__(P[1245], 5);
    P[940] = __ROR1__(P[940], 4);
    P[1309] = v1092 + 9;
    P[1062] = __ROR1__(v1024 + 114, 6);
    P[1174] ^= 0x2Fu;
    P[1080] = __ROR1__(P[1080], 1);
    P[1387] = __ROR1__(v1021, 6) - 2;
    P[1288] = __ROR1__(v996 + 110, 4) ^ 0x64;
    P[1090] = __ROR1__(v245, 3) + 5;
    P[1321] = __ROR1__(v1017, 6);
    v255 = P[1474] - 75;
    P[1375] = __ROR1__(v1013, 2);
    v256 = P[1350];
    P[975] ^= 0x77u;
    P[1043] = __ROR1__(P[1043], 3);
    P[1401] = v1088 ^ 7;
    P[1307] = __ROR1__(P[1307], 1);
    P[1147] = v1128 + 34;
    P[1162] = __ROR1__(v1236, 6) - 40;
    P[935] = __ROR1__(v1237, 3) + 106;
    P[992] += 22;
    P[1046] = v1084 + 56;
    P[1432] = v251 ^ 0x5C;
    v257 = P[1391];
    P[1299] = __ROR1__(P[1299], 7);
    P[1094] += 120;
    P[1081] -= 8;
    P[914] = v1238 + 5;
    P[1449] = __ROR1__(v1239, 6) - 89;
    v258 = __ROR1__(v1240, 4);
    P[959] = ((v240 ^ 0x25) + 103) ^ 0x18;
    P[1194] ^= 0x1Du;
    P[1008] = v258;
    v259 = __ROR1__(v1241, 2);
    P[1312] = __ROR1__(v243, 5) ^ 0x1E;
    P[1139] = __ROR1__(v259 ^ 0x21, 6);
    P[1368] = __ROR1__(v999 ^ 0x53, 1) ^ 3;
    P[1053] = v1243 - 127;
    v260 = P[1445];
    v261 = P[1255] ^ 0x12;
    P[1319] = v1244 - 123;
    P[1260] = v1245 - 63;
    P[1457] -= 94;
    P[1226] = __ROR1__(v1195, 2);
    P[1103] -= 69;
    P[1271] = __ROR1__(v1196, 6);
    P[1037] = __ROR1__(v1197, 6);
    P[1275] = v1080 + 44;
    P[1007] = __ROR1__(v1198, 7);
    P[1034] = v1199 - 2;
    v262 = __ROR1__(v1200, 7);
    P[1341] = v246 ^ 0x43;
    P[1026] = v262;
    P[1047] = v249 - 29;
    P[987] = __ROR1__(v1076, 1);
    P[1468] = __ROR1__(P[1468], 2);
    P[1390] = v1201 - 46;
    P[1369] = v1072 + 62;
    P[1087] = __ROR1__(v1002 ^ 0x3B, 4) - 78;
    P[961] = __ROR1__(v1068, 7);
    v263 = P[1157] - 119;
    P[1153] = __ROR1__(v1202, 3) ^ 0x7E;
    P[1366] = __ROR1__(v1064, 1) + 19;
    P[1404] = (__ROR1__(v1203, 1) - 31) ^ 0x25;
    P[1096] = __ROR1__(v1204, 5);
    P[982] -= 81;
    P[953] = (__ROR1__(v1205, 3) + 11) ^ 0x4A;
    P[918] -= 112;
    P[1223] = __ROR1__(v1206, 5);
    P[1038] = __ROR1__(__ROR1__(v1207, 6) ^ 0x10, 1);
    P[1228] = __ROR1__(P[1228], 4);
    P[1074] = __ROR1__(v1208, 2) ^ 0x37;
    P[1140] = __ROR1__(v1209, 3) + 55;
    v264 = __ROR1__(v1235, 6);
    P[1101] = v250 + 90;
    P[1160] = v264;
    P[922] = __ROR1__(P[922], 3);
    P[1146] = __ROR1__(v1210, 5);
    v265 = __ROR1__(v1211, 2);
    P[1350] = __ROR1__(v256 ^ 0x4C, 7);
    P[1157] = v263 - 73;
    P[1391] = __ROR1__(v257, 4) + 23;
    P[1134] -= 6;
    P[1315] = v265 ^ 0x42;
    P[1258] = __ROR1__(P[1258], 3);
    P[933] = __ROR1__(P[933], 4);
    P[972] = __ROR1__(v1212, 4) - 74;
    P[1297] = __ROR1__(P[1297], 2);
    P[956] = __ROR1__(P[956], 4);
    P[976] = __ROR1__((v1005 - 54) ^ 0x78, 1) + 1;
    P[1436] += 32;
    P[1156] = v1213 + 112;
    P[1301] ^= 0x77u;
    P[1283] = v1214 + 5;
    P[1459] = __ROR1__(v1060, 5);
    P[965] = v1215 ^ 9;
    P[1292] = v253 ^ 0x56;
    P[1353] = __ROR1__(v1036, 6) - 70;
    P[1402] = __ROR1__(v1028, 6) ^ 0x7E;
    P[1416] = __ROR1__(v1216 ^ 0x55, 2);
    P[1031] += 43;
    P[1248] = __ROR1__(P[1248], 3);
    P[1016] = __ROR1__(v1217, 6) - 113;
    P[1132] = v1218 + 80;
    P[1278] = __ROR1__(v1219, 1) + 24;
    P[1435] = v1220 - 126;
    P[1048] = __ROR1__(P[1048], 7);
    P[1109] = v1221 - 51;
    P[1185] = v1032 - 98;
    P[1264] ^= 0x2Eu;
    P[1105] = __ROR1__(v1222 + 20, 5);
    P[1197] = __ROR1__(P[1197], 7);
    P[904] = __ROR1__(v1223, 3);
    P[1199] = __ROR1__(__ROR1__(v1224, 7) ^ 0x73, 2);
    P[1072] -= 5;
    v266 = P[1145] + 94;
    P[1252] = __ROR1__(__ROR1__(v1040, 3) ^ 0x68, 5);
    P[1124] = __ROR1__(P[1124], 7);
    P[1293] = __ROR1__(P[1293], 7);
    v267 = __ROR1__(v1225, 5);
    P[1255] = __ROR1__(v261, 3);
    P[1313] = (v267 - 42) ^ 0x66;
    P[1443] ^= 0x6Au;
    P[1344] ^= 0x79u;
    P[1187] = v1226 - 84;
    P[1290] ^= 0x3Fu;
    P[1284] = __ROR1__(P[1284], 3);
    P[1032] = __ROR1__(__ROR1__(v982, 1) ^ 0x77, 7) - 97;
    P[1419] = __ROR1__(v1044, 5) - 3;
    v268 = __ROR1__(v1227, 7);
    P[909] = __ROR1__(v254 - 42, 2);
    P[966] = v268;
    P[967] = __ROR1__(v1228, 3);
    P[1464] ^= 0x6Bu;
    P[999] -= 37;
    P[928] = __ROR1__(v1229, 5) ^ 1;
    v269 = __ROR1__(v1246, 5);
    P[1145] = __ROR1__(v266, 2);
    P[945] = v269;
    P[1456] = __ROR1__(v1230, 4);
    P[1119] ^= 0x6Eu;
    P[1033] += 91;
    P[1203] -= 54;
    P[1394] = __ROR1__(v1231, 6) - 35;
    P[1397] = __ROR1__(v1232, 6);
    P[1208] = v1048 + 90;
    P[1463] = __ROR1__(__ROR1__(v1052, 4) - 3, 6);
    P[1351] = v1233 ^ 3;
    P[1166] = v1234 ^ 0xA;
    P[925] = __ROR1__(P[925], 5);
    P[901] = __ROR1__((v1190 - 94) ^ 0x1D, 6);
    P[971] = v993 ^ 0x6F;
    P[1376] = __ROR1__(P[1376], 1);
    P[1331] = __ROR1__(P[1331], 1);
    P[1378] = ((__ROR1__(v1056, 4) + 17) ^ 0x2C) + 125;
    P[944] -= 101;
    P[950] += 105;
    P[1371] = i18;
    P[1445] = __ROR1__(v260, 1) - 64;
    P[1227] += 92;
    P[1118] = (v1170 ^ 0x2A) + 124;
    v270 = __ROR1__(i20, 1);
    P[1474] = __ROR1__(v255, 2);
    P[957] = (v270 - 94) ^ 0x3B;
    P[1018] = __ROR1__(__ROR1__(v1181, 3) - 117, 5);
    *((USHORT *)P + 796) -= 6762;
    *((USHORT *)P + 795) = __ROR2__(*((USHORT *)P + 795), 15);
    *((USHORT *)P + 794) = __ROR2__(*((USHORT *)P + 794), 13);
    *((USHORT *)P + 793) ^= 0x7C7u;
    *((USHORT *)P + 792) ^= 0x4F01u;
    *((USHORT *)P + 791) ^= 0x438Eu;
    *((USHORT *)P + 790) = __ROR2__(*((USHORT *)P + 790), 14);
    *((USHORT *)P + 789) += 28130;
    *((USHORT *)P + 788) -= 6605;
    *((USHORT *)P + 787) += 18106;
    *((USHORT *)P + 786) ^= 0x2B8Bu;
    *((USHORT *)P + 785) += 14638;
    *((USHORT *)P + 784) = __ROR2__(*((USHORT *)P + 784), 15);
    *((USHORT *)P + 783) -= 31328;
    *((USHORT *)P + 782) = __ROR2__(*((USHORT *)P + 782), 8);
    *((USHORT *)P + 781) = __ROR2__(*((USHORT *)P + 781), 12);
    *((USHORT *)P + 780) ^= 0x4F6Bu;
    *((USHORT *)P + 779) = __ROR2__(*((USHORT *)P + 779), 1);
    *((USHORT *)P + 778) ^= 0x2532u;
    *((USHORT *)P + 777) = __ROR2__(*((USHORT *)P + 777), 7);
    *((USHORT *)P + 776) ^= 0x6B14u;
    *((USHORT *)P + 775) = __ROR2__(*((USHORT *)P + 775), 5);
    *((USHORT *)P + 774) += 21314;
    *((USHORT *)P + 773) = __ROR2__(*((USHORT *)P + 773), 13);
    *((USHORT *)P + 772) -= 31586;
    *((USHORT *)P + 771) = __ROR2__(*((USHORT *)P + 771), 3);
    *((USHORT *)P + 770) -= 26220;
    *((USHORT *)P + 769) += 7531;
    *((USHORT *)P + 768) -= 7042;
    *((USHORT *)P + 767) -= 1937;
    *((USHORT *)P + 766) += 17178;
    *((USHORT *)P + 765) ^= 0x690Du;
    *((USHORT *)P + 764) = __ROR2__(*((USHORT *)P + 764), 5);
    *((USHORT *)P + 763) = __ROR2__(*((USHORT *)P + 763), 4);
    *((USHORT *)P + 762) += 5602;
    *((USHORT *)P + 761) = __ROR2__(*((USHORT *)P + 761), 12);
    *((USHORT *)P + 760) = __ROR2__(*((USHORT *)P + 760), 11);
    *((USHORT *)P + 759) ^= 0x559Au;
    *((USHORT *)P + 758) -= 29005;
    *((USHORT *)P + 757) += 32762;
    *((USHORT *)P + 756) = __ROR2__(*((USHORT *)P + 756), 1);
    *((USHORT *)P + 755) += 21636;
    *((USHORT *)P + 754) += 30032;
    *((USHORT *)P + 753) ^= 0x41E8u;
    *((USHORT *)P + 752) -= 3879;
    *((USHORT *)P + 751) += 14379;
    *((USHORT *)P + 750) = __ROR2__(*((USHORT *)P + 750), 3);
    *((USHORT *)P + 749) -= 16649;
    *((USHORT *)P + 748) += 9555;
    *((USHORT *)P + 747) += 25033;
    *((USHORT *)P + 746) = __ROR2__(*((USHORT *)P + 746), 7);
    *((USHORT *)P + 745) = __ROR2__(*((USHORT *)P + 745), 4);
    *((USHORT *)P + 744) -= 25536;
    *((USHORT *)P + 743) -= 17163;
    *((USHORT *)P + 742) ^= 0x3E2Cu;
    *((USHORT *)P + 741) = __ROR2__(*((USHORT *)P + 741), 5);
    *((USHORT *)P + 740) = __ROR2__(*((USHORT *)P + 740), 7);
    *((USHORT *)P + 739) += 31621;
    *((USHORT *)P + 793) ^= 0x5E72u;
    *((USHORT *)P + 762) -= 1383;
    *((USHORT *)P + 740) = __ROR2__(*((USHORT *)P + 740), 10);
    *((USHORT *)P + 759) = __ROR2__(*((USHORT *)P + 759), 15);
    *((USHORT *)P + 753) ^= 0x54DCu;
    *((USHORT *)P + 751) = __ROR2__(*((USHORT *)P + 751), 7);
    *((USHORT *)P + 796) ^= 0x5687u;
    *((USHORT *)P + 745) += 1760;
    *((USHORT *)P + 791) += 10730;
    *((USHORT *)P + 742) -= 1932;
    *((USHORT *)P + 790) -= 11361;
    *((USHORT *)P + 773) = __ROR2__(*((USHORT *)P + 773), 8);
    *((USHORT *)P + 776) ^= 0x569u;
    *((USHORT *)P + 739) -= 848;
    v271 = *((USHORT *)P + 780);
    *((USHORT *)P + 756) = __ROR2__(*((USHORT *)P + 756), 13);
    v272 = *((USHORT *)P + 775);
    *((USHORT *)P + 785) = __ROR2__(*((USHORT *)P + 785), 13);
    v273 = *((USHORT *)P + 762) ^ 0x4740;
    *((USHORT *)P + 749) += 29246;
    *((USHORT *)P + 787) = __ROR2__(*((USHORT *)P + 787), 7);
    *((USHORT *)P + 761) = __ROR2__(*((USHORT *)P + 761), 14);
    *((USHORT *)P + 774) -= 27409;
    *((USHORT *)P + 740) = __ROR2__(*((USHORT *)P + 740), 3);
    *((USHORT *)P + 771) = __ROR2__(*((USHORT *)P + 771), 12);
    *((USHORT *)P + 777) += 14555;
    *((USHORT *)P + 748) -= 8062;
    *((USHORT *)P + 773) -= 32613;
    *((USHORT *)P + 784) += 30978;
    *((USHORT *)P + 765) ^= 0x1BBCu;
    *((USHORT *)P + 757) -= 16411;
    *((USHORT *)P + 752) = __ROR2__(*((USHORT *)P + 752), 15);
    *((USHORT *)P + 778) ^= 0x45u;
    *((USHORT *)P + 767) ^= 0x54D7u;
    *((USHORT *)P + 764) = __ROR2__(*((USHORT *)P + 764), 4);
    *((USHORT *)P + 776) = __ROR2__(*((USHORT *)P + 776), 8);
    *((USHORT *)P + 775) = __ROR2__(v272, 10) + 9944;
    *((USHORT *)P + 760) = __ROR2__(*((USHORT *)P + 760), 7);
    *((USHORT *)P + 780) = __ROR2__(v271, 2) - 6679;
    *((USHORT *)P + 769) = __ROR2__(*((USHORT *)P + 769), 12);
    v273 -= 5703;
    *((USHORT *)P + 762) = v273;
    *((USHORT *)P + 747) += 9819;
    *((USHORT *)P + 739) += 17523;
    v274 = *((USHORT *)P + 781) ^ 0x2211;
    v275 = *((USHORT *)P + 761) - 12065;
    *((USHORT *)P + 743) += 12040;
    v276 = *((USHORT *)P + 796);
    v277 = *((USHORT *)P + 777) + 17225;
    *((USHORT *)P + 782) -= 23925;
    v278 = *((USHORT *)P + 741);
    v279 = *((USHORT *)P + 787) - 29179;
    v280 = *((USHORT *)P + 745) ^ 0x714C;
    *((USHORT *)P + 779) -= 26528;
    v281 = *((USHORT *)P + 773);
    *((USHORT *)P + 762) = __ROR2__(v273, 10);
    *((USHORT *)P + 744) += 30761;
    v282 = *((USHORT *)P + 748);
    *((USHORT *)P + 769) = __ROR2__(*((USHORT *)P + 769), 2);
    v283 = *((USHORT *)P + 768);
    *((USHORT *)P + 763) = __ROR2__(*((USHORT *)P + 763), 2);
    v284 = *((USHORT *)P + 764);
    v285 = *((USHORT *)P + 786) - 12238;
    *((USHORT *)P + 754) ^= 0x9A5u;
    *((USHORT *)P + 740) = __ROR2__(*((USHORT *)P + 740), 8);
    *((USHORT *)P + 770) += 14130;
    *((USHORT *)P + 784) = __ROR2__(*((USHORT *)P + 784), 2);
    *((USHORT *)P + 767) += 27473;
    *((USHORT *)P + 752) ^= 0x7E2Fu;
    *((USHORT *)P + 748) = __ROR2__(v282, 7) - 35;
    *((USHORT *)P + 780) = __ROR2__(*((USHORT *)P + 780), 7);
    *((USHORT *)P + 768) = __ROR2__(v283, 5) - 26461;
    v286 = *((USHORT *)P + 791);
    *((USHORT *)P + 745) = v280 ^ 0x11C6;
    *((USHORT *)P + 792) += 31892;
    *((USHORT *)P + 793) += 16081;
    *((USHORT *)P + 777) = v277 ^ 0x6B5B;
    *((USHORT *)P + 746) += 14826;
    *((USHORT *)P + 783) = __ROR2__(*((USHORT *)P + 783), 11);
    *((USHORT *)P + 773) = v281 - 22972;
    v287 = *((USHORT *)P + 757) ^ 0x5B4C;
    *((USHORT *)P + 759) = __ROR2__(*((USHORT *)P + 759), 6);
    *((USHORT *)P + 789) = __ROR2__(*((USHORT *)P + 789), 12);
    *((USHORT *)P + 761) = v275 + 8202;
    *((USHORT *)P + 787) = v279 ^ 0x1C91;
    *((USHORT *)P + 775) = __ROR2__(*((USHORT *)P + 775), 7);
    *((USHORT *)P + 758) += 30870;
    *((USHORT *)P + 781) = v274 ^ 0x7B30;
    *((USHORT *)P + 778) = __ROR2__(*((USHORT *)P + 778), 2);
    *((USHORT *)P + 771) += 8819;
    *((USHORT *)P + 790) -= 32594;
    *((USHORT *)P + 796) = __ROR2__(v276, 5);
    *((USHORT *)P + 751) += 25177;
    *((USHORT *)P + 794) ^= 0xD6Fu;
    *((USHORT *)P + 795) = __ROR2__(*((USHORT *)P + 795), 8);
    *((USHORT *)P + 741) = v278;
    *((USHORT *)P + 765) = __ROR2__(*((USHORT *)P + 765), 12);
    *((USHORT *)P + 760) += 10969;
    *((USHORT *)P + 786) = __ROR2__(v285, 15);
    *((USHORT *)P + 750) -= 14100;
    *((USHORT *)P + 747) -= 24378;
    *((USHORT *)P + 774) += 6419;
    *((USHORT *)P + 757) = v287 - 10874;
    *((USHORT *)P + 764) = __ROR2__(v284, 10) ^ 0xFFE;
    *((USHORT *)P + 791) = __ROR2__(v286, 9);
    *((USHORT *)P + 739) ^= 0x4912u;
    *((USHORT *)P + 756) -= 10936;
    *((USHORT *)P + 768) = __ROR2__(*((USHORT *)P + 768), 12);
    *((USHORT *)P + 748) -= 24002;
    *((USHORT *)P + 762) ^= 0x226Cu;
    *((USHORT *)P + 760) = __ROR2__(*((USHORT *)P + 760), 9);
    *((USHORT *)P + 743) -= 18580;
    *((USHORT *)P + 790) += 8205;
    *((USHORT *)P + 793) = __ROR2__(*((USHORT *)P + 793), 7);
    *((USHORT *)P + 775) += 31699;
    *((USHORT *)P + 766) = __ROR2__(*((USHORT *)P + 766), 9);
    *((USHORT *)P + 802) ^= 0x5600u;
    *((USHORT *)P + 801) ^= 0x1C3Bu;
    *((USHORT *)P + 800) ^= 0x5D43u;
    *((USHORT *)P + 799) ^= 0x174Bu;
    *((USHORT *)P + 798) = __ROR2__(*((USHORT *)P + 798), 5);
    *((USHORT *)P + 797) -= 15986;
    *((USHORT *)P + 800) += 32095;
    *((USHORT *)P + 797) += 29482;
    *((USHORT *)P + 801) = __ROR2__(*((USHORT *)P + 801), 8) - 19124;
    *((USHORT *)P + 798) = __ROR2__(*((USHORT *)P + 798), 15);
    *((USHORT *)P + 799) = __ROR2__(*((USHORT *)P + 799), 13);
    *((USHORT *)P + 797) = __ROR2__(*((USHORT *)P + 797), 6);
    *((USHORT *)P + 798) -= 29278;
    *((USHORT *)P + 797) ^= 0x468u;
    *((USHORT *)P + 802) = __ROR2__(*((USHORT *)P + 802) ^ 0x6229, 1);
    *((USHORT *)P + 800) = __ROR2__(*((USHORT *)P + 800), 8);
    *((USHORT *)P + 811) -= 7588;
    *((USHORT *)P + 810) ^= 0x34E4u;
    *((USHORT *)P + 809) = __ROR2__(*((USHORT *)P + 809), 15);
    *((USHORT *)P + 808) += 9804;
    *((USHORT *)P + 807) = __ROR2__(*((USHORT *)P + 807), 6);
    *((USHORT *)P + 806) += 31596;
    *((USHORT *)P + 805) -= 22728;
    *((USHORT *)P + 804) += 26057;
    *((USHORT *)P + 803) = __ROR2__(*((USHORT *)P + 803), 9);
    *((USHORT *)P + 804) = __ROR2__(*((USHORT *)P + 804), 12);
    *((USHORT *)P + 808) = __ROR2__(*((USHORT *)P + 808), 8);
    v288 = *((USHORT *)P + 807);
    *((USHORT *)P + 811) = __ROR2__(*((USHORT *)P + 811) ^ 0x4824, 9);
    *((USHORT *)P + 805) += 23884;
    *((USHORT *)P + 807) = __ROR2__(v288, 8) - 204;
    *((USHORT *)P + 806) -= 7421;
    *((USHORT *)P + 810) += 20793;
    *((USHORT *)P + 803) = __ROR2__(*((USHORT *)P + 803), 5);
    v289 = *((USHORT *)P + 809) + 15556;
    *((USHORT *)P + 804) += 14955;
    v290 = *((USHORT *)P + 808) + 1880;
    *((USHORT *)P + 809) = __ROR2__(v289, 2) ^ 0xABA;
    *((USHORT *)P + 810) = __ROR2__(*((USHORT *)P + 810), 2);
    *((USHORT *)P + 808) = __ROR2__(v290, 6);
    *((USHORT *)P + 807) = __ROR2__(*((USHORT *)P + 807), 14);
    *((USHORT *)P + 873) -= 10488;
    *((USHORT *)P + 872) = __ROR2__(*((USHORT *)P + 872), 3);
    *((USHORT *)P + 871) -= 10517;
    *((USHORT *)P + 870) = __ROR2__(*((USHORT *)P + 870), 13);
    *((USHORT *)P + 869) = __ROR2__(*((USHORT *)P + 869), 1);
    *((USHORT *)P + 868) -= 6744;
    *((USHORT *)P + 867) ^= 0x1A03u;
    *((USHORT *)P + 866) -= 619;
    *((USHORT *)P + 865) ^= 0x27D0u;
    *((USHORT *)P + 864) -= 9043;
    *((USHORT *)P + 863) += 2695;
    *((USHORT *)P + 862) -= 5749;
    *((USHORT *)P + 861) = __ROR2__(*((USHORT *)P + 861), 9);
    *((USHORT *)P + 860) -= 7229;
    *((USHORT *)P + 859) = __ROR2__(*((USHORT *)P + 859), 11);
    *((USHORT *)P + 858) += 18503;
    *((USHORT *)P + 857) = __ROR2__(*((USHORT *)P + 857), 3);
    *((USHORT *)P + 856) = __ROR2__(*((USHORT *)P + 856), 15);
    *((USHORT *)P + 855) += 26477;
    *((USHORT *)P + 854) ^= 0x1E8Fu;
    *((USHORT *)P + 853) = __ROR2__(*((USHORT *)P + 853), 2);
    *((USHORT *)P + 852) = __ROR2__(*((USHORT *)P + 852), 8);
    *((USHORT *)P + 851) -= 15845;
    *((USHORT *)P + 850) = __ROR2__(*((USHORT *)P + 850), 8);
    *((USHORT *)P + 849) += 10083;
    *((USHORT *)P + 848) -= 31160;
    *((USHORT *)P + 847) -= 27752;
    *((USHORT *)P + 846) -= 10086;
    *((USHORT *)P + 845) += 10349;
    *((USHORT *)P + 844) ^= 0x1BF7u;
    *((USHORT *)P + 843) ^= 0x1E44u;
    *((USHORT *)P + 842) ^= 0xD74u;
    *((USHORT *)P + 841) = __ROR2__(*((USHORT *)P + 841), 8);
    *((USHORT *)P + 840) = __ROR2__(*((USHORT *)P + 840), 8);
    *((USHORT *)P + 839) = __ROR2__(*((USHORT *)P + 839), 1);
    *((USHORT *)P + 838) += 27210;
    *((USHORT *)P + 837) = __ROR2__(*((USHORT *)P + 837), 8);
    *((USHORT *)P + 836) = __ROR2__(*((USHORT *)P + 836), 5);
    *((USHORT *)P + 835) -= 28222;
    *((USHORT *)P + 834) = __ROR2__(*((USHORT *)P + 834), 13);
    *((USHORT *)P + 833) ^= 0x2446u;
    *((USHORT *)P + 832) += 29585;
    *((USHORT *)P + 831) -= 19357;
    *((USHORT *)P + 830) += 27127;
    *((USHORT *)P + 829) = __ROR2__(*((USHORT *)P + 829), 13);
    *((USHORT *)P + 828) -= 8694;
    *((USHORT *)P + 827) ^= 0x5759u;
    *((USHORT *)P + 826) ^= 0x5BB6u;
    *((USHORT *)P + 825) = __ROR2__(*((USHORT *)P + 825), 14);
    *((USHORT *)P + 824) = __ROR2__(*((USHORT *)P + 824), 4);
    *((USHORT *)P + 823) += 5934;
    *((USHORT *)P + 822) = __ROR2__(*((USHORT *)P + 822), 3);
    *((USHORT *)P + 821) -= 25602;
    *((USHORT *)P + 820) -= 26170;
    *((USHORT *)P + 819) += 13202;
    *((USHORT *)P + 818) += 25455;
    *((USHORT *)P + 817) += 30014;
    *((USHORT *)P + 816) ^= 0x7EEFu;
    *((USHORT *)P + 815) = __ROR2__(*((USHORT *)P + 815), 8);
    *((USHORT *)P + 814) = __ROR2__(*((USHORT *)P + 814), 13);
    *((USHORT *)P + 813) = __ROR2__(*((USHORT *)P + 813), 14);
    *((USHORT *)P + 812) -= 20359;
    v1191 = (ULONG)((USHORT)(*((USHORT *)P + 871) + 25763));
    v1181 = (USHORT)(*((USHORT *)P + 842));
    v1272 = (USHORT)(*((USHORT *)P + 863) + 26576);
    v1255 = (ULONG)((USHORT)(*((USHORT *)P + 820) + 20373));
    v291 = *((USHORT *)P + 855);
    v292 = *((USHORT *)P + 853);
    v1242 = (ULONG)(*((USHORT *)P + 854) ^ 0x6E4E);
    v1232 = *((USHORT *)P + 860) - 15463;
    v1233 = *((USHORT *)P + 814);
    v1273 = (USHORT)(*((USHORT *)P + 837) + 17475);
    v1190 = (USHORT)(*((USHORT *)P + 841) - 12917);
    v1271 = (USHORT)(*((USHORT *)P + 848) + 21885);
    v1171 = *((USHORT *)P + 829) - 27427;
    v1234 = *((USHORT *)P + 859) - 20574;
    i20 = (USHORT)(*((USHORT *)P + 868) - 9178);
    v293 = *((USHORT *)P + 816);
    i18 = (USHORT)(*((USHORT *)P + 870));
    v1274 = *((USHORT *)P + 828) ^ 0x29C8;
    v294 = *((USHORT *)P + 865) + 24992;
    v295 = *((USHORT *)P + 818) - 8037;
    v1231 = *((USHORT *)P + 821);
    v1230 = *((USHORT *)P + 864) - 2008;
    v1270 = *((USHORT *)P + 817) ^ 0x2409;
    v296 = *((USHORT *)P + 862);
    v297 = *((USHORT *)P + 839) + 7623;
    v298 = *((USHORT *)P + 850) + 31296;
    v1247 = (ULONG)(*((USHORT *)P + 813) ^ 0x2206);
    *((USHORT *)P + 845) += 24494;
    *((USHORT *)P + 843) = __ROR2__(*((USHORT *)P + 843), 8);
    v299 = *((USHORT *)P + 834) ^ 0x57B4;
    v300 = *((USHORT *)P + 822) ^ 0xF64;
    v1269 = (USHORT)(*((USHORT *)P + 815) + 29207);
    *((USHORT *)P + 831) -= 2592;
    v301 = *((USHORT *)P + 867) + 3460;
    v302 = *((USHORT *)P + 830) ^ 0x12DB;
    *((USHORT *)P + 826) ^= 0x1E51u;
    *((USHORT *)P + 816) = __ROR2__(__ROR2__(v293, 4), 8);
    v303 = *((USHORT *)P + 846) + 22069;
    *((USHORT *)P + 862) = __ROR2__(v296, 14);
    v304 = __ROR2__(*((USHORT *)P + 827), 11);
    v1268 = v301;
    *((USHORT *)P + 827) = v304;
    v1246 = 221;
    *((USHORT *)P + 856) -= 27337;
    v305 = *((USHORT *)P + 833) + 20782;
    *((USHORT *)P + 825) = __ROR2__(*((USHORT *)P + 825), 15);
    v306 = *((USHORT *)P + 851) ^ 0x7C98;
    v1179 = (ULONG)((USHORT)(*((USHORT *)P + 838) + 9056));
    *((USHORT *)P + 858) = __ROR2__(*((USHORT *)P + 858), 8);
    *((USHORT *)P + 823) ^= 0x6F69u;
    v307 = *((USHORT *)P + 872);
    v1246 = (USHORT)(*((USHORT *)P + 832) - v1246);
    *((USHORT *)P + 850) = __ROR2__(v298, 3) + 13081;
    *((USHORT *)P + 855) = (__ROR2__(v291, 12) - 11626) ^ 0x2482;
    *((USHORT *)P + 853) = v292;
    *((USHORT *)P + 865) = __ROR2__(v294 ^ 0x7EFC, 7);
    *((USHORT *)P + 835) -= 2334;
    *((USHORT *)P + 818) = (v295 ^ 0x11B9) + 30401;
    *((USHORT *)P + 830) = v302 ^ 0x6F57;
    *((USHORT *)P + 872) = __ROR2__(v307, 14);
    v308 = __ROR2__(v1181, 7);
    *((USHORT *)P + 846) = __ROR2__(v303, 13);
    *((USHORT *)P + 839) = v297 + 19382;
    *((USHORT *)P + 842) = (v308 ^ 0x5321) - 28543;
    v309 = v1272 + 4793;
    *((USHORT *)P + 822) = v300 - 28241;
    *((USHORT *)P + 834) = __ROR2__(v299, 11) - 7513;
    *((USHORT *)P + 863) = v309;
    *((USHORT *)P + 868) = (i20 ^ 0x124A) + 26626;
    *((USHORT *)P + 829) = __ROR2__(v1171, 11) - 17257;
    *((USHORT *)P + 837) = __ROR2__(v1273, 11);
    *((USHORT *)P + 870) = __ROR2__(i18, 4);
    *((USHORT *)P + 828) = __ROR2__(v1274, 10) + 7766;
    *((USHORT *)P + 841) = (v1190 ^ 0x1B79) - 26481;
    *((USHORT *)P + 824) -= 15437;
    *((USHORT *)P + 859) = v1234 ^ 0x1BEA;
    *((USHORT *)P + 867) = __ROR2__(v1268, 4) ^ 0x33BB;
    *((USHORT *)P + 852) -= 14668;
    v310 = __ROR2__(v1233, 15);
    *((USHORT *)P + 833) = v305 - 24130;
    *((USHORT *)P + 815) = __ROR2__(v1269, 2);
    *((USHORT *)P + 817) = (__ROR2__(v1270, 6) - 20288) ^ 0x6FDE;
    v311 = v1271;
    *((USHORT *)P + 851) = v306 + 12514;
    *((USHORT *)P + 848) = v311 ^ 0x3195;
    *((USHORT *)P + 820) = __ROR2__(v1255, 11) - 29846;
    *((USHORT *)P + 860) = __ROR2__(v1232 ^ 0x11B1, 2);
    *((USHORT *)P + 821) = __ROR2__(v1231, 14) ^ 0x6289;
    *((USHORT *)P + 864) = __ROR2__(v1230 + 1805, 14);
    *((USHORT *)P + 832) = v1246 ^ 0x29F2;
    *((USHORT *)P + 866) = __ROR2__(*((USHORT *)P + 866), 5);
    *((USHORT *)P + 861) -= 21328;
    *((USHORT *)P + 813) = __ROR2__(v1247, 3);
    *((USHORT *)P + 871) = __ROR2__((USHORT)v1191, 6) - 652;
    *((USHORT *)P + 814) = __ROR2__(v310 ^ 0x7CA1, 11) + 6054;
    *((USHORT *)P + 873) = __ROR2__(*((USHORT *)P + 873), 1);
    v312 = __ROR2__(*((USHORT *)P + 840), 11);
    *((USHORT *)P + 854) = __ROR2__((USHORT)v1242 ^ 0x94B, 15);
    *((USHORT *)P + 838) = __ROR2__(v1179 ^ 0x3A, 7);
    *((USHORT *)P + 840) = v312 + 4515;
    *((USHORT *)P + 915) += 31563;
    *((USHORT *)P + 914) -= 20601;
    *((USHORT *)P + 913) -= 17322;
    *((USHORT *)P + 912) = __ROR2__(*((USHORT *)P + 912), 7);
    *((USHORT *)P + 911) -= 6964;
    *((USHORT *)P + 910) ^= 0x14EBu;
    *((USHORT *)P + 909) = __ROR2__(*((USHORT *)P + 909), 7);
    *((USHORT *)P + 908) += 18887;
    *((USHORT *)P + 907) -= 23443;
    *((USHORT *)P + 906) = __ROR2__(*((USHORT *)P + 906), 7);
    *((USHORT *)P + 905) = __ROR2__(*((USHORT *)P + 905), 3);
    *((USHORT *)P + 904) -= 21627;
    *((USHORT *)P + 903) ^= 0x51BFu;
    *((USHORT *)P + 902) = __ROR2__(*((USHORT *)P + 902), 1);
    *((USHORT *)P + 901) += 31113;
    *((USHORT *)P + 900) = __ROR2__(*((USHORT *)P + 900), 13);
    *((USHORT *)P + 899) = __ROR2__(*((USHORT *)P + 899), 5);
    *((USHORT *)P + 898) = __ROR2__(*((USHORT *)P + 898), 5);
    *((USHORT *)P + 897) += 29204;
    *((USHORT *)P + 896) += 15088;
    *((USHORT *)P + 895) = __ROR2__(*((USHORT *)P + 895), 10);
    *((USHORT *)P + 894) = __ROR2__(*((USHORT *)P + 894), 12);
    *((USHORT *)P + 893) -= 20141;
    *((USHORT *)P + 892) ^= 0x5C48u;
    *((USHORT *)P + 891) += 12540;
    *((USHORT *)P + 890) ^= 0x12CDu;
    *((USHORT *)P + 889) = __ROR2__(*((USHORT *)P + 889), 8);
    *((USHORT *)P + 888) -= 25307;
    *((USHORT *)P + 887) = __ROR2__(*((USHORT *)P + 887), 11);
    *((USHORT *)P + 886) += 7654;
    *((USHORT *)P + 885) = __ROR2__(*((USHORT *)P + 885), 9);
    *((USHORT *)P + 884) = __ROR2__(*((USHORT *)P + 884), 15);
    *((USHORT *)P + 883) += 27509;
    *((USHORT *)P + 882) -= 322;
    *((USHORT *)P + 881) -= 7691;
    *((USHORT *)P + 880) = __ROR2__(*((USHORT *)P + 880), 2);
    *((USHORT *)P + 879) ^= 0x5F02u;
    *((USHORT *)P + 878) = __ROR2__(*((USHORT *)P + 878), 7);
    *((USHORT *)P + 877) -= 17929;
    *((USHORT *)P + 876) ^= 0x75u;
    *((USHORT *)P + 875) ^= 0x14F1u;
    *((USHORT *)P + 874) = __ROR2__(*((USHORT *)P + 874), 1);
    *((USHORT *)P + 893) = __ROR2__(*((USHORT *)P + 893), 1);
    *((USHORT *)P + 884) += 18080;
    *((USHORT *)P + 903) -= 1438;
    *((USHORT *)P + 906) -= 4113;
    *((USHORT *)P + 907) += 24843;
    *((USHORT *)P + 905) ^= 0x1C59u;
    *((USHORT *)P + 890) += 28895;
    *((USHORT *)P + 901) -= 13707;
    *((USHORT *)P + 913) ^= 0x79F4u;
    *((USHORT *)P + 886) -= 2253;
    *((USHORT *)P + 874) = __ROR2__(*((USHORT *)P + 874), 11);
    v313 = *((USHORT *)P + 915);
    v314 = *((USHORT *)P + 875);
    v315 = *((USHORT *)P + 914) ^ 0x6330;
    *((USHORT *)P + 876) = __ROR2__(*((USHORT *)P + 876), 13);
    *((USHORT *)P + 906) -= 9312;
    v316 = *((USHORT *)P + 888);
    *((USHORT *)P + 898) += 14717;
    *((USHORT *)P + 882) += 12104;
    v317 = *((USHORT *)P + 881) ^ 0x76C3;
    *((USHORT *)P + 910) -= 1324;
    v318 = *((USHORT *)P + 878);
    *((USHORT *)P + 893) += 24119;
    *((USHORT *)P + 913) -= 30969;
    *((USHORT *)P + 895) = __ROR2__(*((USHORT *)P + 895), 2);
    *((USHORT *)P + 914) = __ROR2__(v315, 8);
    *((USHORT *)P + 888) = __ROR2__(v316, 4) + 16475;
    *((USHORT *)P + 907) = __ROR2__(*((USHORT *)P + 907), 10);
    *((USHORT *)P + 915) = __ROR2__(v313, 4) ^ 0x4890;
    *((USHORT *)P + 881) = v317 + 23468;
    *((USHORT *)P + 887) = __ROR2__(*((USHORT *)P + 887), 14);
    *((USHORT *)P + 879) -= 21153;
    *((USHORT *)P + 901) += 18467;
    *((USHORT *)P + 902) = __ROR2__(*((USHORT *)P + 902), 10);
    *((USHORT *)P + 878) = __ROR2__(v318, 2) - 1323;
    *((USHORT *)P + 875) = __ROR2__(__ROR2__(v314, 12) + 26152, 10);
    *((USHORT *)P + 874) = __ROR2__(*((USHORT *)P + 874), 4);
    *((USHORT *)P + 903) ^= 0x5D92u;
    *((USHORT *)P + 913) += 22972;
    *((USHORT *)P + 884) ^= 0x4E0Cu;
    *((USHORT *)P + 898) = __ROR2__(*((USHORT *)P + 898), 3);
    v319 = *((USHORT *)P + 904) + 8333;
    v320 = *((USHORT *)P + 893) ^ 0xF9D;
    *((USHORT *)P + 876) = __ROR2__(*((USHORT *)P + 876), 7);
    *((USHORT *)P + 880) = __ROR2__(*((USHORT *)P + 880), 4);
    *((USHORT *)P + 908) -= 10414;
    *((USHORT *)P + 892) ^= 0x1C5Cu;
    *((USHORT *)P + 891) -= 22492;
    *((USHORT *)P + 914) -= 1394;
    *((USHORT *)P + 900) -= 18255;
    *((USHORT *)P + 915) -= 3926;
    *((USHORT *)P + 907) += 20202;
    *((USHORT *)P + 904) = __ROR2__(v319, 12);
    *((USHORT *)P + 911) -= 15186;
    *((USHORT *)P + 893) = __ROR2__(v320, 15);
    *((USHORT *)P + 897) = __ROR2__(*((USHORT *)P + 897), 1);
    *((USHORT *)P + 874) = __ROR2__(*((USHORT *)P + 874), 13);
    v321 = *((USHORT *)P + 910) ^ 0x38DC;
    *((USHORT *)P + 912) = __ROR2__(*((USHORT *)P + 912), 12);
    *((USHORT *)P + 908) += 22794;
    v322 = *((USHORT *)P + 895);
    *((USHORT *)P + 906) ^= 0x3CDAu;
    *((USHORT *)P + 891) -= 7016;
    *((USHORT *)P + 878) = __ROR2__(*((USHORT *)P + 878), 10);
    v323 = *((USHORT *)P + 883) + 3775;
    *((USHORT *)P + 894) += 19537;
    *((USHORT *)P + 890) += 22427;
    *((USHORT *)P + 909) -= 22856;
    *((USHORT *)P + 877) -= 24275;
    *((USHORT *)P + 892) = __ROR2__(*((USHORT *)P + 892), 9);
    *((USHORT *)P + 884) = __ROR2__(*((USHORT *)P + 884), 1);
    *((USHORT *)P + 911) = __ROR2__(*((USHORT *)P + 911), 12);
    *((USHORT *)P + 895) = __ROR2__(v322, 7) ^ 0x7A92;
    v324 = *((USHORT *)P + 886) ^ 0x794;
    v325 = *((USHORT *)P + 903) ^ 0x3F1F;
    *((USHORT *)P + 880) = __ROR2__(*((USHORT *)P + 880), 15);
    *((USHORT *)P + 886) = v324 ^ 0x35EC;
    *((USHORT *)P + 876) += 12801;
    *((USHORT *)P + 903) = v325 - 9970;
    *((USHORT *)P + 910) = __ROR2__(v321, 8);
    *((USHORT *)P + 913) -= 21062;
    *((USHORT *)P + 883) = (v323 + 239) ^ 0x6BD0;
    *((USHORT *)P + 922) -= 30584;
    *((USHORT *)P + 921) -= 28196;
    *((USHORT *)P + 920) += 27779;
    *((USHORT *)P + 919) ^= 0x8EDu;
    *((USHORT *)P + 918) -= 13549;
    *((USHORT *)P + 917) += 28708;
    *((USHORT *)P + 916) -= 28639;
    *((USHORT *)P + 917) = __ROR2__(*((USHORT *)P + 917), 10);
    *((USHORT *)P + 916) = __ROR2__(*((USHORT *)P + 916), 4);
    *((USHORT *)P + 922) -= 9895;
    *((USHORT *)P + 917) += 7948;
    *((USHORT *)P + 920) = __ROR2__(*((USHORT *)P + 920) - 32345, 3);
    *((USHORT *)P + 916) = __ROR2__(*((USHORT *)P + 916), 12);
    *((USHORT *)P + 918) ^= 0x7683u;
    *((USHORT *)P + 919) ^= 0x1716u;
    *((USHORT *)P + 921) = __ROR2__(*((USHORT *)P + 921), 11);
    *((USHORT *)P + 916) = __ROR2__(*((USHORT *)P + 916), 7);
    *((USHORT *)P + 921) = __ROR2__(*((USHORT *)P + 921), 12);
    *((USHORT *)P + 922) = __ROR2__(*((USHORT *)P + 922), 11);
    *((USHORT *)P + 930) ^= 0x671Du;
    *((USHORT *)P + 929) -= 18877;
    *((USHORT *)P + 928) ^= 0x566u;
    *((USHORT *)P + 927) += 19747;
    *((USHORT *)P + 926) -= 10287;
    *((USHORT *)P + 925) += 7549;
    *((USHORT *)P + 924) = __ROR2__(*((USHORT *)P + 924), 3);
    *((USHORT *)P + 923) = __ROR2__(*((USHORT *)P + 923), 14);
    *((USHORT *)P + 928) = __ROR2__(*((USHORT *)P + 928), 7);
    *((USHORT *)P + 929) += 32419;
    *((USHORT *)P + 924) ^= 0x3A45u;
    *((USHORT *)P + 927) ^= 0x5CABu;
    *((USHORT *)P + 926) ^= 0x738Du;
    *((USHORT *)P + 923) ^= 0x93Eu;
    v326 = *((USHORT *)P + 930) + 8762;
    v327 = *((USHORT *)P + 928);
    *((USHORT *)P + 925) += 17392;
    *((USHORT *)P + 928) = __ROR2__(v327, 5);
    *((USHORT *)P + 924) = __ROR2__(*((USHORT *)P + 924), 14);
    *((USHORT *)P + 930) = __ROR2__(v326, 5) - 17830;
    *((USHORT *)P + 926) = __ROR2__(*((USHORT *)P + 926), 12);
    *((USHORT *)P + 943) -= 17697;
    *((USHORT *)P + 942) = __ROR2__(*((USHORT *)P + 942), 7);
    *((USHORT *)P + 941) ^= 0x5BCAu;
    *((USHORT *)P + 940) = __ROR2__(*((USHORT *)P + 940), 4);
    *((USHORT *)P + 939) ^= 0xCF6u;
    *((USHORT *)P + 938) += 24199;
    *((USHORT *)P + 937) ^= 0x6E75u;
    *((USHORT *)P + 936) = __ROR2__(*((USHORT *)P + 936), 13);
    *((USHORT *)P + 935) ^= 0xCEDu;
    *((USHORT *)P + 934) = __ROR2__(*((USHORT *)P + 934), 4);
    *((USHORT *)P + 933) ^= 0x56D8u;
    *((USHORT *)P + 932) -= 31993;
    *((USHORT *)P + 931) += 20853;
    *((USHORT *)P + 939) = __ROR2__(*((USHORT *)P + 939), 2);
    *((USHORT *)P + 942) += 19466;
    *((USHORT *)P + 938) ^= 0x250Cu;
    *((USHORT *)P + 937) = __ROR2__(*((USHORT *)P + 937), 11);
    *((USHORT *)P + 935) -= 28743;
    *((USHORT *)P + 936) = __ROR2__(*((USHORT *)P + 936), 14);
    *((USHORT *)P + 931) += 12230;
    *((USHORT *)P + 943) = __ROR2__(*((USHORT *)P + 943), 2);
    *((USHORT *)P + 932) -= 8282;
    *((USHORT *)P + 933) += 2697;
    *((USHORT *)P + 941) -= 16796;
    *((USHORT *)P + 934) += 14126;
    *((USHORT *)P + 942) -= 4955;
    *((USHORT *)P + 938) ^= 0x1676u;
    *((USHORT *)P + 939) = __ROR2__(*((USHORT *)P + 939), 3);
    *((USHORT *)P + 940) ^= 0x546Bu;
    *((USHORT *)P + 935) = __ROR2__(*((USHORT *)P + 935), 1);
    *((USHORT *)P + 937) += 8306;
    *((USHORT *)P + 931) = __ROR2__(*((USHORT *)P + 931), 8);
    v328 = *((USHORT *)P + 932);
    *((USHORT *)P + 943) = __ROR2__(*((USHORT *)P + 943), 4);
    *((USHORT *)P + 936) -= 26071;
    *((USHORT *)P + 933) = __ROR2__(*((USHORT *)P + 933), 10);
    *((USHORT *)P + 932) = __ROR2__(v328, 14);
    *((USHORT *)P + 931) = __ROR2__(*((USHORT *)P + 931) + 11241, 2);
    *((USHORT *)P + 952) = __ROR2__(*((USHORT *)P + 952), 12);
    *((USHORT *)P + 951) += 4018;
    *((USHORT *)P + 950) ^= 0xE6Au;
    *((USHORT *)P + 949) ^= 0x496Fu;
    *((USHORT *)P + 948) = __ROR2__(*((USHORT *)P + 948), 4);
    *((USHORT *)P + 947) -= 2889;
    *((USHORT *)P + 946) -= 10594;
    *((USHORT *)P + 945) ^= 0x679Eu;
    *((USHORT *)P + 944) ^= 0x1EB0u;
    *((USHORT *)P + 949) = __ROR2__(*((USHORT *)P + 949), 5);
    *((USHORT *)P + 948) ^= 0x3CBu;
    *((USHORT *)P + 952) = __ROR2__(*((USHORT *)P + 952), 10);
    *((USHORT *)P + 947) += 26805;
    *((USHORT *)P + 946) += 3991;
    *((USHORT *)P + 944) += 15393;
    *((USHORT *)P + 949) = __ROR2__(*((USHORT *)P + 949), 3);
    *((USHORT *)P + 945) ^= 0x54DCu;
    v329 = *((USHORT *)P + 948) - 2667;
    v330 = *((USHORT *)P + 951) + 10636;
    *((USHORT *)P + 950) = __ROR2__(*((USHORT *)P + 950), 1);
    v331 = __ROR2__(*((USHORT *)P + 952), 6);
    *((USHORT *)P + 948) = __ROR2__(v329, 1);
    *((USHORT *)P + 951) = __ROR2__(v330, 1) - 16148;
    *((USHORT *)P + 952) = v331 + 4456;
    *((USHORT *)P + 961) ^= 0x572Cu;
    *((USHORT *)P + 960) = __ROR2__(*((USHORT *)P + 960), 7);
    *((USHORT *)P + 959) = __ROR2__(*((USHORT *)P + 959), 14);
    *((USHORT *)P + 958) = __ROR2__(*((USHORT *)P + 958), 4);
    *((USHORT *)P + 957) -= 32061;
    *((USHORT *)P + 956) = __ROR2__(*((USHORT *)P + 956), 13);
    *((USHORT *)P + 955) = __ROR2__(*((USHORT *)P + 955), 4);
    *((USHORT *)P + 954) = __ROR2__(*((USHORT *)P + 954), 15);
    *((USHORT *)P + 953) = __ROR2__(*((USHORT *)P + 953), 7);
    *((USHORT *)P + 956) -= 12505;
    *((USHORT *)P + 957) ^= 0x294Fu;
    *((USHORT *)P + 958) += 28361;
    *((USHORT *)P + 959) = __ROR2__(*((USHORT *)P + 959), 7);
    *((USHORT *)P + 960) = __ROR2__(*((USHORT *)P + 960), 13);
    *((USHORT *)P + 953) -= 295;
    *((USHORT *)P + 954) = __ROR2__(*((USHORT *)P + 954), 7);
    v332 = *((USHORT *)P + 955) - 8842;
    *((USHORT *)P + 958) = __ROR2__(*((USHORT *)P + 958), 8);
    *((USHORT *)P + 961) = __ROR2__(*((USHORT *)P + 961), 5);
    *((USHORT *)P + 955) = __ROR2__(v332, 8);
    v333 = *((USHORT *)P + 956) + 12553;
    *((USHORT *)P + 957) = (*((USHORT *)P + 957) ^ 0x70AC) - 17456;
    *((USHORT *)P + 956) = __ROR2__(v333, 11);
    *((USHORT *)P + 959) -= 26153;
    *((USHORT *)P + 960) += 6021;
    *((USHORT *)P + 969) = __ROR2__(*((USHORT *)P + 969), 7);
    *((USHORT *)P + 968) ^= 0x6996u;
    *((USHORT *)P + 967) -= 16798;
    *((USHORT *)P + 966) += 28764;
    *((USHORT *)P + 965) = __ROR2__(*((USHORT *)P + 965), 15);
    *((USHORT *)P + 964) = __ROR2__(*((USHORT *)P + 964), 10);
    *((USHORT *)P + 963) = __ROR2__(*((USHORT *)P + 963), 10);
    *((USHORT *)P + 962) += 16357;
    *((USHORT *)P + 963) ^= 0x3CFAu;
    *((USHORT *)P + 967) ^= 0x362Fu;
    *((USHORT *)P + 962) ^= 0x3C87u;
    *((USHORT *)P + 967) -= 3963;
    *((USHORT *)P + 969) -= 9462;
    *((USHORT *)P + 968) -= 16643;
    *((USHORT *)P + 966) -= 30630;
    *((USHORT *)P + 964) = __ROR2__(*((USHORT *)P + 964), 8);
    *((USHORT *)P + 965) = __ROR2__(*((USHORT *)P + 965), 1);
    *((USHORT *)P + 962) = __ROR2__(*((USHORT *)P + 962), 8);
    *((USHORT *)P + 964) += 5876;
    *((USHORT *)P + 963) += 28580;
    *((USHORT *)P + 962) ^= 0x1B01u;
    v334 = *((USHORT *)P + 966);
    *((USHORT *)P + 964) += 8204;
    *((USHORT *)P + 966) = __ROR2__(v334, 4);
    *((USHORT *)P + 976) = __ROR2__(*((USHORT *)P + 976), 1);
    *((USHORT *)P + 975) = __ROR2__(*((USHORT *)P + 975), 8);
    *((USHORT *)P + 974) ^= 0x50D8u;
    *((USHORT *)P + 973) = __ROR2__(*((USHORT *)P + 973), 4);
    *((USHORT *)P + 972) = __ROR2__(*((USHORT *)P + 972), 8);
    *((USHORT *)P + 971) -= 11307;
    *((USHORT *)P + 970) = __ROR2__(*((USHORT *)P + 970), 2);
    *((USHORT *)P + 971) += 10403;
    *((USHORT *)P + 970) -= 10258;
    v335 = *((USHORT *)P + 973);
    v336 = *((USHORT *)P + 975);
    *((USHORT *)P + 971) = __ROR2__(*((USHORT *)P + 971), 4);
    *((USHORT *)P + 972) = (*((USHORT *)P + 972) ^ 0x6423) - 26351;
    *((USHORT *)P + 974) = __ROR2__(*((USHORT *)P + 974), 14);
    *((USHORT *)P + 973) = __ROR2__(v335, 15) - 25858;
    *((USHORT *)P + 976) ^= 0x6C62u;
    *((USHORT *)P + 975) = __ROR2__(v336, 14) - 31369;
    *((USHORT *)P + 970) -= 29563;
    *((USHORT *)P + 971) ^= 0x4C5Eu;
    *((USHORT *)P + 984) -= 28178;
    *((USHORT *)P + 983) = __ROR2__(*((USHORT *)P + 983), 2);
    *((USHORT *)P + 982) ^= 0x62F4u;
    *((USHORT *)P + 981) = __ROR2__(*((USHORT *)P + 981), 15);
    *((USHORT *)P + 980) += 29194;
    *((USHORT *)P + 979) -= 20867;
    v337 = *((USHORT *)P + 978) - 4064;
    *((USHORT *)P + 978) = v337;
    *((USHORT *)P + 977) ^= 0x47ACu;
    v338 = *((USHORT *)P + 982) ^ 0x393F;
    *((USHORT *)P + 979) = __ROR2__(*((USHORT *)P + 979), 13);
    *((USHORT *)P + 983) += 32542;
    *((USHORT *)P + 981) = __ROR2__(*((USHORT *)P + 981), 14);
    *((USHORT *)P + 982) = v338 ^ 0x1AAC;
    *((USHORT *)P + 984) = __ROR2__(*((USHORT *)P + 984), 9) - 10761;
    *((USHORT *)P + 980) += 28564;
    *((USHORT *)P + 978) = __ROR2__(v337, 3);
    *((USHORT *)P + 977) = __ROR2__(*((USHORT *)P + 977), 9);
    *((USHORT *)P + 978) = __ROR2__(*((USHORT *)P + 978) + 24911, 3) ^ 0x7061;
    *((USHORT *)P + 979) += 25400;
    *((USHORT *)P + 981) ^= 0x729Fu;
    *((USHORT *)P + 989) += 31314;
    *((USHORT *)P + 988) -= 13431;
    *((USHORT *)P + 987) = __ROR2__(*((USHORT *)P + 987), 9);
    *((USHORT *)P + 986) = __ROR2__(*((USHORT *)P + 986), 12);
    *((USHORT *)P + 985) += 6048;
    v339 = *((USHORT *)P + 988);
    v340 = *((USHORT *)P + 989);
    *((USHORT *)P + 987) = __ROR2__(*((USHORT *)P + 987), 1);
    *((USHORT *)P + 988) = __ROR2__(v339, 15) ^ 0x4B78;
    *((USHORT *)P + 989) = __ROR2__(v340, 10) - 28397;
    *((USHORT *)P + 986) = __ROR2__((*((USHORT *)P + 986) - 24833) ^ 0x5A45, 14);
    *((USHORT *)P + 998) ^= 0x4112u;
    *((USHORT *)P + 997) = __ROR2__(*((USHORT *)P + 997), 3);
    *((USHORT *)P + 996) ^= 0x72Au;
    *((USHORT *)P + 995) -= 16748;
    *((USHORT *)P + 994) -= 7294;
    *((USHORT *)P + 993) += 11111;
    *((USHORT *)P + 992) = __ROR2__(*((USHORT *)P + 992), 11);
    *((USHORT *)P + 991) ^= 0x61DCu;
    *((USHORT *)P + 990) = __ROR2__(*((USHORT *)P + 990) ^ 0x699F, 10);
    *((USHORT *)P + 996) = __ROR2__(*((USHORT *)P + 996), 3);
    v341 = *((USHORT *)P + 998);
    v342 = *((USHORT *)P + 993);
    *((USHORT *)P + 991) = __ROR2__(*((USHORT *)P + 991), 9);
    *((USHORT *)P + 992) -= 26365;
    *((USHORT *)P + 998) = __ROR2__(v341, 9);
    *((USHORT *)P + 993) = __ROR2__(v342, 3) + 18219;
    *((USHORT *)P + 994) = __ROR2__(*((USHORT *)P + 994), 13);
    *((USHORT *)P + 995) = __ROR2__(*((USHORT *)P + 995), 7);
    *((USHORT *)P + 997) ^= 0xDF4u;
    *((USHORT *)P + 990) ^= 0x3C19u;
    *((USHORT *)P + 996) -= 26662;
    *((USHORT *)P + 990) -= 11970;
    *((USHORT *)P + 997) -= 31347;
    v343 = *((USHORT *)P + 991);
    *((USHORT *)P + 996) = __ROR2__(*((USHORT *)P + 996), 14);
    *((USHORT *)P + 991) = __ROR2__(v343, 9) + 23176;
    *((USHORT *)P + 1007) -= 24621;
    *((USHORT *)P + 1006) = __ROR2__(*((USHORT *)P + 1006), 4);
    *((USHORT *)P + 1005) ^= 0x70B6u;
    *((USHORT *)P + 1004) = __ROR2__(*((USHORT *)P + 1004), 5);
    *((USHORT *)P + 1003) += 17042;
    *((USHORT *)P + 1002) -= 20237;
    *((USHORT *)P + 1001) = __ROR2__(*((USHORT *)P + 1001), 4);
    *((USHORT *)P + 1000) = __ROR2__(*((USHORT *)P + 1000), 1);
    *((USHORT *)P + 999) += 8196;
    *((USHORT *)P + 1002) = __ROR2__(*((USHORT *)P + 1002), 2);
    *((USHORT *)P + 1006) = __ROR2__(*((USHORT *)P + 1006), 14);
    *((USHORT *)P + 1005) = __ROR2__(*((USHORT *)P + 1005), 10);
    *((USHORT *)P + 1000) ^= 0x3833u;
    *((USHORT *)P + 1007) = __ROR2__(*((USHORT *)P + 1007), 10);
    *((USHORT *)P + 999) = __ROR2__(*((USHORT *)P + 999), 6);
    *((USHORT *)P + 1003) -= 1268;
    *((USHORT *)P + 1001) -= 21540;
    v344 = __ROR2__(*((USHORT *)P + 1002), 12);
    *((USHORT *)P + 1004) = ((*((USHORT *)P + 1004) ^ 0x600B) + 4201) ^ 0x33F8;
    *((USHORT *)P + 1006) -= 29228;
    *((USHORT *)P + 1005) = __ROR2__(*((USHORT *)P + 1005) - 21109, 2);
    *((USHORT *)P + 1007) += 15414;
    *((USHORT *)P + 1002) = v344;
    *((USHORT *)P + 1058) ^= 0x4C08u;
    *((USHORT *)P + 1057) = __ROR2__(*((USHORT *)P + 1057), 11);
    *((USHORT *)P + 1056) -= 29161;
    *((USHORT *)P + 1055) = __ROR2__(*((USHORT *)P + 1055), 2);
    *((USHORT *)P + 1054) = __ROR2__(*((USHORT *)P + 1054), 10);
    *((USHORT *)P + 1053) ^= 0x6739u;
    *((USHORT *)P + 1052) ^= 0x1EC9u;
    *((USHORT *)P + 1051) -= 27684;
    *((USHORT *)P + 1050) += 3704;
    *((USHORT *)P + 1049) -= 23511;
    *((USHORT *)P + 1048) = __ROR2__(*((USHORT *)P + 1048), 7);
    *((USHORT *)P + 1047) = __ROR2__(*((USHORT *)P + 1047), 4);
    *((USHORT *)P + 1046) += 9082;
    *((USHORT *)P + 1045) = __ROR2__(*((USHORT *)P + 1045), 12);
    *((USHORT *)P + 1044) += 6272;
    *((USHORT *)P + 1043) += 13742;
    *((USHORT *)P + 1042) = __ROR2__(*((USHORT *)P + 1042), 5);
    *((USHORT *)P + 1041) ^= 0x10D7u;
    *((USHORT *)P + 1040) += 32021;
    *((USHORT *)P + 1039) += 30696;
    *((USHORT *)P + 1038) -= 23821;
    *((USHORT *)P + 1037) = __ROR2__(*((USHORT *)P + 1037), 8);
    *((USHORT *)P + 1036) = __ROR2__(*((USHORT *)P + 1036), 7);
    *((USHORT *)P + 1035) ^= 0x4D0Cu;
    *((USHORT *)P + 1034) = __ROR2__(*((USHORT *)P + 1034), 15);
    *((USHORT *)P + 1033) ^= 0x58E5u;
    *((USHORT *)P + 1032) = __ROR2__(*((USHORT *)P + 1032), 7);
    *((USHORT *)P + 1031) ^= 0x1E1u;
    *((USHORT *)P + 1030) -= 3439;
    *((USHORT *)P + 1029) += 12083;
    *((USHORT *)P + 1028) = __ROR2__(*((USHORT *)P + 1028), 7);
    *((USHORT *)P + 1027) += 20968;
    *((USHORT *)P + 1026) = __ROR2__(*((USHORT *)P + 1026), 10);
    *((USHORT *)P + 1025) = __ROR2__(*((USHORT *)P + 1025), 3);
    *((USHORT *)P + 1024) = __ROR2__(*((USHORT *)P + 1024), 12);
    *((USHORT *)P + 1023) += 14012;
    *((USHORT *)P + 1022) ^= 0x2052u;
    *((USHORT *)P + 1021) += 26049;
    *((USHORT *)P + 1020) = __ROR2__(*((USHORT *)P + 1020), 13);
    *((USHORT *)P + 1019) -= 8604;
    *((USHORT *)P + 1018) -= 12378;
    *((USHORT *)P + 1017) -= 23327;
    *((USHORT *)P + 1016) = __ROR2__(*((USHORT *)P + 1016), 15);
    *((USHORT *)P + 1015) = __ROR2__(*((USHORT *)P + 1015), 3);
    *((USHORT *)P + 1014) = __ROR2__(*((USHORT *)P + 1014), 5);
    *((USHORT *)P + 1013) -= 15122;
    *((USHORT *)P + 1012) += 3229;
    *((USHORT *)P + 1011) ^= 0x1F66u;
    *((USHORT *)P + 1010) = __ROR2__(*((USHORT *)P + 1010), 12);
    *((USHORT *)P + 1009) -= 4405;
    *((USHORT *)P + 1008) = __ROR2__(*((USHORT *)P + 1008), 1);
    *((USHORT *)P + 1054) -= 20036;
    *((USHORT *)P + 1051) = __ROR2__(*((USHORT *)P + 1051), 1);
    v345 = *((USHORT *)P + 1011);
    v346 = *((USHORT *)P + 1044) + 10794;
    *((USHORT *)P + 1047) = __ROR2__(*((USHORT *)P + 1047), 15);
    v347 = *((USHORT *)P + 1045) ^ 0x1388;
    *((USHORT *)P + 1032) = __ROR2__(*((USHORT *)P + 1032), 13);
    *((USHORT *)P + 1026) ^= 0x5975u;
    v348 = *((USHORT *)P + 1036) ^ 0x2A2E;
    *((USHORT *)P + 1016) += 6330;
    *((USHORT *)P + 1019) = __ROR2__(*((USHORT *)P + 1019), 1);
    v349 = *((USHORT *)P + 1028) - 27060;
    *((USHORT *)P + 1042) ^= 0x12A2u;
    *((USHORT *)P + 1034) += 21904;
    v350 = *((USHORT *)P + 1056) ^ 0x6B0C;
    *((USHORT *)P + 1029) ^= 0x505Au;
    *((USHORT *)P + 1033) += 17487;
    *((USHORT *)P + 1039) = __ROR2__(*((USHORT *)P + 1039), 10);
    *((USHORT *)P + 1035) ^= 0x6B66u;
    *((USHORT *)P + 1022) = __ROR2__(*((USHORT *)P + 1022), 5);
    *((USHORT *)P + 1036) = v348 - 11763;
    *((USHORT *)P + 1015) = __ROR2__(*((USHORT *)P + 1015), 10);
    *((USHORT *)P + 1028) = v349 - 18660;
    *((USHORT *)P + 1045) = __ROR2__(v347, 11);
    *((USHORT *)P + 1058) += 14641;
    *((USHORT *)P + 1056) = v350 - 5023;
    *((USHORT *)P + 1052) = __ROR2__(*((USHORT *)P + 1052), 9);
    *((USHORT *)P + 1011) = __ROR2__(v345, 10);
    *((USHORT *)P + 1014) -= 27960;
    *((USHORT *)P + 1057) ^= 0x59ADu;
    *((USHORT *)P + 1021) ^= 0x1389u;
    *((USHORT *)P + 1044) = __ROR2__(v346, 4);
    *((USHORT *)P + 1038) = __ROR2__(*((USHORT *)P + 1038), 14);
    *((USHORT *)P + 1050) = __ROR2__(*((USHORT *)P + 1050), 15);
    *((USHORT *)P + 1010) = __ROR2__(*((USHORT *)P + 1010), 2);
    *((USHORT *)P + 1008) += 18803;
    v351 = *((USHORT *)P + 1017) + 9041;
    v352 = *((USHORT *)P + 1036) + 21012;
    *((USHORT *)P + 1043) = __ROR2__(*((USHORT *)P + 1043), 10);
    v353 = __ROR2__(*((USHORT *)P + 1013) - 21385, 9);
    v354 = *((USHORT *)P + 1042);
    v355 = *((USHORT *)P + 1048) ^ 0x1C16;
    *((USHORT *)P + 1056) = __ROR2__(*((USHORT *)P + 1056), 2);
    *((USHORT *)P + 1053) -= 7451;
    v356 = *((USHORT *)P + 1049) + 7295;
    *((USHORT *)P + 1010) -= 4078;
    v357 = *((USHORT *)P + 1026);
    v358 = __ROR2__(*((USHORT *)P + 1021) - 19358, 11);
    *((USHORT *)P + 1044) ^= 0x6B8Au;
    v359 = *((USHORT *)P + 1039);
    *((USHORT *)P + 1058) = __ROR2__(*((USHORT *)P + 1058), 7);
    v360 = *((USHORT *)P + 1022);
    v361 = *((USHORT *)P + 1038) + 13887;
    *((USHORT *)P + 1028) = __ROR2__(*((USHORT *)P + 1028), 6);
    *((USHORT *)P + 1041) -= 13587;
    *((USHORT *)P + 1040) += 18374;
    v362 = *((USHORT *)P + 1025);
    *((USHORT *)P + 1013) = v353;
    *((USHORT *)P + 1012) = __ROR2__(*((USHORT *)P + 1012), 15);
    *((USHORT *)P + 1049) = v356 ^ 0x2257;
    *((USHORT *)P + 1017) = v351 ^ 0x57ED;
    *((USHORT *)P + 1036) = v352 - 14292;
    *((USHORT *)P + 1021) = v358;
    *((USHORT *)P + 1009) = __ROR2__(*((USHORT *)P + 1009), 11);
    *((USHORT *)P + 1042) = __ROR2__(v354, 12) ^ 0x6070;
    *((USHORT *)P + 1022) = __ROR2__(v360, 7);
    *((USHORT *)P + 1045) = __ROR2__(*((USHORT *)P + 1045), 10);
    *((USHORT *)P + 1046) -= 25064;
    *((USHORT *)P + 1039) = __ROR2__(v359, 5) + 997;
    *((USHORT *)P + 1038) = __ROR2__(v361, 3);
    *((USHORT *)P + 1014) += 31737;
    *((USHORT *)P + 1026) = __ROR2__(v357, 14);
    *((USHORT *)P + 1016) = __ROR2__(*((USHORT *)P + 1016), 1);
    *((USHORT *)P + 1048) = v355 - 30064;
    *((USHORT *)P + 1025) = __ROR2__(v362 - 5723, 7);
    *((USHORT *)P + 1008) ^= 0x5BCBu;
    *((USHORT *)P + 1018) ^= 0x5CEBu;
    v363 = *((USHORT *)P + 1020);
    *((USHORT *)P + 1052) = __ROR2__(*((USHORT *)P + 1052), 1);
    *((USHORT *)P + 1021) = __ROR2__(*((USHORT *)P + 1021), 11);
    *((USHORT *)P + 1042) ^= 0x296Au;
    *((USHORT *)P + 1012) += 23032;
    *((USHORT *)P + 1015) ^= 0x20B9u;
    *((USHORT *)P + 1017) += 17880;
    *((USHORT *)P + 1036) -= 2593;
    *((USHORT *)P + 1050) -= 11758;
    *((USHORT *)P + 1025) += 29898;
    *((USHORT *)P + 1039) -= 1867;
    *((USHORT *)P + 1013) = __ROR2__(*((USHORT *)P + 1013), 4);
    *((USHORT *)P + 1037) += 7938;
    *((USHORT *)P + 1054) = __ROR2__(*((USHORT *)P + 1054), 11);
    *((USHORT *)P + 1031) -= 18377;
    *((USHORT *)P + 1029) -= 22461;
    *((USHORT *)P + 1020) = __ROR2__(v363, 1) ^ 0x457D;
    v364 = *((USHORT *)P + 1016) ^ 0x7B41;
    *((USHORT *)P + 1057) ^= 0x698Cu;
    *((USHORT *)P + 1016) = v364 ^ 0x2B28;
    v1 = (char *)KeyValueInformation[0];
    *((USHORT *)P + 1044) = __ROR2__(*((USHORT *)P + 1044), 14);
    *((USHORT *)P + 1046) = __ROR2__(*((USHORT *)P + 1046), 8);
    *((USHORT *)P + 1048) ^= 0x977u;
    P[2119] = 1;
  }
  v365 = (char ***)(v1 + 336);
  if ( *((ULONGLONG *)v1 + 42) == 0 )
  {
    if ( (int)AllocSofObject((ULONGLONG *)v1 + 42, (const WCHAR *)v1 + 1020) < 0 )
    {
      v366 = -1073741206;
      goto LABEL_188;
    }
    _mm_lfence();
    v367 = *v365;
    Pa = &v1[*((unsigned int *)v1 + 236) + 924];
    v368 = (LONGLONG)**v365;
    v1247 = v368;
    if ( (unsigned int)(*(ULONG *)(v368 + 8) + 256) <= (ULONGLONG)v367[1] )
    {
      _mm_lfence();
      for ( i = 0; i < 8; ++i )
        *((ULONG *)v1315 + i) = *(ULONG *)&v1[4 * i + 45];
      v370 = 2;
      v1317 = 0;
      v371 = v1 + 78;
      v372 = v1314;
      do
      {
        *v372 = *v371;
        v372[1] = v371[1];
        v372[2] = v371[2];
        v372[3] = v371[3];
        v372[4] = v371[4];
        v372[5] = v371[5];
        v372[6] = v371[6];
        v372 += 8;
        v373 = v371[7];
        v371 += 8;
        *(v372 - 1) = v373;
        --v370;
      }
      while ( v370 != 0 );
      v374 = *(ULONG *)(v368 + 8);
      v375 = *v367;
      v376 = 64;
      if ( v374 < 0x40 )
        v376 = *(ULONG *)(v368 + 8);
      RtlCopyMemory(v1318, *v367, v376);
      v377 = v374 + HIDWORD(v1317);
      if ( v374 + HIDWORD(v1317) >= 0x40 )
      {
        _mm_lfence();
        v379 = v374 - v376;
        v1191 = &v375[v376];
        v1242 = (ULONG)(v374 - v376);
        v380 = 0;
        v1181 = (v374 - v376) >> 6;
        v381 = 0;
        v382 = (int *)v1358;
        do
        {
          v383 = v381;
          v381 += 4;
          *v382++ = (UCHAR)v1318[v383 + 3]
                  | (((UCHAR)v1318[v383 + 2]
                    | (((UCHAR)v1318[v383 + 1] | ((UCHAR)v1318[v383] << 8)) << 8)) << 8);
        }
        while ( v381 != 64 );
        v384 = (unsigned int *)v1359;
        for ( j = 48; j != 0; --j )
        {
          v386 = *(v384 - 13);
          v387 = *v384++;
          v384[1] = *(v384 - 6)
                  + *(v384 - 15)
                  + ((v387 >> 10) ^ __ROR4__(v387, 17) ^ __ROR4__(v387, 19))
                  + ((v386 >> 3) ^ __ROR4__(v386, 7) ^ __ROR4__(v386, 18));
        }
        *(_OWORD *)v1352 = *(_OWORD *)v1315;
        v388 = v1315[1];
        v389 = HIDWORD(v1315[0]);
        v390 = v1315[0];
        v391 = HIDWORD(v1315[1]);
        v1353 = v1316;
        v392 = DWORD2(v1316);
        v393 = v1316;
        v394 = DWORD1(v1316);
        v395 = HIDWORD(v1316);
        do
        {
          v396 = v395
               + v1314[v380]
               + *(ULONG *)&v1358[v380 * 4]
               + (v394 & v393 ^ v392 & ~v393)
               + (((v393 << 7) | (v393 >> 25)) ^ ((v393 >> 6) | (v393 << 26)) ^ ((v393 >> 11) | (v393 << 21)));
          v395 = v392;
          v392 = v394;
          v394 = v393;
          v393 = v396 + v391;
          v391 = v388;
          ++v380;
          v397 = v388 & v389;
          v398 = v388 ^ v389;
          v388 = v389;
          v389 = v390;
          v390 = (v397 ^ v390 & v398)
               + (((v390 >> 2) | (v390 << 30)) ^ ((v390 << 10) | (v390 >> 22)) ^ ((v390 >> 13) | (v390 << 19)))
               + v396;
        }
        while ( v380 < 64 );
        v399 = 0;
        v1352[1] = ((ULONGLONG)(ULONG)v1352[1]) | ((ULONGLONG)(v391) << 32);
        v400 = v1181;
        v401 = 0;
        v1353 = (ULONG)(v393);
        v1352[0] = __PAIR64__(v389, v390);
        v1352[1] = (ULONG)(v388);
        *(ULONGLONG *)((char *)&v1353 + 4) = __PAIR64__(v392, v394);
        v1353 = ((ULONGLONG)(ULONG)v1353) | ((ULONGLONG)(v395) << 32);
        do
        {
          *(ULONG *)((char *)v1315 + (long)v401) += *(ULONG *)((char *)v1352 + (long)v401);
          v401 += 4;
        }
        while ( v401 < 32 );
        if ( v400 != 0 )
        {
          v402 = 0;
          do
          {
            v403 = (int *)v1358;
            v404 = 0;
            v405 = (char *)v1191 + 64 * v402;
            do
            {
              v406 = v404;
              v404 += 4;
              *v403++ = (UCHAR)v405[v406 + 3]
                      | (((UCHAR)v405[v406 + 2]
                        | ((((UCHAR)v405[v406] << 8) | (UCHAR)v405[v406 + 1]) << 8)) << 8);
            }
            while ( v404 != 64 );
            v407 = (unsigned int *)v1359;
            for ( k = 48; k != 0; --k )
            {
              v409 = *(v407 - 13);
              v410 = *v407++;
              v407[1] = *(v407 - 6)
                      + *(v407 - 15)
                      + ((v410 >> 10) ^ __ROR4__(v410, 17) ^ __ROR4__(v410, 19))
                      + ((v409 >> 3) ^ __ROR4__(v409, 7) ^ __ROR4__(v409, 18));
            }
            *(_OWORD *)v1352 = *(_OWORD *)v1315;
            v411 = v1315[1];
            v412 = HIDWORD(v1315[0]);
            v413 = v1315[0];
            v414 = HIDWORD(v1315[1]);
            v1353 = v1316;
            v415 = DWORD2(v1316);
            v416 = v1316;
            v417 = DWORD1(v1316);
            v418 = HIDWORD(v1316);
            do
            {
              v419 = v418
                   + v1314[v399]
                   + *(ULONG *)&v1358[v399 * 4]
                   + (v417 & v416 ^ v415 & ~v416)
                   + (((v416 << 7) | (v416 >> 25)) ^ ((v416 >> 6) | (v416 << 26)) ^ ((v416 >> 11) | (v416 << 21)));
              v418 = v415;
              v415 = v417;
              v417 = v416;
              v416 = v414 + v419;
              v414 = v411;
              ++v399;
              v420 = v412 & v411;
              v421 = v411;
              v411 = v412;
              v422 = v412 ^ v421;
              v412 = v413;
              v413 = (v420 ^ v413 & v422)
                   + (((v413 >> 2) | (v413 << 30)) ^ ((v413 << 10) | (v413 >> 22)) ^ ((v413 >> 13) | (v413 << 19)))
                   + v419;
            }
            while ( v399 < 64 );
            v399 = 0;
            v1353 = ((ULONGLONG)(ULONG)v1353) | ((ULONGLONG)(v418) << 32);
            v400 = v1181;
            v423 = 0;
            v1353 = (ULONG)(v416);
            v1352[0] = __PAIR64__(v412, v413);
            v1352[1] = __PAIR64__(v414, v411);
            *(ULONGLONG *)((char *)&v1353 + 4) = __PAIR64__(v415, v417);
            do
            {
              *(ULONG *)((char *)v1315 + (long)v423) += *(ULONG *)((char *)v1352 + (long)v423);
              v423 += 4;
            }
            while ( v423 < 32 );
            ++v402;
          }
          while ( v402 < v400 );
          v379 = (char)v1242;
        }
        v377 = v379 & 0x3F;
        RtlCopyMemory(v1318, (char *)v1191 + (unsigned int)(v400 << 6), v377);
        v378 = (v400 << 6) + v1317 + 64;
        v1317 = (ULONG)(v378);
      }
      else
      {
        v378 = v1317;
      }
      v1317 = ((ULONGLONG)(ULONG)v1317) | ((ULONGLONG)(v377) << 32);
      v424 = ((v377 & 0x3F) > 0x37) + 1;
      v425 = 8 * (v378 + v377);
      v1179 = (ULONG)(v424);
      v426 = (unsigned int)(v424 << 6);
      RtlFillMemory((__m128 *)&v1318[v377], 0, (v424 << 6) - v377);
      v427 = 0;
      v1318[HIDWORD(v1317)] = 0x80;
      v1318[v426 - 1] = v425;
      v1318[v426 - 2] = BYTE1(v425);
      v1318[v426 - 3] = BYTE2(v425);
      v1318[v426 - 4] = HIBYTE(v425);
      do
      {
        v428 = (int *)v1358;
        for ( m = 0; m != 64; m += 4 )
        {
          v430 = m;
          v431 = &v1318[m + 1];
          *v428++ = (UCHAR)v1318[64 * v427 + 3 + v430]
                  | (((UCHAR)v1318[64 * v427 + 2 + v430]
                    | ((((UCHAR)v1318[64 * v427 + v430] << 8) | (UCHAR)v431[64 * v427]) << 8)) << 8);
        }
        v432 = (unsigned int *)v1359;
        for ( n = 48; n != 0; --n )
        {
          v434 = *(v432 - 13);
          v435 = *v432++;
          v432[1] = *(v432 - 6)
                  + *(v432 - 15)
                  + ((v435 >> 10) ^ __ROR4__(v435, 17) ^ __ROR4__(v435, 19))
                  + ((v434 >> 3) ^ __ROR4__(v434, 7) ^ __ROR4__(v434, 18));
        }
        v436 = 0;
        *(_OWORD *)v1352 = *(_OWORD *)v1315;
        v437 = v1315[1];
        v438 = HIDWORD(v1315[0]);
        v439 = v1315[0];
        v440 = HIDWORD(v1315[1]);
        v1353 = v1316;
        v441 = v1316;
        v442 = DWORD2(v1316);
        v443 = DWORD1(v1316);
        v444 = HIDWORD(v1316);
        do
        {
          v445 = v444
               + v1314[v436]
               + *(ULONG *)&v1358[v436 * 4]
               + (v441 & v443 ^ v442 & ~v441)
               + (((v441 << 7) | (v441 >> 25)) ^ ((v441 >> 6) | (v441 << 26)) ^ ((v441 >> 11) | (v441 << 21)));
          v444 = v442;
          v442 = v443;
          v443 = v441;
          v441 = v445 + v440;
          v440 = v437;
          ++v436;
          v446 = v437 & v438;
          v447 = v437 ^ v438;
          v437 = v438;
          v438 = v439;
          v439 = (v446 ^ v439 & v447)
               + (((v439 >> 2) | (v439 << 30)) ^ ((v439 << 10) | (v439 >> 22)) ^ ((v439 >> 13) | (v439 << 19)))
               + v445;
        }
        while ( v436 < 64 );
        v1352[1] = ((ULONGLONG)(ULONG)v1352[1]) | ((ULONGLONG)(v440) << 32);
        v448 = 0;
        v449 = v1179;
        v1353 = (ULONG)(v441);
        v1352[0] = __PAIR64__(v438, v439);
        v1352[1] = (ULONG)(v437);
        *(ULONGLONG *)((char *)&v1353 + 4) = __PAIR64__(v442, v443);
        v1353 = ((ULONGLONG)(ULONG)v1353) | ((ULONGLONG)(v444) << 32);
        do
        {
          *(ULONG *)((char *)v1315 + (long)v448) += *(ULONG *)((char *)v1352 + (long)v448);
          v448 += 4;
        }
        while ( v448 < 32 );
        ++v427;
      }
      while ( v427 < v449 );
      v450 = Pa;
      v451 = v1315;
      v452 = 0;
      do
      {
        v453 = v452;
        v452 += 4;
        v1319[v453 + 3] = *v451;
        v454 = *(ULONG *)v451;
        v451 += 4;
        v1319[v453 + 2] = BYTE1(v454);
        v1319[v453 + 1] = *(v451 - 2);
        v1319[v453] = *(v451 - 1);
      }
      while ( v452 != 32 );
      v455 = 2;
      v456 = (_OWORD *)(*(unsigned int *)(v1247 + 8) + v1247);
      v457 = v1361;
      do
      {
        *v457 = *v456;
        v457[1] = v456[1];
        v457[2] = v456[2];
        v457[3] = v456[3];
        v457[4] = v456[4];
        v457[5] = v456[5];
        v457[6] = v456[6];
        v457 += 8;
        v458 = v456[7];
        v456 += 8;
        *(v457 - 1) = v458;
        --v455;
      }
      while ( v455 != 0 );
      v459 = dword_14002DEE0;
      v460 = 0;
      v461 = &v1364;
      do
      {
        v462 = (UCHAR)*v461;
        ++v460;
        v463 = (UCHAR)*(v461 - 1);
        v461 -= 4;
        *v459++ = (UCHAR)v461[6] | (((UCHAR)v461[5] | ((v462 | (v463 << 8)) << 8)) << 8);
      }
      while ( v460 < 0x40 );
      v464 = (unsigned int *)(Pa + 264);
      RtlFillMemory((__m128 *)&dword_14002DFE0, 0, 0x100u);
      v465 = (unsigned int *)(Pa + 268);
      v466 = dword_14002DEE0;
      for ( ii = 64; ii != 0; --ii )
      {
        v468 = &dword_14002DFE0;
        v469 = 63;
        v470 = *((unsigned int *)v450 + 2);
        v471 = (unsigned int)*v466 * (ULONGLONG)*v464;
        v1179 = (unsigned int)*v466;
        v472 = v1179;
        v473 = (unsigned int)dword_14002DFE0 + v471;
        v474 = (unsigned int)(*((ULONG *)v450 + 1) * v473);
        v1242 = (ULONG *)v474;
        v475 = (unsigned int)v474;
        v476 = (unsigned int)v473 + v474 * v470;
        do
        {
          v477 = *(unsigned int *)((char *)v465 + (long)(char *)&dword_14002DFE0 - (Pa + 264));
          v478 = *v465++;
          v473 = v477 + v472 * v478 + HIDWORD(v473);
          v476 = (unsigned int)v473 + v475 * *(v465 - 65) + HIDWORD(v476);
          *v468++ = v476;
          --v469;
        }
        while ( v469 != 0 );
        v450 = Pa;
        v479 = HIDWORD(v473) + HIDWORD(v476);
        dword_14002E0DC = v479;
        v464 = (unsigned int *)(Pa + 264);
        if ( (v479 & 0x100000000LL) != 0 )
        {
          v480 = 64;
          v481 = 0;
          v482 = &dword_14002DFE0;
          do
          {
            v483 = (unsigned int)*v482
                 - (ULONGLONG)*(unsigned int *)((char *)v482 + (long)Pa - (char *)&dword_14002DFE0 + 8)
                 + v481;
            *v482++ = v483;
            v481 = v483 >> 32;
            --v480;
          }
          while ( v480 != 0 );
        }
        ++v466;
        v465 = (unsigned int *)(Pa + 268);
      }
      v1179 = 8;
      v484 = Pa - (char *)&unk_14002DFE4;
      v1255 = Pa - (char *)&unk_14002DFE4;
      v1247 = Pa - (char *)&unk_14002E0E4;
      do
      {
        RtlFillMemory((__m128 *)&dword_14002E0E0, 0, 0x100u);
        v485 = &dword_14002DFE0;
        for ( jj = 64; jj != 0; --jj )
        {
          v487 = (unsigned int)*v485;
          v488 = (unsigned int *)&unk_14002DFE4;
          v489 = *((unsigned int *)v450 + 2);
          v490 = &dword_14002E0E0;
          v491 = 63;
          v1242 = (ULONG *)v487;
          v492 = v487;
          v493 = (unsigned int)dword_14002E0E0 + v487 * (unsigned int)dword_14002DFE0;
          v494 = (unsigned int)(*((ULONG *)v450 + 1) * v493);
          v1191 = (PVOID)v494;
          v495 = (unsigned int)v494;
          v496 = (unsigned int)v493 + v494 * v489;
          do
          {
            v497 = v488[64];
            v498 = *v488++;
            v493 = v497 + v492 * v498 + HIDWORD(v493);
            v496 = (unsigned int)v493 + v495 * *(unsigned int *)((char *)v488 + (long)v484 + 8) + HIDWORD(v496);
            *v490++ = v496;
            --v491;
          }
          while ( v491 != 0 );
          v450 = Pa;
          v499 = HIDWORD(v493) + HIDWORD(v496);
          dword_14002E1DC = v499;
          if ( (v499 & 0x100000000LL) != 0 )
          {
            v500 = 0;
            v501 = &dword_14002E0E0;
            for ( kk = 64; kk != 0; --kk )
            {
              v503 = (unsigned int)*v501
                   - (ULONGLONG)*(unsigned int *)((char *)v501 + (long)Pa - (char *)&dword_14002E0E0 + 8)
                   + v500;
              *v501++ = v503;
              v500 = v503 >> 32;
            }
          }
          ++v485;
        }
        v504 = &dword_14002DFE0;
        RtlFillMemory((__m128 *)&dword_14002DFE0, 0, 0x100u);
        v505 = v1247;
        v506 = &dword_14002E0E0;
        for ( mm = 64; mm != 0; --mm )
        {
          v508 = (unsigned int)*v506;
          v509 = (unsigned int *)&unk_14002E0E4;
          v510 = *((unsigned int *)v450 + 2);
          v511 = &dword_14002DFE0;
          v512 = 63;
          v1242 = (ULONG *)v508;
          v513 = (unsigned int)dword_14002DFE0 + v508 * (unsigned int)dword_14002E0E0;
          v514 = (unsigned int)(*((ULONG *)v450 + 1) * v513);
          v515 = v1242;
          v1191 = (PVOID)v514;
          v516 = (unsigned int)v514;
          v517 = (unsigned int)v513 + v514 * v510;
          do
          {
            v518 = *(v509 - 64);
            v519 = *v509++;
            v513 = v518 + (ULONGLONG)v515 * v519 + HIDWORD(v513);
            v517 = (unsigned int)v513 + v516 * *(unsigned int *)((char *)v509 + (long)v505 + 8) + HIDWORD(v517);
            *v511++ = v517;
            --v512;
          }
          while ( v512 != 0 );
          v450 = Pa;
          v520 = HIDWORD(v513) + HIDWORD(v517);
          dword_14002E0DC = v520;
          if ( (v520 & 0x100000000LL) != 0 )
          {
            v521 = 64;
            v522 = 0;
            v523 = &dword_14002DFE0;
            do
            {
              v524 = (unsigned int)*v523
                   - (ULONGLONG)*(unsigned int *)((char *)v523 + (long)Pa - (char *)&dword_14002DFE0 + 8)
                   + v522;
              *v523++ = v524;
              v522 = v524 >> 32;
              --v521;
            }
            while ( v521 != 0 );
          }
          ++v506;
        }
        v525 = v1179-- == 1;
        v484 = v1255;
      }
      while ( !v525 );
      RtlFillMemory((__m128 *)&dword_14002E0E0, 0, 0x100u);
      v526 = (unsigned int *)&unk_14002DEE4;
      for ( nn = 64; nn != 0; --nn )
      {
        v528 = &dword_14002E0E0;
        v529 = *((unsigned int *)v450 + 2);
        v530 = (unsigned int)*v504;
        v531 = (unsigned int)dword_14002E0E0 + v530 * (unsigned int)dword_14002DEE0[0];
        v532 = (unsigned int)(*((ULONG *)v450 + 1) * v531);
        v533 = 63;
        v1179 = v532;
        v534 = (unsigned int)v532;
        v535 = (unsigned int)(dword_14002E0E0 + v530 * dword_14002DEE0[0]) + v532 * v529;
        do
        {
          v536 = v526[128];
          v537 = *v526++;
          v531 = v536 + v530 * v537 + HIDWORD(v531);
          v535 = (unsigned int)v531
               + v534 * *(unsigned int *)((char *)v526 + (long)Pa - (char *)&unk_14002DEE4 + 8)
               + HIDWORD(v535);
          *v528++ = v535;
          --v533;
        }
        while ( v533 != 0 );
        v450 = Pa;
        v538 = HIDWORD(v531) + HIDWORD(v535);
        dword_14002E1DC = v538;
        if ( (v538 & 0x100000000LL) != 0 )
        {
          v539 = 0;
          v540 = &dword_14002E0E0;
          for ( i1 = 64; i1 != 0; --i1 )
          {
            v542 = (unsigned int)*v540
                 - (ULONGLONG)*(unsigned int *)((char *)v540 + (long)Pa - (char *)&dword_14002E0E0 + 8)
                 + v539;
            *v540++ = v542;
            v539 = v542 >> 32;
          }
        }
        ++v504;
        v526 = (unsigned int *)&unk_14002DEE4;
      }
      v1 = (char *)KeyValueInformation[0];
      v543 = v1361;
      v544 = (ULONG)(64);
      v366 = 0;
      while ( 1 )
      {
        v544 = (unsigned int)(v544 - 1);
        v545 = dword_14002DEE0[v544 + 128];
        if ( v545 < *(ULONG *)&Pa[4 * v544 + 8] )
          break;
        if ( v545 > *(ULONG *)&Pa[4 * v544 + 8] || (ULONG)v544 == 0 )
        {
          v546 = 0;
          v547 = &dword_14002E0E0;
          for ( i2 = 64; i2 != 0; --i2 )
          {
            v549 = (unsigned int)*v547
                 - (ULONGLONG)*(unsigned int *)((char *)v547 + (long)Pa - (char *)&dword_14002E0E0 + 8)
                 + v546;
            *v547++ = v549;
            v546 = v549 >> 32;
          }
          break;
        }
      }
      v550 = &dword_14002E1DC;
      do
      {
        v551 = *v550;
        v552 = HIBYTE(*v550--);
        *v543 = v552;
        v543[1] = BYTE2(v551);
        v543 += 4;
        *(v543 - 2) = BYTE1(v551);
        *(v543 - 1) = v551;
      }
      while ( (LONGLONG)v550 >= (LONGLONG)&dword_14002E0E0 );
      v553 = (ULONGLONG *)&v1362;
      v554 = v1361[0] | v1361[1] ^ 1;
      for ( i3 = 202; i3 != 0; --i3 )
      {
        v556 = *(UCHAR *)v553;
        v553 = (ULONGLONG *)((char *)v553 + 1);
        v554 |= (UCHAR)~v556;
      }
      if ( (v554 | (unsigned int)RtlCompareMemory(v553, (LONGLONG)(v1 + 24), 0x14u)) != 0
        || (unsigned int)RtlCompareMemory((ULONGLONG *)v1363, (LONGLONG)v1319, 0x20u) != 0 )
      {
        v366 = -1073700864;
      }
      v365 = (char ***)(v1 + 336);
    }
    else
    {
      v366 = -1073741789;
    }
    if ( v366 < 0 )
    {
LABEL_188:
      _mm_lfence();
      return (unsigned int)v366;
    }
  }
  v557 = *v365;
  v558 = 0;
  Pb = &v1[*((unsigned int *)v1 + 236) + 924];
  v559 = **v365;
  v1242 = v559;
  do
  {
    *((ULONG *)v1321 + v558) = *(ULONG *)&v1[4 * v558 + 45];
    ++v558;
  }
  while ( v558 < 8 );
  v1323 = 0;
  v560 = (_OWORD *)(v1 + 78);
  v561 = v1320;
  for ( i4 = 2; i4 != 0; --i4 )
  {
    v563 = *v560;
    v560 += 8;
    *v561 = v563;
    v561 += 8;
    *(v561 - 7) = *(v560 - 7);
    *(v561 - 6) = *(v560 - 6);
    *(v561 - 5) = *(v560 - 5);
    *(v561 - 4) = *(v560 - 4);
    *(v561 - 3) = *(v560 - 3);
    *(v561 - 2) = *(v560 - 2);
    *(v561 - 1) = *(v560 - 1);
  }
  v564 = *((ULONG *)v559 + 2);
  v565 = 64;
  v566 = *v557;
  v567 = *v557;
  if ( v564 < 0x40 )
    v565 = v564;
  v1191 = (PVOID)v565;
  RtlCopyMemory(v1324, v567, v565);
  v568 = v564 + HIDWORD(v1323);
  if ( v564 + HIDWORD(v1323) >= 0x40 )
  {
    _mm_lfence();
    v570 = (int *)v1358;
    v571 = v564 - v565;
    v1179 = (ULONG)(v564 - v565);
    v572 = 0;
    v1181 = (v564 - v565) >> 6;
    v573 = 0;
    v1191 = (char *)v1191 + (ULONGLONG)v566;
    do
    {
      v574 = v573;
      v573 += 4;
      *v570++ = (UCHAR)v1324[v574 + 3]
              | (((UCHAR)v1324[v574 + 2]
                | (((UCHAR)v1324[v574 + 1] | ((UCHAR)v1324[v574] << 8)) << 8)) << 8);
    }
    while ( v573 != 64 );
    v575 = (unsigned int *)v1359;
    for ( i5 = 48; i5 != 0; --i5 )
    {
      v577 = *(v575 - 13);
      v578 = *v575++;
      v575[1] = *(v575 - 6)
              + *(v575 - 15)
              + ((v578 >> 10) ^ __ROR4__(v578, 17) ^ __ROR4__(v578, 19))
              + ((v577 >> 3) ^ __ROR4__(v577, 7) ^ __ROR4__(v577, 18));
    }
    *(_OWORD *)v1352 = *(_OWORD *)v1321;
    v579 = v1321[1];
    v580 = v1321[0];
    v581 = HIDWORD(v1321[0]);
    v582 = HIDWORD(v1321[1]);
    v1353 = v1322;
    v583 = DWORD2(v1322);
    v584 = v1322;
    v585 = DWORD1(v1322);
    v586 = HIDWORD(v1322);
    do
    {
      v587 = v586
           + v1320[v572]
           + *(ULONG *)&v1358[v572 * 4]
           + (v584 & v585 ^ v583 & ~v584)
           + (((v584 << 7) | (v584 >> 25)) ^ ((v584 >> 6) | (v584 << 26)) ^ ((v584 >> 11) | (v584 << 21)));
      v586 = v583;
      v583 = v585;
      v585 = v584;
      v584 = v587 + v582;
      v582 = v579;
      ++v572;
      v588 = v579 & v581;
      v589 = v579 ^ v581;
      v579 = v581;
      v581 = v580;
      v580 = (v588 ^ v580 & v589)
           + (((v580 >> 2) | (v580 << 30)) ^ ((v580 << 10) | (v580 >> 22)) ^ ((v580 >> 13) | (v580 << 19)))
           + v587;
    }
    while ( v572 < 64 );
    v590 = 0;
    v1352[1] = ((ULONGLONG)(ULONG)v1352[1]) | ((ULONGLONG)(v582) << 32);
    v591 = v1181;
    v592 = 0;
    v1353 = (ULONG)(v584);
    v1352[0] = __PAIR64__(v581, v580);
    v1352[1] = (ULONG)(v579);
    *(ULONGLONG *)((char *)&v1353 + 4) = __PAIR64__(v583, v585);
    v1353 = ((ULONGLONG)(ULONG)v1353) | ((ULONGLONG)(v586) << 32);
    do
    {
      *(ULONG *)((char *)v1321 + (long)v592) += *(ULONG *)((char *)v1352 + (long)v592);
      v592 += 4;
    }
    while ( v592 < 32 );
    v593 = 0;
    if ( v591 != 0 )
    {
      do
      {
        v594 = (int *)v1358;
        v595 = 0;
        v596 = (char *)v1191 + 64 * v593;
        do
        {
          v597 = v595;
          v595 += 4;
          *v594++ = (UCHAR)v596[v597 + 3]
                  | (((UCHAR)v596[v597 + 2]
                    | ((((UCHAR)v596[v597] << 8) | (UCHAR)v596[v597 + 1]) << 8)) << 8);
        }
        while ( v595 != 64 );
        v598 = (unsigned int *)v1359;
        for ( i6 = 48; i6 != 0; --i6 )
        {
          v600 = *(v598 - 13);
          v601 = *v598++;
          v598[1] = *(v598 - 6)
                  + *(v598 - 15)
                  + ((v601 >> 10) ^ __ROR4__(v601, 17) ^ __ROR4__(v601, 19))
                  + ((v600 >> 3) ^ __ROR4__(v600, 7) ^ __ROR4__(v600, 18));
        }
        *(_OWORD *)v1352 = *(_OWORD *)v1321;
        v602 = v1321[1];
        v603 = v1321[0];
        v604 = HIDWORD(v1321[0]);
        v605 = HIDWORD(v1321[1]);
        v1353 = v1322;
        v606 = v1322;
        v607 = DWORD2(v1322);
        v608 = DWORD1(v1322);
        v609 = HIDWORD(v1322);
        do
        {
          v610 = v609
               + v1320[v590]
               + *(ULONG *)&v1358[v590 * 4]
               + (v606 & v608 ^ v607 & ~v606)
               + (((v606 << 7) | (v606 >> 25)) ^ ((v606 >> 6) | (v606 << 26)) ^ ((v606 >> 11) | (v606 << 21)));
          v609 = v607;
          v607 = v608;
          v608 = v606;
          v606 = v610 + v605;
          v605 = v602;
          ++v590;
          v611 = v602 & v604;
          v612 = v602 ^ v604;
          v602 = v604;
          v604 = v603;
          v603 = (v611 ^ v603 & v612)
               + (((v603 >> 2) | (v603 << 30)) ^ ((v603 << 10) | (v603 >> 22)) ^ ((v603 >> 13) | (v603 << 19)))
               + v610;
        }
        while ( v590 < 64 );
        v590 = 0;
        v1353 = ((ULONGLONG)(ULONG)v1353) | ((ULONGLONG)(v609) << 32);
        v591 = v1181;
        v613 = 0;
        v1353 = (ULONG)(v606);
        v1352[0] = __PAIR64__(v604, v603);
        v1352[1] = __PAIR64__(v605, v602);
        *(ULONGLONG *)((char *)&v1353 + 4) = __PAIR64__(v607, v608);
        do
        {
          *(ULONG *)((char *)v1321 + (long)v613) += *(ULONG *)((char *)v1352 + (long)v613);
          v613 += 4;
        }
        while ( v613 < 32 );
        ++v593;
      }
      while ( v593 < v591 );
      v571 = v1179;
    }
    v568 = v571 & 0x3F;
    RtlCopyMemory(v1324, (char *)v1191 + (unsigned int)(v591 << 6), v568);
    v569 = (v591 << 6) + v1323 + 64;
    v1323 = (ULONG)(v569);
  }
  else
  {
    v569 = v1323;
  }
  v1323 = ((ULONGLONG)(ULONG)v1323) | ((ULONGLONG)(v568) << 32);
  v614 = 8 * (v569 + v568);
  v1181 = ((v568 & 0x3F) > 0x37) + 1;
  v615 = v1181 << 6;
  RtlFillMemory((__m128 *)&v1324[v568], 0, (v1181 << 6) - v568);
  v616 = 0;
  v1324[HIDWORD(v1323)] = 0x80;
  v1324[v615 - 1] = v614;
  v1324[v615 - 2] = BYTE1(v614);
  v1324[v615 - 3] = BYTE2(v614);
  v1324[v615 - 4] = HIBYTE(v614);
  do
  {
    v617 = (int *)v1358;
    for ( i7 = 0; i7 != 64; i7 += 4 )
    {
      v619 = i7;
      *v617++ = (UCHAR)v1324[64 * v616 + 3 + v619]
              | (((UCHAR)v1324[64 * v616 + 2 + v619]
                | ((((UCHAR)v1324[64 * v616 + v619] << 8) | (UCHAR)v1324[64 * v616 + 1 + v619]) << 8)) << 8);
    }
    v620 = (unsigned int *)v1359;
    for ( i8 = 48; i8 != 0; --i8 )
    {
      v622 = *(v620 - 13);
      v623 = *v620++;
      v620[1] = *(v620 - 6)
              + *(v620 - 15)
              + ((v623 >> 10) ^ __ROR4__(v623, 17) ^ __ROR4__(v623, 19))
              + ((v622 >> 3) ^ __ROR4__(v622, 7) ^ __ROR4__(v622, 18));
    }
    v624 = 0;
    *(_OWORD *)v1352 = *(_OWORD *)v1321;
    v625 = v1321[1];
    v626 = HIDWORD(v1321[0]);
    v627 = v1321[0];
    v628 = HIDWORD(v1321[1]);
    v1353 = v1322;
    v629 = v1322;
    v630 = DWORD2(v1322);
    v631 = DWORD1(v1322);
    v632 = HIDWORD(v1322);
    do
    {
      v633 = v632
           + v1320[v624]
           + *(ULONG *)&v1358[v624 * 4]
           + (v629 & v631 ^ v630 & ~v629)
           + (((v629 << 7) | (v629 >> 25)) ^ ((v629 >> 6) | (v629 << 26)) ^ ((v629 >> 11) | (v629 << 21)));
      v632 = v630;
      v630 = v631;
      v631 = v629;
      v629 = v628 + v633;
      v628 = v625;
      ++v624;
      v634 = v625 & v626;
      v635 = v625 ^ v626;
      v625 = v626;
      v626 = v627;
      v627 = (v634 ^ v627 & v635)
           + (((v627 >> 2) | (v627 << 30)) ^ ((v627 << 10) | (v627 >> 22)) ^ ((v627 >> 13) | (v627 << 19)))
           + v633;
    }
    while ( v624 < 64 );
    *(ULONGLONG *)((char *)&v1353 + 4) = __PAIR64__(v630, v631);
    v636 = 0;
    v637 = v1181;
    v1353 = (ULONG)(v629);
    v1352[0] = __PAIR64__(v626, v627);
    v1352[1] = __PAIR64__(v628, v625);
    v1353 = ((ULONGLONG)(ULONG)v1353) | ((ULONGLONG)(v632) << 32);
    do
    {
      *(ULONG *)((char *)v1321 + (long)v636) += *(ULONG *)((char *)v1352 + (long)v636);
      v636 += 4;
    }
    while ( v636 < 32 );
    ++v616;
  }
  while ( v616 < v637 );
  v638 = Pb;
  v639 = (char *)v1321;
  v640 = v1242;
  v641 = 0;
  do
  {
    v642 = v641;
    v641 += 4;
    v1325[v642 + 3] = *v639;
    v643 = *(ULONG *)v639;
    v639 += 4;
    v1325[v642 + 2] = BYTE1(v643);
    v1325[v642 + 1] = *(v639 - 2);
    v1325[v642] = *(v639 - 1);
  }
  while ( v641 != 32 );
  v644 = 2;
  v645 = (_OWORD *)((char *)v640 + (unsigned int)v640[2]);
  v646 = v1366;
  do
  {
    *v646 = *v645;
    v646[1] = v645[1];
    v646[2] = v645[2];
    v646[3] = v645[3];
    v646[4] = v645[4];
    v646[5] = v645[5];
    v646[6] = v645[6];
    v646 += 8;
    v647 = v645[7];
    v645 += 8;
    *(v646 - 1) = v647;
    --v644;
  }
  while ( v644 != 0 );
  v648 = dword_14002E1E0;
  v649 = 0;
  v650 = &v1369;
  do
  {
    v651 = (UCHAR)*v650;
    ++v649;
    v652 = (UCHAR)*(v650 - 1);
    v650 -= 4;
    *v648++ = (UCHAR)v650[6] | (((UCHAR)v650[5] | ((v651 | (v652 << 8)) << 8)) << 8);
  }
  while ( v649 < 0x40 );
  v653 = (unsigned int *)(Pb + 264);
  RtlFillMemory((__m128 *)&dword_14002E2E0, 0, 0x100u);
  v654 = (unsigned int *)(Pb + 268);
  v655 = dword_14002E1E0;
  v1179 = (char *)&dword_14002E2E0 - (Pb + 264);
  for ( i9 = 64; i9 != 0; --i9 )
  {
    v657 = &dword_14002E2E0;
    v658 = *((unsigned int *)v638 + 2);
    v659 = v1179;
    v660 = (unsigned int)*v655 * (ULONGLONG)*v653;
    v1247 = (unsigned int)*v655;
    v661 = (unsigned int)dword_14002E2E0 + v660;
    v662 = (unsigned int)(*((ULONG *)v638 + 1) * v661);
    v663 = 63;
    v1191 = (PVOID)v662;
    v664 = (unsigned int)v662;
    v665 = (unsigned int)v661 + v662 * v658;
    do
    {
      v666 = v1247 * *v654;
      v667 = *(unsigned int *)((char *)v654++ + v659);
      v661 = v666 + v667 + HIDWORD(v661);
      v665 = (unsigned int)v661 + v664 * *(v654 - 65) + HIDWORD(v665);
      *v657++ = v665;
      --v663;
    }
    while ( v663 != 0 );
    v638 = Pb;
    v668 = HIDWORD(v661) + HIDWORD(v665);
    dword_14002E3DC = v668;
    v653 = (unsigned int *)(Pb + 264);
    if ( (v668 & 0x100000000LL) != 0 )
    {
      v669 = 0;
      v670 = &dword_14002E2E0;
      for ( i10 = 64; i10 != 0; --i10 )
      {
        v672 = (unsigned int)*v670
             - (ULONGLONG)*(unsigned int *)((char *)v670 + (long)Pb - (char *)&dword_14002E2E0 + 8)
             + v669;
        *v670++ = v672;
        v669 = v672 >> 32;
      }
    }
    ++v655;
    v654 = (unsigned int *)(Pb + 268);
  }
  v1179 = Pb - (char *)&unk_14002E2E4;
  v673 = 8;
  v1255 = Pb - (char *)&unk_14002E3E4;
  do
  {
    RtlFillMemory((__m128 *)&dword_14002E3E0, 0, 0x100u);
    v674 = v1179;
    v675 = &dword_14002E2E0;
    for ( i11 = 64; i11 != 0; --i11 )
    {
      v677 = (unsigned int)*v675;
      v678 = (unsigned int *)&unk_14002E2E4;
      v679 = *((unsigned int *)v638 + 2);
      v680 = &dword_14002E3E0;
      v681 = 63;
      v1191 = (PVOID)v677;
      v682 = (unsigned int)dword_14002E3E0 + v677 * (unsigned int)dword_14002E2E0;
      v683 = (unsigned int)(*((ULONG *)v638 + 1) * v682);
      v684 = v1191;
      v1247 = v683;
      v685 = (unsigned int)v683;
      v686 = (unsigned int)v682 + v683 * v679;
      do
      {
        v687 = v678[64];
        v688 = *v678++;
        v682 = v687 + (ULONGLONG)v684 * v688 + HIDWORD(v682);
        v686 = (unsigned int)v682 + v685 * *(unsigned int *)((char *)v678 + (long)v674 + 8) + HIDWORD(v686);
        *v680++ = v686;
        --v681;
      }
      while ( v681 != 0 );
      v638 = Pb;
      v689 = HIDWORD(v682) + HIDWORD(v686);
      dword_14002E4DC = v689;
      if ( (v689 & 0x100000000LL) != 0 )
      {
        v690 = 64;
        v691 = 0;
        v692 = &dword_14002E3E0;
        do
        {
          v693 = (unsigned int)*v692
               - (ULONGLONG)*(unsigned int *)((char *)v692 + (long)Pb - (char *)&dword_14002E3E0 + 8)
               + v691;
          *v692++ = v693;
          v691 = v693 >> 32;
          --v690;
        }
        while ( v690 != 0 );
      }
      ++v675;
    }
    v694 = &dword_14002E2E0;
    RtlFillMemory((__m128 *)&dword_14002E2E0, 0, 0x100u);
    v695 = &dword_14002E3E0;
    for ( i12 = 64; i12 != 0; --i12 )
    {
      v697 = (unsigned int *)&unk_14002E3E4;
      v698 = &dword_14002E2E0;
      v699 = (unsigned int)*v695;
      v700 = 63;
      v701 = v1255;
      v702 = (unsigned int)dword_14002E2E0 + v699 * (unsigned int)dword_14002E3E0;
      v703 = (unsigned int)(*((ULONG *)v638 + 1) * v702);
      v704 = v703 * *((unsigned int *)v638 + 2);
      v1191 = (PVOID)v703;
      v705 = (unsigned int)v703;
      v706 = (unsigned int)(dword_14002E2E0 + v699 * dword_14002E3E0) + v704;
      do
      {
        v707 = *(v697 - 64);
        v708 = *v697++;
        v702 = v707 + v699 * v708 + HIDWORD(v702);
        v706 = (unsigned int)v702 + v705 * *(unsigned int *)((char *)v697 + (long)v701 + 8) + HIDWORD(v706);
        *v698++ = v706;
        --v700;
      }
      while ( v700 != 0 );
      v638 = Pb;
      v709 = HIDWORD(v702) + HIDWORD(v706);
      dword_14002E3DC = v709;
      if ( (v709 & 0x100000000LL) != 0 )
      {
        v710 = 64;
        v711 = 0;
        v712 = &dword_14002E2E0;
        do
        {
          v713 = (unsigned int)*v712
               - (ULONGLONG)*(unsigned int *)((char *)v712 + (long)Pb - (char *)&dword_14002E2E0 + 8)
               + v711;
          *v712++ = v713;
          v711 = v713 >> 32;
          --v710;
        }
        while ( v710 != 0 );
      }
      ++v695;
    }
    --v673;
  }
  while ( v673 != 0 );
  RtlFillMemory((__m128 *)&dword_14002E3E0, 0, 0x100u);
  v714 = (unsigned int *)&unk_14002E1E4;
  v715 = -1073700864;
  for ( i13 = 64; i13 != 0; --i13 )
  {
    v717 = (unsigned int)*v694;
    v718 = &dword_14002E3E0;
    v719 = *((unsigned int *)v638 + 2);
    v1179 = v717;
    v720 = v717;
    v721 = (unsigned int)dword_14002E3E0 + v717 * (unsigned int)dword_14002E1E0[0];
    v722 = (unsigned int)(*((ULONG *)v638 + 1) * v721);
    v723 = 63;
    v1191 = (PVOID)v722;
    v724 = (unsigned int)v722;
    v725 = (unsigned int)v721 + v722 * v719;
    do
    {
      v726 = v714[128];
      v727 = *v714++;
      v721 = v726 + v720 * v727 + HIDWORD(v721);
      v725 = (unsigned int)v721
           + v724 * *(unsigned int *)((char *)v714 + (long)Pb - (char *)&unk_14002E1E4 + 8)
           + HIDWORD(v725);
      *v718++ = v725;
      --v723;
    }
    while ( v723 != 0 );
    v728 = KeyValueInformation[0];
    v638 = Pb;
    v729 = HIDWORD(v721) + HIDWORD(v725);
    dword_14002E4DC = v729;
    if ( (v729 & 0x100000000LL) != 0 )
    {
      v730 = 0;
      v731 = &dword_14002E3E0;
      for ( i14 = 64; i14 != 0; --i14 )
      {
        v733 = (unsigned int)*v731
             - (ULONGLONG)*(unsigned int *)((char *)v731 + (long)Pb - (char *)&dword_14002E3E0 + 8)
             + v730;
        *v731++ = v733;
        v730 = v733 >> 32;
      }
    }
    ++v694;
    v714 = (unsigned int *)&unk_14002E1E4;
  }
  v734 = 64;
  v735 = v1366;
  v736 = (ULONG)(64);
  while ( 1 )
  {
    v736 = (unsigned int)(v736 - 1);
    v737 = dword_14002E1E0[v736 + 128];
    if ( v737 < *(ULONG *)&Pb[4 * v736 + 8] )
      break;
    if ( v737 > *(ULONG *)&Pb[4 * v736 + 8] || (ULONG)v736 == 0 )
    {
      v738 = 0;
      v739 = &dword_14002E3E0;
      do
      {
        v740 = (unsigned int)*v739
             - (ULONGLONG)*(unsigned int *)((char *)v739 + (long)Pb - (char *)&dword_14002E3E0 + 8)
             + v738;
        *v739++ = v740;
        v738 = v740 >> 32;
        --v734;
      }
      while ( v734 != 0 );
      break;
    }
  }
  v741 = &dword_14002E4DC;
  do
  {
    v742 = *v741;
    v743 = HIBYTE(*v741--);
    *v735 = v743;
    v735[1] = BYTE2(v742);
    v735 += 4;
    *(v735 - 2) = BYTE1(v742);
    *(v735 - 1) = v742;
  }
  while ( (LONGLONG)v741 >= (LONGLONG)&dword_14002E3E0 );
  v744 = (ULONGLONG *)&v1367;
  v745 = v1366[0] | v1366[1] ^ 1;
  for ( i15 = 202; i15 != 0; --i15 )
  {
    v747 = *(UCHAR *)v744;
    v744 = (ULONGLONG *)((char *)v744 + 1);
    v745 |= (UCHAR)~v747;
  }
  v748 = (char *)v1242;
  if ( (v745 | (unsigned int)RtlCompareMemory(v744, (LONGLONG)(v728 + 3), 0x14u)) != 0
    || (unsigned int)RtlCompareMemory((ULONGLONG *)v1368, (LONGLONG)v1325, 0x20u) != 0 )
  {
    goto LABEL_187;
  }
  v715 = 0;
  if ( v1242[4] != 3 )
  {
    v715 = -1073741206;
LABEL_187:
    v366 = v715;
    goto LABEL_188;
  }
  v750 = v1242[3];
  v751 = -1073741206;
  v1181 = -1073741206;
  if ( (v750 & 1) == 0 )
    goto LABEL_604;
  RtlFillMemory((__m128 *)v1358, 0, 0x100u);
  RtlCopyMemory(v1358, (char *)v1242 + (unsigned int)v1242[6], (unsigned int)v1242[7]);
  RtlFillMemory((__m128 *)v1371, 0, 0x200u);
  v752 = 0;
  v753 = -1;
  do
    ++v753;
  while ( v1358[v753] != 0 );
  if ( v753 != 0 )
  {
    v754 = v1358;
    v755 = v1371;
    do
    {
      ++v752;
      *v755++ = *v754++;
    }
    while ( v752 < v753 );
  }
  v756 = *((ULONG *)v748 + 5);
  if ( v756 == 1 )
  {
    KeyHandle = nullptr;
    RtlInitUnicodeString(&DestinationString, (PCWSTR)v728 + 751);
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = nullptr;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor  = (_OWORD){0};
    v715 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
    if ( v715 < 0 )
      goto LABEL_511;
    PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x118u, 0x5341534Du);
    Pc = PoolWithTag;
    if ( byte_14002D960 == 0 && PoolWithTag != nullptr )
      RtlFillMemory(PoolWithTag, 0, 0x118u);
    v758 = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x110u, 0x5341534Du);
    v759 = v758;
    if ( byte_14002D960 == 0 && v758 != nullptr )
      RtlFillMemory(v758, 0, 0x110u);
    v760 = Pc;
    i20 = 0;
    v983 = 0;
    if ( Pc != nullptr && v759 != nullptr )
    {
      v715 = ZwQueryKey(KeyHandle, KeyFullInformation, KeyInformation, 0x30u, &ResultLength);
      if ( v715 >= 0 )
      {
        RtlInitUnicodeString(&ValueName, (PCWSTR)v728 + 809);
        v715 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, v759, 0x110u, &ResultLength);
        if ( v715 >= 0 )
        {
          _mm_lfence();
          v761 = v759->m128_u32[2];
          if ( v761 <= 4 )
          {
            RtlCopyMemory((char *)&i20, &v759->m128_i8[12], v761);
            RtlFillMemory((__m128 *)Str1, 0, 0x200u);
            v762 = -1;
            do
              ++v762;
            while ( v1371[v762] != 0 );
            RtlCopyMemory((char *)Str1, (char *)v1371, 2 * v762);
            v763 = -1;
            v764 = 0;
            do
              ++v763;
            while ( Str1[v763] != 0 );
            if ( v763 != 0 )
            {
              v765 = Str1;
              do
              {
                *v765 = towupper(*v765);
                v766 = -1;
                ++v765;
                ++v764;
                do
                  ++v766;
                while ( Str1[v766] != 0 );
              }
              while ( v764 < v766 );
            }
            v767 = -1;
            v768 = 0;
            do
              ++v767;
            while ( *((USHORT *)v728 + v767 + 815) != 0 );
            if ( wcsncmp(Str1, (const wchar_t *)v728 + 815, v767) == 0 )
            {
              v769 = 0;
              v770 = 0;
              v771 = -1;
              do
                ++v771;
              while ( Str1[v771] != 0 );
              if ( v771 != 0 )
              {
                v772 = Str1;
                do
                {
                  v525 = *v772 == 92;
                  v773 = v770;
                  ++v772;
                  if ( !v525 )
                    v773 = v769;
                  ++v770;
                  v769 = v773;
                }
                while ( v770 < v771 );
              }
              v774 = v769 - 1;
              v1172 = v769;
              v775 = (int)(v769 - 1);
              if ( (int)(v769 - 1) > 0 )
              {
                while ( Str1[v775] != 38 )
                {
                  --v774;
                  if ( --v775 <= 0 )
                    goto LABEL_233;
                }
                Str1[v774] = 92;
                v1172 = v774 + 1;
              }
LABEL_233:
              v776 = v769 + 1;
              v777 = 0;
              v778 = -1;
              do
                ++v778;
              while ( Str1[v778] != 0 );
              if ( v776 < v778 )
              {
                v779 = &Str1[v776];
                do
                {
                  v780 = *v779;
                  v781 = v768;
                  v782 = v776;
                  if ( *v779 == 38 )
                  {
                    ++v777;
                  }
                  else
                  {
                    v768 = v776;
                    if ( v777 == 3 )
                      break;
                  }
                  ++v776;
                  ++v779;
                  v768 = v781;
                  if ( v780 != 38 )
                    v768 = v782;
                }
                while ( v776 < v778 );
              }
              i18 = 0;
              if ( (unsigned int)v778 > v768 )
              {
                v783 = &Str1[(int)v778];
                while ( *v783 != 38 )
                {
                  v778 = (ULONG)(v778 - 1);
                  --v783;
                  if ( (unsigned int)v778 <= v768 )
                    goto LABEL_249;
                }
                i18 = v778;
              }
LABEL_249:
              RtlFillMemory((__m128 *)v1358, 0, 0x200u);
              RtlCopyMemory(v1358, (char *)Str1, 2LL * v1172);
              RtlCopyMemory(&v1358[2 * v1172], (char *)&Str1[v768], 2LL * (i18 - v768));
              v784 = 4;
              v785 = Str1;
              v786 = v1358;
              do
              {
                v787 = v786[1];
                *(_OWORD *)v785 = *v786;
                v788 = v786[2];
                *((_OWORD *)v785 + 1) = v787;
                v789 = v786[3];
                *((_OWORD *)v785 + 2) = v788;
                v790 = v786[4];
                *((_OWORD *)v785 + 3) = v789;
                v791 = v786[5];
                *((_OWORD *)v785 + 4) = v790;
                v792 = v786[6];
                *((_OWORD *)v785 + 5) = v791;
                v793 = v786[7];
                v786 += 8;
                *((_OWORD *)v785 + 6) = v792;
                v785 += 64;
                *((_OWORD *)v785 - 1) = v793;
                --v784;
              }
              while ( v784 != 0 );
              v768 = 0;
            }
            if ( i20 != 0 )
            {
              for ( i16 = 0; i16 < i20; ++i16 )
              {
                v1355 = 0;
                *(_OWORD *)Dst  = (_OWORD){0};
                swprintf_s(Dst, 0xAu, L"%d", i16);
                RtlInitUnicodeString(&v1313, Dst);
                if ( ZwQueryValueKey(KeyHandle, &v1313, KeyValuePartialInformation, v759, 0x110u, &ResultLength) >= 0
                  && v759->m128_i32[2] <= 0x100u )
                {
                  _mm_lfence();
                  RtlFillMemory((__m128 *)v1365, 0, 0x200u);
                  RtlCopyMemory((char *)v1365, &v759->m128_i8[12], v759->m128_u32[2]);
                  v1179 = (ULONG)(0);
                  v795 = -1;
                  do
                    ++v795;
                  while ( v1365[v795] != 0 );
                  if ( v795 != 0 )
                  {
                    v796 = v1179;
                    v797 = v1365;
                    do
                    {
                      *v797 = towupper(*v797);
                      v798 = -1;
                      ++v797;
                      ++v796;
                      do
                        ++v798;
                      while ( v1365[v798] != 0 );
                    }
                    while ( v796 < v798 );
                    v728 = KeyValueInformation[0];
                    v768 = 0;
                  }
                  v799 = -1;
                  do
                    ++v799;
                  while ( *((USHORT *)v728 + v799 + 815) != 0 );
                  if ( wcsncmp(v1365, (const wchar_t *)v728 + 815, v799) == 0 )
                  {
                    v800 = 0;
                    v801 = 0;
                    v802 = -1;
                    do
                      ++v802;
                    while ( v1365[v802] != 0 );
                    if ( v802 != 0 )
                    {
                      v803 = v1365;
                      do
                      {
                        v525 = *v803 == 92;
                        v804 = v801;
                        ++v803;
                        if ( !v525 )
                          v804 = v800;
                        ++v801;
                        v800 = v804;
                      }
                      while ( v801 < v802 );
                    }
                    v805 = v800 - 1;
                    v1173 = v800;
                    v806 = (int)(v800 - 1);
                    if ( (int)(v800 - 1) > 0 )
                    {
                      while ( v1365[v806] != 38 )
                      {
                        --v805;
                        if ( --v806 <= 0 )
                          goto LABEL_279;
                      }
                      v1365[v805] = 92;
                      v1173 = v805 + 1;
                    }
LABEL_279:
                    v807 = v800 + 1;
                    v808 = 0;
                    v809 = -1;
                    do
                      ++v809;
                    while ( v1365[v809] != 0 );
                    if ( v807 < v809 )
                    {
                      v810 = &v1365[v807];
                      do
                      {
                        v811 = *v810;
                        v812 = v768;
                        v813 = v807;
                        if ( *v810 == 38 )
                        {
                          ++v808;
                        }
                        else
                        {
                          v768 = v807;
                          if ( v808 == 3 )
                            break;
                        }
                        ++v807;
                        ++v810;
                        v768 = v812;
                        if ( v811 != 38 )
                          v768 = v813;
                      }
                      while ( v807 < v809 );
                    }
                    i18 = 0;
                    if ( (unsigned int)v809 > v768 )
                    {
                      v814 = &v1365[(int)v809];
                      while ( *v814 != 38 )
                      {
                        v809 = (ULONG)(v809 - 1);
                        --v814;
                        if ( (unsigned int)v809 <= v768 )
                          goto LABEL_295;
                      }
                      i18 = v809;
                    }
LABEL_295:
                    RtlFillMemory((__m128 *)v1358, 0, 0x200u);
                    RtlCopyMemory(v1358, (char *)v1365, 2LL * v1173);
                    RtlCopyMemory(&v1358[2 * v1173], (char *)&v1365[v768], 2LL * (i18 - v768));
                    v815 = 4;
                    v816 = v1365;
                    v817 = v1358;
                    do
                    {
                      v818 = v817[1];
                      *(_OWORD *)v816 = *v817;
                      v819 = v817[2];
                      *((_OWORD *)v816 + 1) = v818;
                      v820 = v817[3];
                      *((_OWORD *)v816 + 2) = v819;
                      v821 = v817[4];
                      *((_OWORD *)v816 + 3) = v820;
                      v822 = v817[5];
                      *((_OWORD *)v816 + 4) = v821;
                      v823 = v817[6];
                      *((_OWORD *)v816 + 5) = v822;
                      v824 = v817[7];
                      v817 += 8;
                      *((_OWORD *)v816 + 6) = v823;
                      v816 += 64;
                      *((_OWORD *)v816 - 1) = v824;
                      --v815;
                    }
                    while ( v815 != 0 );
                    v768 = 0;
                  }
                  v825 = v1365;
                  do
                  {
                    v826 = v825[384];
                    v827 = *v825 - v826;
                    if ( v827 != 0 )
                      break;
                    ++v825;
                  }
                  while ( v826 != 0 );
                  if ( v827 == 0 )
                  {
                    v828 = v1365;
                    do
                    {
                      v829 = *v828;
                      *(wchar_t *)((char *)v828 + (long)(char *)v728 - (char *)v1365 + 412) = *v828;
                      ++v828;
                    }
                    while ( v829 != 0 );
                    v983 = 1;
                  }
                }
              }
            }
            v760 = Pc;
            v715 = v983 != 0 ? 0 : 0xC000026A;
          }
        }
      }
    }
    else
    {
      v715 = -1073741801;
      if ( v759 == nullptr )
        goto LABEL_308;
    }
    ExFreePoolWithTag(v759, 0x5341534Du);
LABEL_308:
    if ( v760 != nullptr )
      ExFreePoolWithTag(v760, 0x5341534Du);
    v830 = KeyHandle;
LABEL_509:
    if ( v830 != nullptr )
      ZwClose(v830);
    goto LABEL_511;
  }
  if ( v756 == 2 )
  {
    Handle = nullptr;
    RtlInitUnicodeString(&v1284, (PCWSTR)v728 + 824);
    v1312.Length = 48;
    v1312.ObjectName = &v1284;
    v1312.RootDirectory = nullptr;
    v1312.Attributes = 576;
    *(_OWORD *)&v1312.SecurityDescriptor  = (_OWORD){0};
    v715 = ZwOpenKey(&Handle, 0x20019u, &v1312);
    if ( v715 < 0 )
      goto LABEL_355;
    v831 = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x118u, 0x5341534Du);
    v1191 = *(ULONG *)&v831;
    if ( byte_14002D960 == 0 && v831 != nullptr )
      RtlFillMemory(v831, 0, 0x118u);
    v832 = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x110u, 0x5341534Du);
    KeyValueInformation[0] = v832;
    if ( byte_14002D960 == 0 && v832 != nullptr )
    {
      RtlFillMemory(v832, 0, 0x110u);
      v832 = (__m128 *)KeyValueInformation[0];
    }
    i20 = 0;
    v984 = 0;
    if ( v831 == nullptr || v832 == nullptr )
    {
      v834 = KeyValueInformation[0];
      v715 = -1073741801;
      if ( KeyValueInformation[0] == nullptr )
        goto LABEL_351;
      goto LABEL_350;
    }
    v715 = ZwQueryKey(Handle, KeyFullInformation, v1351, 0x30u, &v1257);
    if ( v715 >= 0 )
    {
      RtlInitUnicodeString(&v1285, (PCWSTR)v728 + 809);
      v833 = ZwQueryValueKey(Handle, &v1285, KeyValuePartialInformation, KeyValueInformation[0], 0x110u, &v1257);
      v834 = KeyValueInformation[0];
      v715 = v833;
      if ( v833 < 0 )
        goto LABEL_350;
      _mm_lfence();
      v835 = *((ULONG *)KeyValueInformation[0] + 2);
      if ( v835 > 4 )
        goto LABEL_350;
      v836 = (char *)KeyValueInformation[0];
      RtlCopyMemory((char *)&i20, (char *)KeyValueInformation[0] + 12, v835);
      if ( i20 != 0 )
      {
        for ( i17 = 0; i17 < i20; ++i17 )
        {
          v1357 = 0;
          *(_OWORD *)SourceString  = (_OWORD){0};
          swprintf_s(SourceString, 0xAu, L"%d", i17);
          RtlInitUnicodeString(&v1286, SourceString);
          if ( ZwQueryValueKey(Handle, &v1286, KeyValuePartialInformation, v836, 0x110u, &v1257) >= 0
            && *((ULONG *)v836 + 2) <= 0x100u )
          {
            _mm_lfence();
            RtlFillMemory(v1375, 0, 0x200u);
            RtlCopyMemory((char *)v1375, v836 + 12, *((unsigned int *)v836 + 2));
            v838 = 0;
            v1174 = 0;
            v839 = 0;
            v840 = -1;
            do
              ++v840;
            while ( v1375[0].m128_i16[v840] != 0 );
            Pd = (PVOID)v840;
            if ( v840 != 0 )
            {
              v841 = v1375;
              do
              {
                ++v839;
                v525 = v841->m128_i16[0] == 92;
                v842 = v839;
                v841 = (__m128 *)((char *)v841 + 2);
                if ( !v525 )
                  v842 = v838;
                v838 = v842;
              }
              while ( (int)v839 < v840 );
              v1174 = v842;
            }
            RtlFillMemory((__m128 *)v1358, 0, 0x200u);
            RtlCopyMemory(v1358, (char *)v1375 + 2 * v1174, 2 * ((LONGLONG)Pd - v1174));
            v843 = 4;
            v844 = v1375;
            v845 = (__m128 *)v1358;
            do
            {
              v846 = v845[1];
              *v844 = *v845;
              v847 = v845[2];
              v844[1] = v846;
              v848 = v845[3];
              v844[2] = v847;
              v849 = v845[4];
              v844[3] = v848;
              v850 = v845[5];
              v844[4] = v849;
              v851 = v845[6];
              v844[5] = v850;
              v852 = v845[7];
              v845 += 8;
              v844[6] = v851;
              v844 += 8;
              v844[-1] = v852;
              --v843;
            }
            while ( v843 != 0 );
            v853 = v1375;
            do
            {
              v854 = v853[-128].m128_u16[0];
              v855 = v853->m128_u16[0] - v854;
              if ( v855 != 0 )
                break;
              v853 = (__m128 *)((char *)v853 + 2);
            }
            while ( v854 != 0 );
            if ( v855 == 0 )
            {
              v856 = v1375;
              do
              {
                v857 = v856->m128_i16[0];
                *(SHORT *)((char *)&v856[25].m128_i16[6] + (long)(char *)v728 - (char *)v1375) = v856->m128_i16[0];
                v856 = (__m128 *)((char *)v856 + 2);
              }
              while ( v857 != 0 );
              v984 = 1;
            }
          }
        }
      }
      v715 = v984 != 0 ? 0 : 0xC000026A;
    }
    v834 = KeyValueInformation[0];
LABEL_350:
    ExFreePoolWithTag(v834, 0x5341534Du);
LABEL_351:
    if ( v1191 != nullptr )
      ExFreePoolWithTag(v1191, 0x5341534Du);
    if ( Handle != nullptr )
      ZwClose(Handle);
LABEL_355:
    if ( v715 >= 0 )
    {
LABEL_603:
      v748 = (char *)v1242;
      *((ULONG *)v728 + 102) = v1242[5];
LABEL_604:
      if ( (*((ULONG *)v748 + 3) & 2) != 0 )
      {
        RtlFillMemory(v1360, 0, 0x40u);
        RtlCopyMemory((char *)v1360, &v748[*((unsigned int *)v748 + 8)], *((unsigned int *)v748 + 9));
        RtlFillMemory(&v1280, 0, 0x40u);
        KeyValueInformation[0] = (ULONG)(_mm_load_si128((const __m128i *)&xmmword_140024090).m128i_u32[0]);
        cpuinfo[0] = 0x80000000LL;
        v945 = 0x80000000;
        __cpuid(cpuinfo, cpuinfo_leaf);
        KeyValueInformation[0] = ((ULONGLONG)(ULONG)KeyValueInformation[0]) | ((ULONGLONG)(cpuinfo[1]) << 32);
        v950 = cpuinfo[0];
        KeyValueInformation[1] = (PVOID)__PAIR64__(cpuinfo[3], cpuinfo[2]);
        if ( (unsigned int)cpuinfo[0] >= 0x80000000 )
        {
          do
          {
            __cpuid(cpuinfo, (int)(v945));
            KeyValueInformation[0] = (PVOID)__PAIR64__(cpuinfo[1], cpuinfo[0]);
            KeyValueInformation[1] = (PVOID)__PAIR64__(cpuinfo[3], cpuinfo[2]);
            switch ( v945 )
            {
              case 0x80000002:
                v1280 = *(__m128 *)KeyValueInformation;
                break;
              case 0x80000003:
                v1281 = *(_OWORD *)KeyValueInformation;
                break;
              case 0x80000004:
                v1282 = *(_OWORD *)KeyValueInformation;
                break;
              default:
                break;
            }
            ++v945;
          }
          while ( v945 <= v950 );
        }
        v956 = &v1280;
        while ( 1 )
        {
          v957 = v956->m128_i8[0];
          if ( v956->m128_i8[0] != v956[175].m128_i8[0] )
            break;
          v956 = (__m128 *)((char *)v956 + 1);
          if ( v957 == 0 )
          {
            v958 = 0;
            goto LABEL_618;
          }
        }
        v958 = v956->m128_i8[0] < (unsigned int)v956[175].m128_i8[0] ? -1 : 1;
LABEL_618:
        if ( v958 != 0 )
        {
          v715 = v751;
        }
        else
        {
          v715 = 0;
          v959 = v1281;
          *(__m128 *)(v728 + 43) = v1280;
          v960 = v1282;
          *(_OWORD *)(v728 + 45) = v959;
          v961 = v1283;
          *(_OWORD *)(v728 + 47) = v960;
          *(_OWORD *)(v728 + 49) = v961;
        }
      }
      if ( v715 < 0 )
        goto LABEL_187;
      v962 = (char *)(v728 + 291);
      v1307 = 0;
      v963 = ((LONGLONG (__fastcall *)(ULONGLONG, ULONGLONG *, ULONGLONG *, ULONGLONG *, _OWORD *, ULONGLONG *))v728[274])(
               v728[270],
               v728 + 287,
               v728 + 289,
               v728 + 291,
               &v1307,
               v728 + 292);
      if ( v963 < 0 )
      {
LABEL_623:
        v366 = v963;
        goto LABEL_188;
      }
      _mm_lfence();
      v964 = 0;
      while ( 1 )
      {
        ++v964;
        result = ((LONGLONG (__fastcall *)(ULONGLONG, LONGLONG))v728[275])(v728[270], 1);
        if ( (int)result < 0 )
        {
          _mm_lfence();
          return result;
        }
        *((ULONG *)v728 + 725) = 1;
        v728[389] = 0;
        RtlFillMemory((__m128 *)v728 + 195, 0, 0x50u);
        *(_OWORD *)(v728 + 381)  = (_OWORD){0};
        *(_OWORD *)(v728 + 383)  = (_OWORD){0};
        *(_OWORD *)(v728 + 385)  = (_OWORD){0};
        *(_OWORD *)(v728 + 387)  = (_OWORD){0};
        *((ULONG *)v728 + 762) = 528384;
        *((ULONG *)v728 + 727) = 0;
        v1279 = nullptr;
        v965 = AllocSofObject(&v1279, L"\\SystemRoot\\system32\\DRIVERS\\sof_enable4ch.txt");
        if ( v1279 != nullptr )
          FreeSofObject(v1279);
        *((ULONG *)v728 + 726) = v965 >= 0;
        v966 = *((ULONG *)v728 + 600);
        if ( (unsigned int)(v966 - 4) > 2 )
        {
          switch ( v966 )
          {
            case 2:
              v967 = L"\\SystemRoot\\system32\\DRIVERS\\sof-cnl.ri";
              break;
            case 3:
              v967 = L"\\SystemRoot\\system32\\DRIVERS\\sof-jsl.ri";
              break;
            case 1:
              v967 = L"\\SystemRoot\\system32\\DRIVERS\\sof-glk.ri";
              break;
            case 0:
              v967 = L"\\SystemRoot\\system32\\DRIVERS\\sof-apl.ri";
              break;
            default:
              DbgPrint("Unknown DSP!\n");
              v963 = -1073741808;
              goto LABEL_623;
          }
          goto LABEL_645;
        }
        v968 = sub_140020A00();
        if ( v968 == 0 )
        {
LABEL_644:
          v967 = L"\\SystemRoot\\system32\\DRIVERS\\sof-tgl.ri";
          goto LABEL_645;
        }
        if ( *((ULONG *)v728 + 600) == 4 )
        {
          if ( (int)AllocSofObject(&v1278, L"\\SystemRoot\\system32\\DRIVERS\\sof-tgl-waves.ri") >= 0 )
          {
            FreeSofObject(v1278);
            DbgPrint("Loading Waves MaxxAudio firmware for Tiger Lake (mask: %d)\n", v968);
            v967 = L"\\SystemRoot\\system32\\DRIVERS\\sof-tgl-waves.ri";
            *((ULONG *)v728 + 727) = v968;
            goto LABEL_645;
          }
          if ( *((ULONG *)v728 + 600) == 4 )
            goto LABEL_644;
        }
        if ( (int)AllocSofObject(&v1278, L"\\SystemRoot\\system32\\DRIVERS\\sof-adl-waves.ri") < 0 )
          goto LABEL_644;
        FreeSofObject(v1278);
        DbgPrint("Loading Waves MaxxAudio firmware for Alder / Raptor Lake (mask: %d)\n", v968);
        v967 = L"\\SystemRoot\\system32\\DRIVERS\\sof-adl-waves.ri";
        *((ULONG *)v728 + 727) = v968;
LABEL_645:
        v963 = sub_140020764((LONGLONG)v728, v967);
        if ( v963 < 0 )
          goto LABEL_623;
        _mm_lfence();
        v969 = sub_14000236C((unsigned int *)(*(ULONGLONG *)v962 + 4LL));
        sub_140006434((ULONG *)(*(ULONGLONG *)v962 + 4LL), v969 | 0x40000000);
        v970 = sub_14000236C((unsigned int *)(*(ULONGLONG *)v962 + 4LL));
        sub_140006434((ULONG *)(*(ULONGLONG *)v962 + 4LL), v970 | 0x80000000);
        v963 = sub_140007AD8(v728, 0);
        if ( v963 < 0 )
          goto LABEL_623;
        v971 = *((ULONG *)v728 + 600) - 4;
        _mm_lfence();
        v963 = v971 <= 2 ? sub_14002032C((LONGLONG)v728) : HdaDspClBootFirmware((LONGLONG)v728);
        if ( v963 < 0 )
          goto LABEL_623;
        _mm_lfence();
        while ( *((ULONG *)v728 + 757) == 0 )
          sub_140006400((LONGLONG)v728, 0x64u);
        v366 = sub_140007AD8(v728, 1);
        if ( v366 < 0 )
          goto LABEL_188;
        if ( v728[389] == 0 )
        {
          _mm_lfence();
          v366 = sub_140007CA8(v728);
          if ( v366 < 0 )
            goto LABEL_188;
          if ( v964 < 5 )
            continue;
        }
        if ( v964 >= 5 )
          return 3221225538LL;
        _mm_lfence();
        sub_140005F2C(v728, 0);
        sub_140005F2C(v728, 1);
        sub_140005F2C(v728, 2);
        sub_140005F2C(v728, 3);
        return (unsigned int)v366;
      }
    }
    v985 = 0;
    v1251 = nullptr;
    RtlInitUnicodeString(&v1287, (PCWSTR)v728 + 886);
    v1265.Length = 48;
    v1265.RootDirectory = nullptr;
    v1265.Attributes = 576;
    v1265.ObjectName = &v1287;
    *(_OWORD *)&v1265.SecurityDescriptor  = (_OWORD){0};
    v715 = ZwOpenKey(&v1251, 0x20019u, &v1265);
    if ( v715 >= 0 )
    {
      v858 = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x118u, 0x5341534Du);
      Pe = v858;
      if ( byte_14002D960 == 0 && v858 != nullptr )
        RtlFillMemory(v858, 0, 0x118u);
      v859 = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x110u, 0x5341534Du);
      KeyValueInformation[0] = v859;
      if ( byte_14002D960 == 0 && v859 != nullptr )
      {
        RtlFillMemory(v859, 0, 0x110u);
        v859 = (__m128 *)KeyValueInformation[0];
      }
      if ( v858 != nullptr && v859 != nullptr )
      {
        v715 = ZwQueryKey(v1251, KeyFullInformation, v1332, 0x30u, &v1192);
        v860 = 0;
        if ( v715 >= 0 )
        {
          v1190 = 0;
          if ( v1333 != 0 )
          {
            v861 = (char *)KeyValueInformation[0];
            do
            {
              if ( ZwEnumerateKey(v1251, v860, KeyBasicInformation, Pe, 0x118u, &v1192) >= 0 )
              {
                _mm_lfence();
                if ( Pe->m128_i32[3] <= 0x100u )
                {
                  RtlFillMemory(v1372, 0, 0x200u);
                  RtlCopyMemory((char *)v1372, (char *)&Pe[1], Pe->m128_u32[3]);
                  RtlInitUnicodeString(&v1299, (PCWSTR)v1372);
                  v1248 = nullptr;
                  v1265.RootDirectory = v1251;
                  v1265.Length = 48;
                  v1265.ObjectName = &v1299;
                  v1265.Attributes = 576;
                  *(_OWORD *)&v1265.SecurityDescriptor  = (_OWORD){0};
                  if ( ZwOpenKey(&v1248, 0x20019u, &v1265) >= 0 )
                  {
                    if ( ZwQueryKey(v1248, KeyFullInformation, v1330, 0x30u, &v1192) >= 0 )
                    {
                      RtlInitUnicodeString(&v1288, (PCWSTR)v728 + 928);
                      if ( ZwQueryValueKey(v1248, &v1288, KeyValuePartialInformation, v861, 0x110u, &v1192) >= 0 )
                      {
                        _mm_lfence();
                        v1179 = (ULONG)(*((ULONG *)v861 + 2));
                        if ( (unsigned int)v1179 <= 0x100 )
                        {
                          RtlFillMemory(v1376, 0, 0x200u);
                          RtlCopyMemory((char *)v1376, v861 + 12, (unsigned int)v1179);
                          v862 = v1376;
                          do
                          {
                            v863 = *(USHORT *)((char *)v862->m128_u16 + (long)(char *)(v728 + 239) - (char *)v1376);
                            v864 = v862->m128_u16[0] - v863;
                            if ( v864 != 0 )
                              break;
                            v862 = (__m128 *)((char *)v862 + 2);
                          }
                          while ( v863 != 0 );
                          if ( v864 == 0 )
                            goto LABEL_402;
                          v865 = v1376;
                          do
                          {
                            v866 = *(USHORT *)((char *)v865->m128_u16 + (long)(char *)v728 + 1930 - (char *)v1376);
                            v867 = v865->m128_u16[0] - v866;
                            if ( v867 != 0 )
                              break;
                            v865 = (__m128 *)((char *)v865 + 2);
                          }
                          while ( v866 != 0 );
                          if ( v867 == 0 )
                            goto LABEL_402;
                          v868 = v1376;
                          do
                          {
                            v869 = *(USHORT *)((char *)v868->m128_u16 + (long)(char *)v728 + 1948 - (char *)v1376);
                            v870 = v868->m128_u16[0] - v869;
                            if ( v870 != 0 )
                              break;
                            v868 = (__m128 *)((char *)v868 + 2);
                          }
                          while ( v869 != 0 );
                          if ( v870 == 0 )
                            goto LABEL_402;
                          v871 = v1376;
                          do
                          {
                            v872 = *(USHORT *)((char *)v871->m128_u16 + (long)(char *)v728 + 1964 - (char *)v1376);
                            v873 = v871->m128_u16[0] - v872;
                            if ( v873 != 0 )
                              break;
                            v871 = (__m128 *)((char *)v871 + 2);
                          }
                          while ( v872 != 0 );
                          if ( v873 == 0 )
                            goto LABEL_402;
                          v874 = v1376;
                          do
                          {
                            v875 = *(USHORT *)((char *)v874->m128_u16 + (long)(char *)v728 + 1978 - (char *)v1376);
                            v876 = v874->m128_u16[0] - v875;
                            if ( v876 != 0 )
                              break;
                            v874 = (__m128 *)((char *)v874 + 2);
                          }
                          while ( v875 != 0 );
                          if ( v876 == 0 )
                            goto LABEL_402;
                          v877 = v1376;
                          do
                          {
                            v878 = *(USHORT *)((char *)v877->m128_u16 + (long)(char *)v728 + 1994 - (char *)v1376);
                            v879 = v877->m128_u16[0] - v878;
                            if ( v879 != 0 )
                              break;
                            v877 = (__m128 *)((char *)v877 + 2);
                          }
                          while ( v878 != 0 );
                          if ( v879 == 0 )
                            goto LABEL_402;
                          v880 = v1376;
                          do
                          {
                            v881 = *(USHORT *)((char *)v880->m128_u16 + (long)(char *)v728 + 2004 - (char *)v1376);
                            v882 = v880->m128_u16[0] - v881;
                            if ( v882 != 0 )
                              break;
                            v880 = (__m128 *)((char *)v880 + 2);
                          }
                          while ( v881 != 0 );
                          if ( v882 == 0 )
                          {
LABEL_402:
                            v883 = 0;
                            for ( i18 = 0; v883 < v1331; i18 = v883 )
                            {
                              if ( ZwEnumerateKey(v1248, v883, KeyBasicInformation, Pe, 0x118u, &v1192) >= 0 )
                              {
                                _mm_lfence();
                                if ( Pe->m128_i32[3] <= 0x100u )
                                {
                                  RtlFillMemory(v1372, 0, 0x200u);
                                  RtlCopyMemory((char *)v1372, (char *)&Pe[1], Pe->m128_u32[3]);
                                  RtlInitUnicodeString(&v1289, (PCWSTR)v1372);
                                  v1265.RootDirectory = v1248;
                                  v1265.Length = 48;
                                  v1265.ObjectName = &v1289;
                                  v1265.Attributes = 576;
                                  v1264 = nullptr;
                                  *(_OWORD *)&v1265.SecurityDescriptor  = (_OWORD){0};
                                  if ( ZwOpenKey(&v1264, 0x20019u, &v1265) >= 0 )
                                  {
                                    if ( ZwQueryKey(v1264, KeyFullInformation, v1328, 0x30u, &v1192) >= 0 )
                                    {
                                      v884 = 0;
                                      for ( i19 = 0; v884 < v1329; i19 = v884 )
                                      {
                                        if ( ZwEnumerateKey(v1264, v884, KeyBasicInformation, Pe, 0x118u, &v1192) >= 0 )
                                        {
                                          _mm_lfence();
                                          if ( Pe->m128_i32[3] <= 0x100u )
                                          {
                                            RtlFillMemory(v1372, 0, 0x200u);
                                            RtlCopyMemory((char *)v1372, (char *)&Pe[1], Pe->m128_u32[3]);
                                            if ( wcsncmp((const wchar_t *)v1372, (const wchar_t *)v728 + 935, 7u) == 0 )
                                            {
                                              RtlInitUnicodeString(&v1290, (PCWSTR)v1372);
                                              v1265.RootDirectory = v1264;
                                              v1265.Length = 48;
                                              v1265.ObjectName = &v1290;
                                              v1265.Attributes = 576;
                                              v1263 = nullptr;
                                              *(_OWORD *)&v1265.SecurityDescriptor  = (_OWORD){0};
                                              if ( ZwOpenKey(&v1263, 0x20019u, &v1265) >= 0 )
                                              {
                                                if ( ZwQueryKey(v1263, KeyFullInformation, v1326, 0x30u, &v1192) < 0 )
                                                  break;
                                                v885 = 0;
                                                for ( i20 = 0; v885 < v1327; i20 = v885 )
                                                {
                                                  if ( ZwEnumerateKey(
                                                         v1263,
                                                         v885,
                                                         KeyBasicInformation,
                                                         Pe,
                                                         0x118u,
                                                         &v1192) >= 0
                                                    && Pe->m128_i32[3] <= 0x100u )
                                                  {
                                                    _mm_lfence();
                                                    RtlFillMemory(v1372, 0, 0x200u);
                                                    RtlCopyMemory((char *)v1372, (char *)&Pe[1], Pe->m128_u32[3]);
                                                    RtlInitUnicodeString(&v1291, (PCWSTR)v1372);
                                                    v1265.RootDirectory = v1263;
                                                    v1265.Length = 48;
                                                    v1265.ObjectName = &v1291;
                                                    v1265.Attributes = 576;
                                                    v1275 = nullptr;
                                                    *(_OWORD *)&v1265.SecurityDescriptor  = (_OWORD){0};
                                                    if ( ZwOpenKey(&v1275, 0x20019u, &v1265) >= 0 )
                                                    {
                                                      RtlInitUnicodeString(&v1292, (PCWSTR)v728 + 943);
                                                      if ( ZwQueryValueKey(
                                                             v1275,
                                                             &v1292,
                                                             KeyValuePartialInformation,
                                                             v861,
                                                             0x110u,
                                                             &v1192) >= 0
                                                        && *((ULONG *)v861 + 2) <= 0x100u )
                                                      {
                                                        _mm_lfence();
                                                        RtlFillMemory(v1378, 0, 0x200u);
                                                        RtlCopyMemory(
                                                          (char *)v1378,
                                                          v861 + 12,
                                                          *((unsigned int *)v861 + 2));
                                                        v886 = v1378;
                                                        do
                                                        {
                                                          v887 = v886[-224].m128_u16[0];
                                                          v888 = v886->m128_u16[0] - v887;
                                                          if ( v888 != 0 )
                                                            break;
                                                          v886 = (__m128 *)((char *)v886 + 2);
                                                        }
                                                        while ( v887 != 0 );
                                                        if ( v888 == 0 )
                                                        {
                                                          v889 = v1371;
                                                          do
                                                          {
                                                            v890 = *v889;
                                                            *(WCHAR *)((char *)v889 + (long)(char *)v728 - (char *)v1371 + 412) = *v889;
                                                            ++v889;
                                                          }
                                                          while ( v890 != 0 );
                                                          v985 = 1;
                                                        }
                                                      }
                                                      ZwClose(v1275);
                                                    }
                                                  }
                                                  v885 = i20 + 1;
                                                }
                                                ZwClose(v1263);
                                              }
                                            }
                                          }
                                        }
                                        v884 = i19 + 1;
                                      }
                                    }
                                    ZwClose(v1264);
                                  }
                                }
                              }
                              v883 = i18 + 1;
                            }
                          }
                        }
                      }
                    }
                    ZwClose(v1248);
                  }
                }
              }
              v860 = v1190 + 1;
              v1190 = v860;
            }
            while ( v860 < v1333 );
            v751 = v1181;
          }
          v715 = v985 != 0 ? 0 : v751;
        }
        v891 = KeyValueInformation[0];
      }
      else
      {
        v891 = KeyValueInformation[0];
        v715 = -1073741801;
        if ( KeyValueInformation[0] == nullptr )
          goto LABEL_438;
      }
      ExFreePoolWithTag(v891, 0x5341534Du);
LABEL_438:
      if ( Pe != nullptr )
        ExFreePoolWithTag(Pe, 0x5341534Du);
      v830 = v1251;
      goto LABEL_509;
    }
LABEL_511:
    if ( v715 < 0 )
      goto LABEL_187;
    goto LABEL_603;
  }
  if ( (v756 & 0xFFFFFFFB) != 0 )
  {
    if ( v756 != 80 )
    {
      v715 = -1073741811;
      goto LABEL_187;
    }
    v986 = 0;
    v1254 = nullptr;
    RtlInitUnicodeString(&v1293, (PCWSTR)v728 + 886);
    v1266.Length = 48;
    v1266.ObjectName = &v1293;
    v1266.RootDirectory = nullptr;
    v1266.Attributes = 576;
    *(_OWORD *)&v1266.SecurityDescriptor  = (_OWORD){0};
    v715 = ZwOpenKey(&v1254, 0x20019u, &v1266);
    if ( v715 < 0 )
      goto LABEL_511;
    v892 = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x118u, 0x5341534Du);
    v893 = v892;
    Pf = v892;
    if ( byte_14002D960 == 0 && v892 != nullptr )
      RtlFillMemory(v892, 0, 0x118u);
    v894 = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x110u, 0x5341534Du);
    KeyValueInformation[0] = v894;
    if ( byte_14002D960 == 0 && v894 != nullptr )
    {
      RtlFillMemory(v894, 0, 0x110u);
      v894 = (__m128 *)KeyValueInformation[0];
    }
    if ( v893 != nullptr && v894 != nullptr )
    {
      v715 = ZwQueryKey(v1254, KeyFullInformation, v1340, 0x30u, &v1193);
      v895 = 0;
      if ( v715 >= 0 )
      {
        v1190 = 0;
        if ( v1341 != 0 )
        {
          v896 = (char *)KeyValueInformation[0];
          do
          {
            if ( ZwEnumerateKey(v1254, v895, KeyBasicInformation, Pf, 0x118u, &v1193) >= 0 )
            {
              _mm_lfence();
              if ( Pf->m128_i32[3] <= 0x100u )
              {
                RtlFillMemory(v1373, 0, 0x200u);
                RtlCopyMemory((char *)v1373, (char *)&Pf[1], Pf->m128_u32[3]);
                RtlInitUnicodeString(&v1294, (PCWSTR)v1373);
                v1249 = nullptr;
                v1266.RootDirectory = v1254;
                v1266.Length = 48;
                v1266.ObjectName = &v1294;
                v1266.Attributes = 576;
                *(_OWORD *)&v1266.SecurityDescriptor  = (_OWORD){0};
                if ( ZwOpenKey(&v1249, 0x20019u, &v1266) >= 0 )
                {
                  if ( ZwQueryKey(v1249, KeyFullInformation, v1338, 0x30u, &v1193) >= 0 )
                  {
                    RtlInitUnicodeString(&v1295, (PCWSTR)v728 + 928);
                    if ( ZwQueryValueKey(v1249, &v1295, KeyValuePartialInformation, v896, 0x110u, &v1193) >= 0 )
                    {
                      _mm_lfence();
                      v1179 = (ULONG)(*((ULONG *)v896 + 2));
                      if ( (unsigned int)v1179 <= 0x100 )
                      {
                        RtlFillMemory(v1379, 0, 0x200u);
                        RtlCopyMemory((char *)v1379, v896 + 12, (unsigned int)v1179);
                        v897 = v1379;
                        do
                        {
                          v898 = *(USHORT *)((char *)v897->m128_u16 + (long)(char *)v728 + 2022 - (char *)v1379);
                          v899 = v897->m128_u16[0] - v898;
                          if ( v899 != 0 )
                            break;
                          v897 = (__m128 *)((char *)v897 + 2);
                        }
                        while ( v898 != 0 );
                        if ( v899 == 0 )
                        {
                          v900 = 0;
                          for ( i18 = 0; v900 < v1339; i18 = v900 )
                          {
                            if ( ZwEnumerateKey(v1249, v900, KeyBasicInformation, Pf, 0x118u, &v1193) >= 0 )
                            {
                              _mm_lfence();
                              if ( Pf->m128_i32[3] <= 0x100u )
                              {
                                RtlFillMemory(v1373, 0, 0x200u);
                                RtlCopyMemory((char *)v1373, (char *)&Pf[1], Pf->m128_u32[3]);
                                RtlInitUnicodeString(&v1296, (PCWSTR)v1373);
                                v1266.RootDirectory = v1249;
                                v1266.Length = 48;
                                v1266.ObjectName = &v1296;
                                v1266.Attributes = 576;
                                v1253 = nullptr;
                                *(_OWORD *)&v1266.SecurityDescriptor  = (_OWORD){0};
                                if ( ZwOpenKey(&v1253, 0x20019u, &v1266) >= 0 )
                                {
                                  if ( ZwQueryKey(v1253, KeyFullInformation, v1336, 0x30u, &v1193) >= 0 )
                                  {
                                    v901 = 0;
                                    for ( i21 = 0; v901 < v1337; i21 = v901 )
                                    {
                                      if ( ZwEnumerateKey(v1253, v901, KeyBasicInformation, Pf, 0x118u, &v1193) >= 0 )
                                      {
                                        _mm_lfence();
                                        if ( Pf->m128_i32[3] <= 0x100u )
                                        {
                                          RtlFillMemory(v1373, 0, 0x200u);
                                          RtlCopyMemory((char *)v1373, (char *)&Pf[1], Pf->m128_u32[3]);
                                          if ( wcsncmp((const wchar_t *)v1373, (const wchar_t *)v728 + 935, 7u) == 0 )
                                          {
                                            RtlInitUnicodeString(&v1297, (PCWSTR)v1373);
                                            v1266.RootDirectory = v1253;
                                            v1266.Length = 48;
                                            v1266.ObjectName = &v1297;
                                            v1266.Attributes = 576;
                                            v1252 = nullptr;
                                            *(_OWORD *)&v1266.SecurityDescriptor  = (_OWORD){0};
                                            if ( ZwOpenKey(&v1252, 0x20019u, &v1266) >= 0 )
                                            {
                                              if ( ZwQueryKey(v1252, KeyFullInformation, v1334, 0x30u, &v1193) < 0 )
                                                break;
                                              v902 = 0;
                                              for ( i20 = 0; v902 < v1335; i20 = v902 )
                                              {
                                                if ( ZwEnumerateKey(
                                                       v1252,
                                                       v902,
                                                       KeyBasicInformation,
                                                       Pf,
                                                       0x118u,
                                                       &v1193) >= 0
                                                  && Pf->m128_i32[3] <= 0x100u )
                                                {
                                                  _mm_lfence();
                                                  RtlFillMemory(v1373, 0, 0x200u);
                                                  RtlCopyMemory((char *)v1373, (char *)&Pf[1], Pf->m128_u32[3]);
                                                  RtlInitUnicodeString(&v1298, (PCWSTR)v1373);
                                                  v1266.RootDirectory = v1252;
                                                  v1266.Length = 48;
                                                  v1266.ObjectName = &v1298;
                                                  v1266.Attributes = 576;
                                                  v1276 = nullptr;
                                                  *(_OWORD *)&v1266.SecurityDescriptor  = (_OWORD){0};
                                                  if ( ZwOpenKey(&v1276, 0x20019u, &v1266) >= 0 )
                                                  {
                                                    RtlInitUnicodeString(&v1308, (PCWSTR)v728 + 943);
                                                    if ( ZwQueryValueKey(
                                                           v1276,
                                                           &v1308,
                                                           KeyValuePartialInformation,
                                                           v896,
                                                           0x110u,
                                                           &v1193) >= 0
                                                      && *((ULONG *)v896 + 2) <= 0x100u )
                                                    {
                                                      _mm_lfence();
                                                      RtlFillMemory(v1380, 0, 0x200u);
                                                      RtlCopyMemory(
                                                        (char *)v1380,
                                                        v896 + 12,
                                                        *((unsigned int *)v896 + 2));
                                                      v903 = v1380;
                                                      do
                                                      {
                                                        v904 = v903[-288].m128_u16[0];
                                                        v905 = v903->m128_u16[0] - v904;
                                                        if ( v905 != 0 )
                                                          break;
                                                        v903 = (__m128 *)((char *)v903 + 2);
                                                      }
                                                      while ( v904 != 0 );
                                                      if ( v905 == 0 )
                                                      {
                                                        v906 = v1371;
                                                        do
                                                        {
                                                          v907 = *v906;
                                                          *(WCHAR *)((char *)v906 + (long)(char *)v728 - (char *)v1371 + 412) = *v906;
                                                          ++v906;
                                                        }
                                                        while ( v907 != 0 );
                                                        v986 = 1;
                                                      }
                                                    }
                                                    ZwClose(v1276);
                                                  }
                                                }
                                                v902 = i20 + 1;
                                              }
                                              ZwClose(v1252);
                                            }
                                          }
                                        }
                                      }
                                      v901 = i21 + 1;
                                    }
                                  }
                                  ZwClose(v1253);
                                }
                              }
                            }
                            v900 = i18 + 1;
                          }
                        }
                      }
                    }
                  }
                  ZwClose(v1249);
                }
              }
            }
            v895 = v1190 + 1;
            v1190 = v895;
          }
          while ( v895 < v1341 );
          v751 = v1181;
        }
        v715 = v986 != 0 ? 0 : v751;
      }
      v908 = KeyValueInformation[0];
    }
    else
    {
      v908 = KeyValueInformation[0];
      v715 = -1073741801;
      if ( KeyValueInformation[0] == nullptr )
        goto LABEL_506;
    }
    ExFreePoolWithTag(v908, 0x5341534Du);
LABEL_506:
    if ( Pf != nullptr )
      ExFreePoolWithTag(Pf, 0x5341534Du);
    v830 = v1254;
    goto LABEL_509;
  }
  v987 = 0;
  v1259 = nullptr;
  RtlInitUnicodeString(&v1300, (PCWSTR)v728 + 886);
  v1267.Length = 48;
  v1267.ObjectName = &v1300;
  v1267.RootDirectory = nullptr;
  v1267.Attributes = 576;
  *(_OWORD *)&v1267.SecurityDescriptor  = (_OWORD){0};
  v715 = ZwOpenKey(&v1259, 0x20019u, &v1267);
  if ( v715 < 0 )
    goto LABEL_511;
  v909 = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x118u, 0x5341534Du);
  v910 = v909;
  Pg = v909;
  if ( byte_14002D960 == 0 && v909 != nullptr )
    RtlFillMemory(v909, 0, 0x118u);
  v911 = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x110u, 0x5341534Du);
  KeyValueInformation[0] = v911;
  if ( byte_14002D960 == 0 && v911 != nullptr )
  {
    RtlFillMemory(v911, 0, 0x110u);
    v911 = (__m128 *)KeyValueInformation[0];
  }
  if ( v910 != nullptr && v911 != nullptr )
  {
    v715 = ZwQueryKey(v1259, KeyFullInformation, v1348, 0x30u, &v1194);
    v912 = 0;
    if ( v715 >= 0 )
    {
      v1190 = 0;
      if ( v1349 != 0 )
      {
        v913 = (char *)KeyValueInformation[0];
        do
        {
          if ( ZwEnumerateKey(v1259, v912, KeyBasicInformation, Pg, 0x118u, &v1194) >= 0 )
          {
            _mm_lfence();
            if ( Pg->m128_i32[3] <= 0x100u )
            {
              RtlFillMemory(v1374, 0, 0x200u);
              RtlCopyMemory((char *)v1374, (char *)&Pg[1], Pg->m128_u32[3]);
              RtlInitUnicodeString(&v1301, (PCWSTR)v1374);
              v1250 = nullptr;
              v1267.RootDirectory = v1259;
              v1267.Length = 48;
              v1267.ObjectName = &v1301;
              v1267.Attributes = 576;
              *(_OWORD *)&v1267.SecurityDescriptor  = (_OWORD){0};
              if ( ZwOpenKey(&v1250, 0x20019u, &v1267) >= 0 )
              {
                if ( ZwQueryKey(v1250, KeyFullInformation, v1346, 0x30u, &v1194) >= 0 )
                {
                  RtlInitUnicodeString(&v1302, (PCWSTR)v728 + 928);
                  if ( ZwQueryValueKey(v1250, &v1302, KeyValuePartialInformation, v913, 0x110u, &v1194) >= 0 )
                  {
                    _mm_lfence();
                    v1179 = (ULONG)(*((ULONG *)v913 + 2));
                    if ( (unsigned int)v1179 <= 0x100 )
                    {
                      RtlFillMemory(v1377, 0, 0x200u);
                      RtlCopyMemory((char *)v1377, v913 + 12, (unsigned int)v1179);
                      v914 = v1377;
                      do
                      {
                        v915 = *(USHORT *)((char *)v914->m128_u16 + (long)(char *)(v728 + 239) - (char *)v1377);
                        v916 = v914->m128_u16[0] - v915;
                        if ( v916 != 0 )
                          break;
                        v914 = (__m128 *)((char *)v914 + 2);
                      }
                      while ( v915 != 0 );
                      if ( v916 == 0 )
                        goto LABEL_562;
                      v917 = v1377;
                      do
                      {
                        v918 = *(USHORT *)((char *)v917->m128_u16 + (long)(char *)v728 + 1930 - (char *)v1377);
                        v919 = v917->m128_u16[0] - v918;
                        if ( v919 != 0 )
                          break;
                        v917 = (__m128 *)((char *)v917 + 2);
                      }
                      while ( v918 != 0 );
                      if ( v919 == 0 )
                        goto LABEL_562;
                      v920 = v1377;
                      do
                      {
                        v921 = *(USHORT *)((char *)v920->m128_u16 + (long)(char *)v728 + 1948 - (char *)v1377);
                        v922 = v920->m128_u16[0] - v921;
                        if ( v922 != 0 )
                          break;
                        v920 = (__m128 *)((char *)v920 + 2);
                      }
                      while ( v921 != 0 );
                      if ( v922 == 0 )
                        goto LABEL_562;
                      v923 = v1377;
                      do
                      {
                        v924 = *(USHORT *)((char *)v923->m128_u16 + (long)(char *)v728 + 1964 - (char *)v1377);
                        v925 = v923->m128_u16[0] - v924;
                        if ( v925 != 0 )
                          break;
                        v923 = (__m128 *)((char *)v923 + 2);
                      }
                      while ( v924 != 0 );
                      if ( v925 == 0 )
                        goto LABEL_562;
                      v926 = v1377;
                      do
                      {
                        v927 = *(USHORT *)((char *)v926->m128_u16 + (long)(char *)v728 + 1978 - (char *)v1377);
                        v928 = v926->m128_u16[0] - v927;
                        if ( v928 != 0 )
                          break;
                        v926 = (__m128 *)((char *)v926 + 2);
                      }
                      while ( v927 != 0 );
                      if ( v928 == 0 )
                        goto LABEL_562;
                      v929 = v1377;
                      do
                      {
                        v930 = *(USHORT *)((char *)v929->m128_u16 + (long)(char *)v728 + 1994 - (char *)v1377);
                        v931 = v929->m128_u16[0] - v930;
                        if ( v931 != 0 )
                          break;
                        v929 = (__m128 *)((char *)v929 + 2);
                      }
                      while ( v930 != 0 );
                      if ( v931 == 0 )
                        goto LABEL_562;
                      v932 = v1377;
                      do
                      {
                        v933 = *(USHORT *)((char *)v932->m128_u16 + (long)(char *)v728 + 2004 - (char *)v1377);
                        v934 = v932->m128_u16[0] - v933;
                        if ( v934 != 0 )
                          break;
                        v932 = (__m128 *)((char *)v932 + 2);
                      }
                      while ( v933 != 0 );
                      if ( v934 == 0 )
                      {
LABEL_562:
                        v935 = 0;
                        for ( i18 = 0; v935 < v1347; i18 = v935 )
                        {
                          if ( ZwEnumerateKey(v1250, v935, KeyBasicInformation, Pg, 0x118u, &v1194) >= 0 )
                          {
                            _mm_lfence();
                            if ( Pg->m128_i32[3] <= 0x100u )
                            {
                              RtlFillMemory(v1374, 0, 0x200u);
                              RtlCopyMemory((char *)v1374, (char *)&Pg[1], Pg->m128_u32[3]);
                              RtlInitUnicodeString(&v1303, (PCWSTR)v1374);
                              v1267.RootDirectory = v1250;
                              v1267.Length = 48;
                              v1267.ObjectName = &v1303;
                              v1267.Attributes = 576;
                              v1260 = nullptr;
                              *(_OWORD *)&v1267.SecurityDescriptor  = (_OWORD){0};
                              if ( ZwOpenKey(&v1260, 0x20019u, &v1267) >= 0 )
                              {
                                if ( ZwQueryKey(v1260, KeyFullInformation, v1344, 0x30u, &v1194) >= 0 )
                                {
                                  v936 = 0;
                                  for ( i22 = 0; v936 < v1345; i22 = v936 )
                                  {
                                    if ( ZwEnumerateKey(v1260, v936, KeyBasicInformation, Pg, 0x118u, &v1194) >= 0 )
                                    {
                                      _mm_lfence();
                                      if ( Pg->m128_i32[3] <= 0x100u )
                                      {
                                        RtlFillMemory(v1374, 0, 0x200u);
                                        RtlCopyMemory((char *)v1374, (char *)&Pg[1], Pg->m128_u32[3]);
                                        if ( wcsncmp((const wchar_t *)v1374, (const wchar_t *)v728 + 935, 7u) == 0 )
                                        {
                                          RtlInitUnicodeString(&v1304, (PCWSTR)v1374);
                                          v1267.RootDirectory = v1260;
                                          v1267.Length = 48;
                                          v1267.ObjectName = &v1304;
                                          v1267.Attributes = 576;
                                          v1258 = nullptr;
                                          *(_OWORD *)&v1267.SecurityDescriptor  = (_OWORD){0};
                                          if ( ZwOpenKey(&v1258, 0x20019u, &v1267) >= 0 )
                                          {
                                            if ( ZwQueryKey(v1258, KeyFullInformation, v1342, 0x30u, &v1194) < 0 )
                                              break;
                                            v937 = 0;
                                            for ( i20 = 0; v937 < v1343; i20 = v937 )
                                            {
                                              if ( ZwEnumerateKey(v1258, v937, KeyBasicInformation, Pg, 0x118u, &v1194) >= 0
                                                && Pg->m128_i32[3] <= 0x100u )
                                              {
                                                _mm_lfence();
                                                RtlFillMemory(v1374, 0, 0x200u);
                                                RtlCopyMemory((char *)v1374, (char *)&Pg[1], Pg->m128_u32[3]);
                                                RtlInitUnicodeString(&v1305, (PCWSTR)v1374);
                                                v1267.RootDirectory = v1258;
                                                v1267.Length = 48;
                                                v1267.ObjectName = &v1305;
                                                v1267.Attributes = 576;
                                                v1277 = nullptr;
                                                *(_OWORD *)&v1267.SecurityDescriptor  = (_OWORD){0};
                                                if ( ZwOpenKey(&v1277, 0x20019u, &v1267) >= 0 )
                                                {
                                                  RtlInitUnicodeString(&v1306, (PCWSTR)v728 + 943);
                                                  if ( ZwQueryValueKey(
                                                         v1277,
                                                         &v1306,
                                                         KeyValuePartialInformation,
                                                         v913,
                                                         0x110u,
                                                         &v1194) >= 0
                                                    && *((ULONG *)v913 + 2) <= 0x100u )
                                                  {
                                                    _mm_lfence();
                                                    RtlFillMemory(v1381, 0, 0x200u);
                                                    RtlCopyMemory((char *)v1381, v913 + 12, *((unsigned int *)v913 + 2));
                                                    v938 = v1381;
                                                    do
                                                    {
                                                      v939 = v938[-320].m128_u16[0];
                                                      v940 = v938->m128_u16[0] - v939;
                                                      if ( v940 != 0 )
                                                        break;
                                                      v938 = (__m128 *)((char *)v938 + 2);
                                                    }
                                                    while ( v939 != 0 );
                                                    if ( v940 == 0 )
                                                    {
                                                      v941 = v1371;
                                                      do
                                                      {
                                                        v942 = *v941;
                                                        *(WCHAR *)((char *)v941 + (long)(char *)v728 - (char *)v1371 + 412) = *v941;
                                                        ++v941;
                                                      }
                                                      while ( v942 != 0 );
                                                      v987 = 1;
                                                    }
                                                  }
                                                  ZwClose(v1277);
                                                }
                                              }
                                              v937 = i20 + 1;
                                            }
                                            ZwClose(v1258);
                                          }
                                        }
                                      }
                                    }
                                    v936 = i22 + 1;
                                  }
                                }
                                ZwClose(v1260);
                              }
                            }
                          }
                          v935 = i18 + 1;
                        }
                      }
                    }
                  }
                }
                ZwClose(v1250);
              }
            }
          }
          v912 = v1190 + 1;
          v1190 = v912;
        }
        while ( v912 < v1349 );
        v751 = v1181;
      }
      v715 = v987 != 0 ? 0 : v751;
    }
    v943 = KeyValueInformation[0];
  }
  else
  {
    v943 = KeyValueInformation[0];
    v715 = -1073741801;
    if ( KeyValueInformation[0] == nullptr )
      goto LABEL_598;
  }
  ExFreePoolWithTag(v943, 0x5341534Du);
LABEL_598:
  if ( Pg != nullptr )
    ExFreePoolWithTag(Pg, 0x5341534Du);
  v830 = v1259;
  goto LABEL_509;
}


// ===== DetectBoardAndLoadVolLim @ 0x1400164f4 =====
LONGLONG DetectBoardAndLoadVolLim()
{
  LONGLONG L;  // auto-injected

  int v1; // eax
  char **v2; // r14
  char *v3; // rcx
  ULONGLONG v4; // rdx
  int v5; // ebx
  LONGLONG v6; // rdx
  _OWORD *v7; // rax
  _OWORD *v8; // rcx
  _OWORD v9; // xmm1
  _OWORD v10; // xmm0
  _OWORD v11; // xmm1
  _OWORD v12; // xmm0
  _OWORD v13; // xmm1
  _OWORD v14; // xmm0
  _OWORD v15; // xmm1
  char *v16; // r12
  LONGLONG v17; // rdi
  unsigned int v18; // r14d
  int v19; // ecx
  char v20; // r14
  wchar_t *v21; // r9
  int i; // r8d
  LONGLONG v23; // rcx
  unsigned int *v24; // r9
  LONGLONG j; // r10
  unsigned int v26; // ecx
  unsigned int v27; // edx
  LONGLONG v28; // r11
  unsigned int v29; // edi
  unsigned int v30; // esi
  unsigned int v31; // r10d
  unsigned int v32; // ebx
  unsigned int v33; // r12d
  unsigned int v34; // r13d
  unsigned int v35; // r9d
  unsigned int v36; // r15d
  unsigned int v37; // r8d
  int v38; // eax
  unsigned int v39; // ecx
  int v40; // ecx
  LONGLONG v41; // rcx
  int v42; // ebx
  int v43; // r10d
  wchar_t *v44; // r11
  char *v45; // r8
  int v46; // r9d
  LONGLONG v47; // rcx
  unsigned int *v48; // r9
  LONGLONG k; // r11
  unsigned int v50; // ecx
  unsigned int v51; // edx
  LONGLONG v52; // rdi
  unsigned int v53; // esi
  unsigned int v54; // r12d
  unsigned int v55; // r11d
  unsigned int v56; // r14d
  unsigned int v57; // r13d
  unsigned int v58; // r9d
  unsigned int v59; // r15d
  unsigned int v60; // ebx
  unsigned int v61; // r8d
  int v62; // eax
  int v63; // ecx
  LONGLONG v64; // rcx
  int v65; // r12d
  int v66; // edi
  LONGLONG v67; // rbx
  int v68; // r10d
  wchar_t *v69; // rbx
  int m; // r11d
  LONGLONG v71; // rdx
  unsigned int *v72; // r9
  LONGLONG n; // r11
  unsigned int v74; // ecx
  unsigned int v75; // edx
  LONGLONG v76; // rbx
  unsigned int v77; // edi
  unsigned int v78; // r14d
  unsigned int v79; // r11d
  unsigned int v80; // r12d
  unsigned int v81; // r13d
  unsigned int v82; // r9d
  unsigned int v83; // esi
  unsigned int v84; // r15d
  unsigned int v85; // r8d
  int v86; // eax
  int v87; // ecx
  LONGLONG v88; // rcx
  ULONG *v89; // rsi
  UCHAR *v90; // rdx
  int v91; // r8d
  LONGLONG v92; // rcx
  int v93; // eax
  LONGLONG v94; // rdx
  _OWORD *v95; // rax
  _OWORD *v96; // rcx
  _OWORD v97; // xmm1
  _OWORD v98; // xmm0
  _OWORD v99; // xmm1
  _OWORD v100; // xmm0
  _OWORD v101; // xmm1
  _OWORD v102; // xmm0
  _OWORD v103; // xmm1
  unsigned int v104; // r8d
  int *v105; // r9
  char *v106; // rdx
  int v107; // eax
  int v108; // ecx
  unsigned int *v109; // r13
  unsigned int *v110; // r9
  char *v111; // r11
  int *v112; // r10
  LONGLONG ii; // rbx
  int *v114; // r14
  LONGLONG v115; // rdx
  ULONGLONG v116; // r8
  LONGLONG v117; // r13
  ULONGLONG v118; // r8
  LONGLONG v119; // rax
  LONGLONG v120; // rsi
  LONGLONG v121; // r15
  ULONGLONG v122; // rdx
  LONGLONG v123; // rcx
  LONGLONG v124; // rax
  LONGLONG v125; // r15
  ULONGLONG v126; // rdx
  LONGLONG v127; // rdx
  int *v128; // r8
  LONGLONG jj; // r11
  LONGLONG v130; // rdx
  int *v131; // r10
  LONGLONG kk; // r12
  unsigned int *v133; // r9
  LONGLONG v134; // rdx
  int *v135; // r11
  LONGLONG v136; // r13
  ULONGLONG v137; // r8
  LONGLONG v138; // rax
  LONGLONG v139; // rsi
  LONGLONG v140; // r14
  ULONGLONG v141; // rdx
  LONGLONG v142; // rcx
  LONGLONG v143; // rax
  ULONGLONG v144; // rdx
  LONGLONG v145; // rdx
  LONGLONG v146; // r9
  int *v147; // r8
  LONGLONG mm; // r11
  LONGLONG v149; // rdx
  int *v150; // rdi
  int *v151; // r11
  LONGLONG nn; // r13
  unsigned int *v153; // r9
  LONGLONG v154; // rdx
  int *v155; // r10
  LONGLONG v156; // r12
  LONGLONG v157; // rbx
  ULONGLONG v158; // r8
  LONGLONG v159; // rax
  LONGLONG v160; // rsi
  LONGLONG v161; // r14
  ULONGLONG v162; // rdx
  LONGLONG v163; // rcx
  LONGLONG v164; // rax
  ULONGLONG v165; // rdx
  LONGLONG v166; // rdx
  LONGLONG v167; // r10
  int *v168; // r9
  LONGLONG i1; // r12
  LONGLONG v170; // rdx
  unsigned int *v171; // r9
  LONGLONG i2; // r12
  int *v173; // r11
  LONGLONG v174; // r13
  LONGLONG v175; // rbx
  ULONGLONG v176; // r8
  LONGLONG v177; // rax
  LONGLONG v178; // r14
  ULONGLONG v179; // rdx
  LONGLONG v180; // rcx
  LONGLONG v181; // rax
  ULONGLONG v182; // rdx
  LONGLONG v183; // rdx
  int *v184; // r8
  LONGLONG i3; // r11
  LONGLONG v186; // rdx
  UCHAR *v187; // rbx
  LONGLONG v188; // rcx
  unsigned int v189; // edx
  LONGLONG v190; // rdx
  int *v191; // r8
  LONGLONG v192; // rsi
  LONGLONG v193; // rdx
  int *v194; // rdx
  int v195; // ecx
  unsigned int v196; // eax
  ULONGLONG *v197; // rcx
  int v198; // ebx
  LONGLONG i4; // rdx
  char v200; // al
  unsigned int v201; // r8d
  LONGLONG v202; // rbx
  unsigned int *v203; // rdx
  LONGLONG v204; // r11
  LONGLONG v205; // r10
  wchar_t *v206; // rax
  int v207; // r9d
  int v208; // ecx
  unsigned int v209; // ebx
  char v210; // [rsp+28h] [rbp-E0h]
  int v211; // [rsp+28h] [rbp-E0h]
  char *v212; // [rsp+28h] [rbp-E0h]
  unsigned int v213; // [rsp+30h] [rbp-D8h]
  char *v214; // [rsp+38h] [rbp-D0h]
  LONGLONG v215; // [rsp+38h] [rbp-D0h]
  LONGLONG v216; // [rsp+40h] [rbp-C8h]
  LONGLONG v217; // [rsp+40h] [rbp-C8h]
  LONGLONG v218; // [rsp+48h] [rbp-C0h] BYREF
  LONGLONG v219; // [rsp+50h] [rbp-B8h]
  char *v220; // [rsp+58h] [rbp-B0h]
  char *v221; // [rsp+60h] [rbp-A8h]
  ULONG v222[64]; // [rsp+68h] [rbp-A0h] BYREF
  ULONGLONG v223[2]; // [rsp+168h] [rbp+60h] BYREF
  _OWORD v224; // [rsp+178h] [rbp+70h]
  LONGLONG v225; // [rsp+188h] [rbp+80h]
  char v226[128]; // [rsp+190h] [rbp+88h] BYREF
  UCHAR v227[40]; // [rsp+210h] [rbp+108h] BYREF
  ULONGLONG v228[2]; // [rsp+238h] [rbp+130h]
  _OWORD v229; // [rsp+248h] [rbp+140h]
  UCHAR v230[2]; // [rsp+258h] [rbp+150h] BYREF
  char v231; // [rsp+25Ah] [rbp+152h] BYREF
  char v232[29]; // [rsp+338h] [rbp+230h] BYREF
  char v233; // [rsp+355h] [rbp+24Dh] BYREF
  wchar_t v234[28]; // [rsp+358h] [rbp+250h] BYREF
  UCHAR v235[456]; // [rsp+390h] [rbp+288h] BYREF
  wchar_t Str1[9]; // [rsp+558h] [rbp+450h] BYREF
  char v237[494]; // [rsp+56Ah] [rbp+462h] BYREF

  if ( ReadSystemProductName(Str1) < 0 )
    return 0;
  if ( ReadSystemSKU(v234) < 0 )
    RtlFillMemory((__m128 *)v234, 0, 0x100u);
  if ( wcscmp(Str1, L"Snappy") == 0 )
  {
    if ( wcscmp(v234, L"sku2") == 0 || wcscmp(v234, L"sku5") == 0 )
    {
      RtlFillMemory((__m128 *)v237, 0, 0xEEu);
      wcscpy(Str1, L"Bigdaddy");
    }
    if ( wcscmp(v234, L"sku7") == 0 )
    {
      RtlFillMemory((__m128 *)&Str1[5], 0, 0xF6u);
      wcscpy(Str1, L"Alan");
    }
  }
  v218 = 0;
  v1 = AllocSofObject(&v218, L"\\SystemRoot\\system32\\DRIVERS\\intcsof3_vollim.bin");
  v2 = (char **)v218;
  v213 = 0;
  v220 = (char *)&unk_1400240D8;
  if ( v1 < 0 )
    goto LABEL_112;
  v3 = *(char **)v218;
  v221 = v3;
  if ( *(ULONG *)v3 != 1129535052 )
    goto LABEL_112;
  v4 = *(ULONGLONG *)(v218 + 8);
  v5 = 2 * *((ULONG *)v3 + 2) * (*((ULONG *)v3 + 1) + 3) + 12;
  v216 = v5;
  if ( v4 < v5 || v4 < 2 * *((ULONG *)v3 + 2) * (*((ULONG *)v3 + 1) + 3) + 268 )
    goto LABEL_112;
  v6 = 2;
  v225 = 0;
  v7 = v222;
  *(_OWORD *)v223  = *(_OWORD *)&xmmword_1400242F8;
  v224 = *(_OWORD *)&xmmword_140024308;
  v8 = &unk_140024320;
  do
  {
    v9 = v8[1];
    *v7 = *v8;
    v10 = v8[2];
    v7[1] = v9;
    v11 = v8[3];
    v7[2] = v10;
    v12 = v8[4];
    v7[3] = v11;
    v13 = v8[5];
    v7[4] = v12;
    v14 = v8[6];
    v7[5] = v13;
    v15 = v8[7];
    v8 += 8;
    v7[6] = v14;
    v7 += 8;
    *(v7 - 1) = v15;
    --v6;
  }
  while ( v6 != 0 );
  v16 = *v2;
  v17 = 64;
  if ( (unsigned int)v5 < 0x40 )
    v17 = (unsigned int)v5;
  RtlCopyMemory(v226, *v2, (unsigned int)v17);
  v18 = v5 + HIDWORD(v225);
  if ( (unsigned int)(v5 + HIDWORD(v225)) >= 0x40 )
  {
    _mm_lfence();
    v20 = v5 - v17;
    v214 = &v16[v17];
    v210 = v5 - v17;
    v219 = (ULONG)((unsigned int)(v5 - v17) >> 6);
    v21 = v234;
    for ( i = 0; i != 64; i += 4 )
    {
      v23 = i;
      *(ULONG *)v21 = (UCHAR)v226[v23 + 3]
                     | (((UCHAR)v226[v23 + 2]
                       | (((UCHAR)v226[v23 + 1] | ((UCHAR)v226[v23] << 8)) << 8)) << 8);
      v21 += 2;
    }
    v24 = (unsigned int *)v235;
    for ( j = 48; j != 0; --j )
    {
      v26 = *v24;
      v27 = *(v24 - 13);
      ++v24;
      v24[1] = *(v24 - 6)
             + *(v24 - 15)
             + ((v27 >> 3) ^ __ROR4__(v27, 7) ^ __ROR4__(v27, 18))
             + ((v26 >> 10) ^ __ROR4__(v26, 17) ^ __ROR4__(v26, 19));
    }
    v28 = 0;
    *(_OWORD *)v228 = *(_OWORD *)v223;
    v29 = v223[1];
    v30 = HIDWORD(v223[0]);
    v31 = v223[0];
    v32 = HIDWORD(v223[1]);
    v229 = v224;
    v33 = DWORD2(v224);
    v34 = DWORD1(v224);
    v35 = v224;
    v36 = HIDWORD(v224);
    do
    {
      v37 = v36
          + v222[(ULONGLONG)v28 / 2]
          + *(ULONG *)&v234[v28]
          + (v34 & v35 ^ v33 & ~v35)
          + (((v35 << 7) | (v35 >> 25)) ^ ((v35 >> 6) | (v35 << 26)) ^ ((v35 >> 11) | (v35 << 21)));
      v36 = v33;
      v33 = v34;
      v34 = v35;
      v35 = v32 + v37;
      v32 = v29;
      v28 += 2;
      v38 = v30 & v29;
      v39 = v29;
      v29 = v30;
      v40 = v30 ^ v39;
      v30 = v31;
      v31 = (v38 ^ v31 & v40)
          + (((v31 >> 2) | (v31 << 30)) ^ ((v31 << 10) | (v31 >> 22)) ^ ((v31 >> 13) | (v31 << 19)))
          + v37;
    }
    while ( v28 < 128 );
    v41 = 0;
    v228[1] = ((ULONGLONG)(ULONG)v228[1]) | ((ULONGLONG)(v32) << 32);
    v42 = v219;
    v229 = (__PAIR64__(v34, v35));
    v228[0] = __PAIR64__(v30, v31);
    v228[1] = (ULONG)(v29);
    *((ULONGLONG *)&v229 + 1) = __PAIR64__(v36, v33);
    do
    {
      *(ULONG *)((char *)v223 + (long)v41) += *(ULONG *)((char *)v228 + (long)v41);
      v41 += 4;
    }
    while ( v41 < 32 );
    v43 = 0;
    if ( v42 != 0 )
    {
      do
      {
        v44 = v234;
        v46 = 0;
        do
        {
          v47 = v46;
          v46 += 4;
          v45 = &v214[64 * v43];
          *(ULONG *)v44 = (UCHAR)v45[v47 + 3]
                         | (((UCHAR)v45[v47 + 2]
                           | ((((UCHAR)v45[v47] << 8) | (UCHAR)v45[v47 + 1]) << 8)) << 8);
          v44 += 2;
        }
        while ( v46 != 64 );
        v48 = (unsigned int *)v235;
        for ( k = 48; k != 0; --k )
        {
          v50 = *(v48 - 13);
          v51 = *v48++;
          v48[1] = *(v48 - 6)
                 + *(v48 - 15)
                 + ((v51 >> 10) ^ __ROR4__(v51, 17) ^ __ROR4__(v51, 19))
                 + ((v50 >> 3) ^ __ROR4__(v50, 7) ^ __ROR4__(v50, 18));
        }
        v52 = 0;
        *(_OWORD *)v228 = *(_OWORD *)v223;
        v53 = v223[1];
        v54 = HIDWORD(v223[0]);
        v55 = v223[0];
        v56 = HIDWORD(v223[1]);
        v229 = v224;
        v57 = DWORD2(v224);
        v58 = v224;
        v59 = DWORD1(v224);
        v60 = HIDWORD(v224);
        do
        {
          v61 = v60
              + v222[(ULONGLONG)v52 / 2]
              + *(ULONG *)&v234[v52]
              + (v58 & v59 ^ v57 & ~v58)
              + (((v58 << 7) | (v58 >> 25)) ^ ((v58 >> 6) | (v58 << 26)) ^ ((v58 >> 11) | (v58 << 21)));
          v60 = v57;
          v57 = v59;
          v59 = v58;
          v58 = v56 + v61;
          v56 = v53;
          v52 += 2;
          v62 = v53 & v54;
          v63 = v53 ^ v54;
          v53 = v54;
          v54 = v55;
          v55 = (v62 ^ v55 & v63)
              + (((v55 >> 2) | (v55 << 30)) ^ ((v55 << 10) | (v55 >> 22)) ^ ((v55 >> 13) | (v55 << 19)))
              + v61;
        }
        while ( v52 < 128 );
        v64 = 0;
        v229 = ((ULONGLONG)(ULONG)v229) | ((ULONGLONG)(v60) << 32);
        v42 = v219;
        v229 = (__PAIR64__(v59, v58));
        v228[0] = __PAIR64__(v54, v55);
        v228[1] = __PAIR64__(v56, v53);
        ((ULONG *)&v229)[2] = (v57);
        do
        {
          *(ULONG *)((char *)v223 + (long)v64) += *(ULONG *)((char *)v228 + (long)v64);
          v64 += 4;
        }
        while ( v64 < 32 );
        ++v43;
      }
      while ( v43 < v42 );
      v20 = v210;
    }
    v18 = v20 & 0x3F;
    RtlCopyMemory(v226, &v214[v42 << 6], v18);
    v19 = (v42 << 6) + v225 + 64;
    v225 = (ULONG)(v19);
  }
  else
  {
    v19 = v225;
  }
  v225 = ((ULONGLONG)(ULONG)v225) | ((ULONGLONG)(v18) << 32);
  v65 = ((v18 & 0x3F) > 0x37) + 1;
  v66 = 8 * (v19 + v18);
  v211 = v65;
  v67 = (unsigned int)(v65 << 6);
  RtlFillMemory((__m128 *)&v226[v18], 0, (v65 << 6) - v18);
  v226[HIDWORD(v225)] = 0x80;
  v226[v67 - 1] = v66;
  v226[v67 - 2] = BYTE1(v66);
  v226[v67 - 3] = BYTE2(v66);
  v68 = 0;
  v226[v67 - 4] = HIBYTE(v66);
  do
  {
    v69 = v234;
    for ( m = 0; m != 64; m += 4 )
    {
      v71 = m;
      *(ULONG *)v69 = (UCHAR)v226[64 * v68 + 3 + v71]
                     | (((UCHAR)v226[64 * v68 + 2 + v71]
                       | (((UCHAR)v226[64 * v68 + 1 + v71] | ((UCHAR)v226[64 * v68 + v71] << 8)) << 8)) << 8);
      v69 += 2;
    }
    v72 = (unsigned int *)v235;
    for ( n = 48; n != 0; --n )
    {
      v74 = *(v72 - 13);
      v75 = *v72++;
      v72[1] = *(v72 - 6)
             + *(v72 - 15)
             + ((v75 >> 10) ^ __ROR4__(v75, 17) ^ __ROR4__(v75, 19))
             + ((v74 >> 3) ^ __ROR4__(v74, 7) ^ __ROR4__(v74, 18));
    }
    v76 = 0;
    *(_OWORD *)v228 = *(_OWORD *)v223;
    v77 = v223[1];
    v78 = HIDWORD(v223[0]);
    v79 = v223[0];
    v80 = HIDWORD(v223[1]);
    v229 = v224;
    v81 = DWORD2(v224);
    v82 = v224;
    v83 = DWORD1(v224);
    v84 = HIDWORD(v224);
    do
    {
      v85 = v84
          + v222[(ULONGLONG)v76 / 2]
          + *(ULONG *)&v234[v76]
          + (v82 & v83 ^ v81 & ~v82)
          + (((v82 << 7) | (v82 >> 25)) ^ ((v82 >> 6) | (v82 << 26)) ^ ((v82 >> 11) | (v82 << 21)));
      v84 = v81;
      v81 = v83;
      v83 = v82;
      v82 = v80 + v85;
      v80 = v77;
      v76 += 2;
      v86 = v77 & v78;
      v87 = v77 ^ v78;
      v77 = v78;
      v78 = v79;
      v79 = (v86 ^ v79 & v87)
          + (((v79 >> 2) | (v79 << 30)) ^ ((v79 << 10) | (v79 >> 22)) ^ ((v79 >> 13) | (v79 << 19)))
          + v85;
    }
    while ( v76 < 128 );
    v88 = 0;
    v229 = (__PAIR64__(v83, v82));
    v228[0] = __PAIR64__(v78, v79);
    v228[1] = __PAIR64__(v80, v77);
    *((ULONGLONG *)&v229 + 1) = __PAIR64__(v84, v81);
    do
    {
      *(ULONG *)((char *)v223 + (long)v88) += *(ULONG *)((char *)v228 + (long)v88);
      v88 += 4;
    }
    while ( v88 < 32 );
    ++v68;
  }
  while ( v68 < v211 );
  v89 = v220;
  v90 = v223;
  v91 = 0;
  do
  {
    v92 = v91;
    v91 += 4;
    v227[v92 + 3] = *v90;
    v93 = *(ULONG *)v90;
    v90 += 4;
    v227[v92 + 2] = BYTE1(v93);
    v227[v92 + 1] = *(v90 - 2);
    v227[v92] = *(v90 - 1);
  }
  while ( v91 != 32 );
  v94 = 2;
  v95 = v230;
  v96 = (_OWORD *)(*(ULONGLONG *)v218 + v216);
  do
  {
    v97 = v96[1];
    *v95 = *v96;
    v98 = v96[2];
    v95[1] = v97;
    v99 = v96[3];
    v95[2] = v98;
    v100 = v96[4];
    v95[3] = v99;
    v101 = v96[5];
    v95[4] = v100;
    v102 = v96[6];
    v95[5] = v101;
    v103 = v96[7];
    v96 += 8;
    v95[6] = v102;
    v95 += 8;
    *(v95 - 1) = v103;
    --v94;
  }
  while ( v94 != 0 );
  v104 = 0;
  v105 = dword_14002E7E0;
  v106 = &v233;
  do
  {
    v107 = (UCHAR)*v106;
    ++v104;
    v108 = (UCHAR)*(v106 - 1);
    v106 -= 4;
    *v105++ = (UCHAR)v106[6] | (((UCHAR)v106[5] | ((v107 | (v108 << 8)) << 8)) << 8);
  }
  while ( v104 < 0x40 );
  v109 = v89 + 66;
  RtlFillMemory((__m128 *)&dword_14002E8E0, 0, 0x100u);
  v110 = v89 + 67;
  v111 = (char *)((char *)&dword_14002E8E0 - (char *)(v89 + 66));
  v112 = dword_14002E7E0;
  v212 = v111;
  for ( ii = 64; ii != 0; --ii )
  {
    v114 = &dword_14002E8E0;
    v115 = (unsigned int)v89[2];
    v116 = (unsigned int)*v112 * (ULONGLONG)*v109;
    v117 = (unsigned int)*v112;
    v118 = (unsigned int)dword_14002E8E0 + v116;
    v119 = (unsigned int)(v89[1] * v118);
    v120 = 63;
    v121 = (unsigned int)v119;
    v122 = (unsigned int)v118 + v119 * v115;
    do
    {
      v123 = *v110;
      v124 = *(unsigned int *)&v111[(ULONGLONG)v110++];
      v118 = v124 + v117 * v123 + HIDWORD(v118);
      v122 = (unsigned int)v118 + v121 * *(v110 - 65) + HIDWORD(v122);
      *v114++ = v122;
      --v120;
    }
    while ( v120 != 0 );
    v89 = v220;
    v125 = 64;
    v126 = HIDWORD(v118) + HIDWORD(v122);
    dword_14002E9DC = v126;
    v109 = (unsigned int *)(v220 + 264);
    if ( (v126 & 0x100000000LL) != 0 )
    {
      v127 = 0;
      v128 = &dword_14002E8E0;
      for ( jj = 64; jj != 0; --jj )
      {
        v130 = (unsigned int)*v128
             - (ULONGLONG)*(unsigned int *)((char *)v128 + (long)(char *)v89 - (char *)&dword_14002E8E0 + 8)
             + v127;
        *v128++ = v130;
        v127 = v130 >> 32;
      }
      v111 = v212;
    }
    ++v112;
    v110 = v109 + 1;
  }
  v215 = 8;
  v217 = (char *)v89 - (char *)&unk_14002E8E4;
  v219 = (char *)v89 - (char *)&unk_14002E9E4;
  do
  {
    RtlFillMemory((__m128 *)&dword_14002E9E0, 0, 0x100u);
    v131 = &dword_14002E8E0;
    for ( kk = 64; kk != 0; --kk )
    {
      v133 = (unsigned int *)&unk_14002E8E4;
      v134 = (unsigned int)v89[2];
      v135 = &dword_14002E9E0;
      v136 = (unsigned int)*v131;
      v137 = (unsigned int)dword_14002E9E0 + v136 * (unsigned int)dword_14002E8E0;
      v138 = (unsigned int)(v89[1] * v137);
      v139 = 63;
      v140 = (unsigned int)v138;
      v141 = (unsigned int)(dword_14002E9E0 + v136 * dword_14002E8E0) + v138 * v134;
      do
      {
        v142 = *v133;
        v143 = v133[64];
        ++v133;
        v137 = v143 + v136 * v142 + HIDWORD(v137);
        v141 = (unsigned int)v137 + v140 * *(unsigned int *)((char *)v133 + (long)v217 + 8) + HIDWORD(v141);
        *v135++ = v141;
        --v139;
      }
      while ( v139 != 0 );
      v89 = v220;
      v144 = HIDWORD(v137) + HIDWORD(v141);
      dword_14002EADC = v144;
      if ( (v144 & 0x100000000LL) != 0 )
      {
        v145 = 0;
        v146 = v220 - (char *)&dword_14002E9E0;
        v147 = &dword_14002E9E0;
        for ( mm = 64; mm != 0; --mm )
        {
          v149 = (unsigned int)*v147 - (ULONGLONG)*(unsigned int *)((char *)v147 + (long)v146 + 8) + v145;
          *v147++ = v149;
          v145 = v149 >> 32;
        }
      }
      ++v131;
    }
    v150 = &dword_14002E8E0;
    RtlFillMemory((__m128 *)&dword_14002E8E0, 0, 0x100u);
    v151 = &dword_14002E9E0;
    for ( nn = 64; nn != 0; --nn )
    {
      v153 = (unsigned int *)&unk_14002E9E4;
      v154 = (unsigned int)v89[2];
      v155 = &dword_14002E8E0;
      v156 = (unsigned int)*v151;
      v157 = v219;
      v158 = (unsigned int)dword_14002E8E0 + v156 * (unsigned int)dword_14002E9E0;
      v159 = (unsigned int)(v89[1] * v158);
      v160 = 63;
      v161 = (unsigned int)v159;
      v162 = (unsigned int)(dword_14002E8E0 + v156 * dword_14002E9E0) + v159 * v154;
      do
      {
        v163 = *v153;
        v164 = *(v153 - 64);
        ++v153;
        v158 = v164 + v156 * v163 + HIDWORD(v158);
        v162 = (unsigned int)v158 + v161 * *(unsigned int *)((char *)v153 + (long)v157 + 8) + HIDWORD(v162);
        *v155++ = v162;
        --v160;
      }
      while ( v160 != 0 );
      v89 = v220;
      v165 = HIDWORD(v158) + HIDWORD(v162);
      dword_14002E9DC = v165;
      if ( (v165 & 0x100000000LL) != 0 )
      {
        v166 = 0;
        v167 = v220 - (char *)&dword_14002E8E0;
        v168 = &dword_14002E8E0;
        for ( i1 = 64; i1 != 0; --i1 )
        {
          v170 = (unsigned int)*v168 - (ULONGLONG)*(unsigned int *)((char *)v168 + (long)v167 + 8) + v166;
          *v168++ = v170;
          v166 = v170 >> 32;
        }
      }
      ++v151;
    }
    --v215;
  }
  while ( v215 != 0 );
  RtlFillMemory((__m128 *)&dword_14002E9E0, 0, 0x100u);
  v171 = (unsigned int *)&unk_14002E7E4;
  for ( i2 = 64; i2 != 0; --i2 )
  {
    v173 = &dword_14002E9E0;
    v174 = (unsigned int)*v150;
    v175 = 63;
    v176 = (unsigned int)dword_14002E9E0 + v174 * (unsigned int)dword_14002E7E0[0];
    v177 = (unsigned int)(v89[1] * v176);
    v178 = (unsigned int)v177;
    v179 = (unsigned int)(dword_14002E9E0 + v174 * dword_14002E7E0[0]) + v177 * (unsigned int)v89[2];
    do
    {
      v180 = *v171;
      v181 = v171[128];
      ++v171;
      v176 = v181 + v174 * v180 + HIDWORD(v176);
      v179 = (unsigned int)v176
           + v178 * *(unsigned int *)((char *)v171 + (long)(char *)v89 - (char *)&unk_14002E7E4 + 8)
           + HIDWORD(v179);
      *v173++ = v179;
      --v175;
    }
    while ( v175 != 0 );
    v182 = HIDWORD(v176) + HIDWORD(v179);
    dword_14002EADC = v182;
    if ( (v182 & 0x100000000LL) != 0 )
    {
      v183 = 0;
      v184 = &dword_14002E9E0;
      for ( i3 = 64; i3 != 0; --i3 )
      {
        v186 = (unsigned int)*v184
             - (ULONGLONG)*(unsigned int *)((char *)v184 + (long)(char *)v89 - (char *)&dword_14002E9E0 + 8)
             + v183;
        *v184++ = v186;
        v183 = v186 >> 32;
      }
    }
    ++v150;
    v171 = (unsigned int *)&unk_14002E7E4;
  }
  v2 = (char **)v218;
  v187 = v230;
  v188 = (ULONG)(64);
  while ( 1 )
  {
    v188 = (unsigned int)(v188 - 1);
    v189 = dword_14002E7E0[v188 + 128];
    if ( v189 < v89[v188 + 2] )
      break;
    if ( v189 > v89[v188 + 2] || (ULONG)v188 == 0 )
    {
      v190 = 0;
      v191 = &dword_14002E9E0;
      v192 = (char *)v89 - (char *)&dword_14002E9E0;
      do
      {
        v193 = (unsigned int)*v191 - (ULONGLONG)*(unsigned int *)((char *)v191 + (long)v192 + 8) + v190;
        *v191++ = v193;
        v190 = v193 >> 32;
        --v125;
      }
      while ( v125 != 0 );
      break;
    }
  }
  v194 = &dword_14002EADC;
  do
  {
    v195 = *v194;
    v196 = HIBYTE(*v194--);
    *v187 = v196;
    v187[1] = BYTE2(v195);
    v187[2] = BYTE1(v195);
    v187[3] = v195;
    v187 += 4;
  }
  while ( (LONGLONG)v194 >= (LONGLONG)&dword_14002E9E0 );
  v197 = (ULONGLONG *)&v231;
  v198 = v230[0] | v230[1] ^ 1;
  for ( i4 = 202; i4 != 0; --i4 )
  {
    v200 = *(UCHAR *)v197;
    v197 = (ULONGLONG *)((char *)v197 + 1);
    v198 |= (UCHAR)~v200;
  }
  if ( (v198 | (unsigned int)RtlCompareMemory(v197, (LONGLONG)&unk_1400242E0, 0x14u)) != 0
    || (unsigned int)RtlCompareMemory((ULONGLONG *)v232, (LONGLONG)v227, 0x20u) != 0 )
  {
LABEL_112:
    v209 = -2000;
  }
  else
  {
    v201 = *((ULONG *)v221 + 2);
    if ( v201 != 0 )
    {
      v202 = v201;
      v203 = (unsigned int *)(*v2 + 12);
      v204 = 2 * *((ULONG *)v221 + 1) + 6;
      v205 = (LONGLONG)(*v2 + 16);
      do
      {
        v206 = Str1;
        do
        {
          v207 = *(wchar_t *)((char *)v206 + (long)v205 - (ULONGLONG)Str1);
          v208 = *v206 - v207;
          if ( v208 != 0 )
            break;
          ++v206;
        }
        while ( v207 != 0 );
        if ( v208 == 0 )
          v213 = *v203;
        v203 = (unsigned int *)((char *)v203 + (long)v204);
        v205 += v204;
        --v202;
      }
      while ( v202 != 0 );
    }
    v209 = v213;
  }
  if ( v2 != nullptr )
    FreeSofObject((void **)v2);
  return v209;
}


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
  if ( byte_14002D960 != 0 )
  {
    if ( PoolWithTag != nullptr )
      goto LABEL_6;
  }
  else if ( PoolWithTag != nullptr )
  {
    RtlFillMemory(PoolWithTag, 0, 0x110u);
LABEL_6:
    RtlInitUnicodeString(&ValueName, L"SystemProductName");
    v5 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, v4, 0x110u, &ResultLength);
    if ( v5 >= 0 )
    {
      if ( v4->m128_i32[2] <= 0x100u )
      {
        _mm_lfence();
        *(ULONGLONG *)a1 = 0;
        RtlCopyMemory(a1, &v4->m128_i8[12], v4->m128_u32[2]);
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
  if ( byte_14002D960 != 0 )
  {
    if ( PoolWithTag != nullptr )
      goto LABEL_6;
  }
  else if ( PoolWithTag != nullptr )
  {
    RtlFillMemory(PoolWithTag, 0, 0x110u);
LABEL_6:
    RtlInitUnicodeString(&ValueName, L"SystemSKU");
    v5 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, v4, 0x110u, &ResultLength);
    if ( v5 >= 0 )
    {
      if ( v4->m128_i32[2] <= 0x100u )
      {
        _mm_lfence();
        *(ULONGLONG *)a1 = 0;
        RtlCopyMemory(a1, &v4->m128_i8[12], v4->m128_u32[2]);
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
    RtlCopyMemory((char *)v6, Argument1, v5);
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

  v2 = HdaRegRead32(a1, 0xD4u);
  v3 = HdaRegRead32(a1, 0xC0u);
  HdaRegRead32(a1, 0xC8u);
  HdaRegRead32(a1, 0xD0u);
  v4 = 0;
  if ( v2 < 0 )
  {
    v5 = HdaRegRead32(a1, 0xE8u);
    HdaRegWrite32(a1, 0xE8u, v5 & 0xFFFFFFFD);
    v4 = 1;
    if ( ((struct CSAUDIO_CONTEXT *)a1)->u32FirmwareLoaded != 0 )
    {
      sub_140017D00(a1);
      v6 = ((struct CSAUDIO_CONTEXT *)a1)->u32PanicCode;
      if ( v6 != 0 && *(UCHAR *)(v6 + 48) == 0 )
        *(UCHAR *)(v6 + 48) = 1;
      v7 = HdaRegRead32(a1, 0xD4u);
      HdaRegWrite32(a1, 0xD4u, v7 | 0x80000000);
      v8 = HdaRegRead32(a1, 0xE8u);
      HdaRegWrite32(a1, 0xE8u, v8 | 2);
    }
  }
  if ( v3 < 0 )
  {
    if ( (v3 & 0xFFFF000) == 0xDEAD000 )
      DbgPrint("SOF firmware Paniced!!!");
    else
      sub_1400181B4(a1);
    v9 = HdaRegRead32(a1, 0xC0u);
    HdaRegWrite32(a1, 0xC0u, v9 | 0x80000000);
    v10 = HdaRegRead32(a1, 0xC4u);
    HdaRegWrite32(a1, 0xC4u, v10 | 0x80000000);
    return 1;
  }
  return v4;
}


// ===== sub_140017C58 @ 0x140017c58 =====
LONGLONG __fastcall sub_140017C58(LONGLONG a1, LONGLONG a2)
{
  sub_140017CC8(a1, ((struct CSAUDIO_CONTEXT *)a1)->f_BF8, *(ULONG *)(a2 + 16), *(char **)a2);
  HdaRegWrite32(a1, 0xD0u, 0x80000000);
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
  result = IpcSendCommand(a1, (LONGLONG)&v3, 0x20u, (int)v7, 12, 1);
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
  if ( byte_14002D960 == 0 )
    RtlFillMemory(result, 0, 0x1000u);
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
  if ( byte_14002D960 == 0 && result != nullptr )
    result = (__m128 *)RtlFillMemory(result, 0, 0x180u);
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


// ===== IpcSendCommand @ 0x140018204 =====
LONGLONG IpcSendCommand(LONGLONG a1, LONGLONG a2, ULONGLONG a3, LONGLONG a4, LONGLONG a5, char a6, ...)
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
    (*(void (__fastcall **)(LONGLONG, ULONGLONG, ULONGLONG))(qword_14002DBB8 + 2504))(
      qword_14002DBC0,
      ((struct CSAUDIO_CONTEXT *)a1)->f_C88,
      0);
    v11 = IpcSendCommandCore(a1, a2, a3, a4, a5);
    (*(void (__fastcall **)(LONGLONG, ULONGLONG))(qword_14002DBB8 + 2512))(qword_14002DBC0, ((struct CSAUDIO_CONTEXT *)a1)->f_C88);
    return v11;
  }
  else
  {
    _mm_lfence();
  }
  return result;
}


// ===== IpcSendCommandCore @ 0x1400182e8 =====
LONGLONG __fastcall IpcSendCommandCore(LONGLONG a1, LONGLONG a2, LONGLONG a3, char *a4, LONGLONG a5)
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
      RtlCopyMemory(a4, *(char **)(v6 + 8), *(ULONGLONG *)(v6 + 24));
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

  v2 = HdaRegRead32(a1, 0x4Cu);
  v3 = HdaRegRead32(a1, 0x40u);
  HdaRegRead32(a1, 0x48u);
  HdaRegRead32(a1, 0x44u);
  v4 = 0;
  if ( (v2 & 0x40000000) != 0 )
  {
    v5 = HdaRegRead32(a1, 0x50u);
    HdaRegWrite32(a1, 0x50u, v5 & 0xFFFFFFFD);
    v4 = 1;
    if ( ((struct CSAUDIO_CONTEXT *)a1)->u32FirmwareLoaded != 0 )
    {
      sub_140017D00(a1);
      v6 = ((struct CSAUDIO_CONTEXT *)a1)->u32PanicCode;
      if ( v6 != 0 && *(UCHAR *)(v6 + 48) == 0 )
        *(UCHAR *)(v6 + 48) = 1;
      v7 = HdaRegRead32(a1, 0x4Cu);
      HdaRegWrite32(a1, 0x4Cu, v7 | 0x40000000);
      v8 = HdaRegRead32(a1, 0x50u);
      HdaRegWrite32(a1, 0x50u, v8 | 2);
    }
  }
  if ( v3 < 0 )
  {
    if ( (v3 & 0xFFFF000) == 0xDEAD000 )
      DbgPrint("SOF firmware Paniced!!!");
    else
      sub_1400181B4(a1);
    v9 = HdaRegRead32(a1, 0x40u);
    HdaRegWrite32(a1, 0x40u, v9 | 0x80000000);
    v10 = HdaRegRead32(a1, 0x50u);
    HdaRegWrite32(a1, 0x50u, v10 | 1);
    return 1;
  }
  return v4;
}


// ===== sub_14001854C @ 0x14001854c =====
LONGLONG __fastcall sub_14001854C(LONGLONG a1, LONGLONG a2)
{
  sub_140017CC8(a1, ((struct CSAUDIO_CONTEXT *)a1)->f_BF8, *(ULONG *)(a2 + 16), *(char **)a2);
  HdaRegWrite32(a1, 0x48u, 0x80000000);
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
      if ( byte_14002D960 != 0 || PoolWithTag == nullptr )
      {
        ((struct CSAUDIO_CONTEXT *)a1)->pBufVolLim = PoolWithTag;
        if ( PoolWithTag == nullptr )
          return 4294967284LL;
      }
      else
      {
        RtlFillMemory(PoolWithTag, 0, v5);
        ((struct CSAUDIO_CONTEXT *)a1)->pBufVolLim = v8;
      }
      RtlCopyMemory(v8, a2, *(unsigned int *)a2);
      return 0;
    }
    if ( (unsigned int)RtlCompareMemory(v4, (LONGLONG)a2, (unsigned int)v5) == 0 )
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


// ===== HdaSetConverterFormat @ 0x1400186e4 =====
LONGLONG __fastcall HdaSetConverterFormat(LONGLONG a1, int a2, int a3)
{
  LONGLONG result; // rax
  ULONG v4[4]; // [rsp+30h] [rbp-38h] BYREF
  ULONG v5[4]; // [rsp+40h] [rbp-28h] BYREF

  v4[2] = a2;
  v4[0] = 16;
  v4[1] = 805502976;
  v4[3] = a3;
  result = IpcSendCommand(a1, (LONGLONG)v4, 0x10u, (LONGLONG)v5, 12, 0);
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
  RtlFillMemory(PoolWithTag, 0, 0x9Cu);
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
  v9 = IpcSendCommand(a1, (LONGLONG)v7, v7->m128_u32[0], (LONGLONG)v12, 20, 0);
  if ( v13 != 0 )
    v9 = -1073741438;
  ExFreePool(v7);
  return v9;
}


// ===== IpcWriteAndWait @ 0x1400188c8 =====
LONGLONG __fastcall IpcWriteAndWait(LONGLONG a1, int a2, int a3, int a4)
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
  result = IpcSendCommand(a1, (LONGLONG)v6, 0x2Cu, (LONGLONG)v11, 20, 0);
  if ( v12 != 0 )
    return 3221225858LL;
  return result;
}


// ===== IpcAllocAndSend @ 0x140018960 =====
LONGLONG __fastcall IpcAllocAndSend(LONGLONG a1, LONG a2, LONG a3, LONG a4, int a5, int a6, int a7)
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
  RtlFillMemory(PoolWithTag, 0, 0x60u);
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
  v14 = IpcSendCommand(a1, (LONGLONG)v12, 0x60u, (LONGLONG)v15, 20, 0);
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
  RtlFillMemory(PoolWithTag, 0, 0x9Cu);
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
  v10 = IpcSendCommand(a1, (LONGLONG)v8, v8->m128_u32[0], (LONGLONG)v13, 20, 0);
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
  RtlFillMemory(PoolWithTag, 0, 0x5Cu);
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
  v12 = IpcSendCommand(a1, (LONGLONG)v10, 0x5Cu, (LONGLONG)v13, 20, 0);
  if ( v14 != 0 )
    v12 = -1073741438;
  ExFreePool(v10);
  return v12;
}


// ===== IpcTransferBlock @ 0x140018d38 =====
LONGLONG __fastcall IpcTransferBlock(LONGLONG a1, int a2, int a3)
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
  RtlCopyMemory(v254, *v4, (unsigned int)v19);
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
    RtlCopyMemory(v254, &v235[v43 << 6], v22);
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
  RtlFillMemory((__m128 *)&v254[v22], 0, (v65 << 6) - v22);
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
  v103 = dword_14002EAE0;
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
  RtlFillMemory((__m128 *)&dword_14002EBE0, 0, 0x100u);
  v108 = v240 + 67;
  v109 = dword_14002EAE0;
  for ( jj = 64; jj != 0; --jj )
  {
    v111 = &dword_14002EBE0;
    v112 = (unsigned int)v87[2];
    v234 = (unsigned int)*v109;
    v113 = (unsigned int)dword_14002EBE0 + v234 * *v107;
    v114 = (unsigned int)(v87[1] * v113);
    v115 = 63;
    v116 = (unsigned int)v113 + v114 * v112;
    do
    {
      v113 = v234 * *v108
           + *(unsigned int *)((char *)v108 + (long)(char *)&dword_14002EBE0 - (char *)(v240 + 66))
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
    dword_14002ECDC = v118;
    v107 = v240 + 66;
    if ( (v118 & 0x100000000LL) != 0 )
    {
      v119 = 0;
      v120 = &dword_14002EBE0;
      for ( kk = 64; kk != 0; --kk )
      {
        v122 = (unsigned int)*v120
             - (ULONGLONG)*(unsigned int *)((char *)v120 + (long)(char *)v240 - (char *)&dword_14002EBE0 + 8)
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
    RtlFillMemory((__m128 *)&dword_14002ECE0, 0, 0x100u);
    v123 = &dword_14002EBE0;
    for ( nn = 64; nn != 0; --nn )
    {
      v125 = (unsigned int)v87[2];
      v126 = (unsigned int *)&unk_14002EBE4;
      v127 = (unsigned int)*v123;
      v128 = &dword_14002ECE0;
      v129 = (unsigned int)dword_14002ECE0 + v127 * (unsigned int)dword_14002EBE0;
      v130 = (unsigned int)(v87[1] * v129);
      v131 = 63;
      v132 = (unsigned int)(dword_14002ECE0 + v127 * dword_14002EBE0) + v130 * v125;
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
      dword_14002EDDC = v134;
      if ( (v134 & 0x100000000LL) != 0 )
      {
        v135 = 0;
        v136 = &dword_14002ECE0;
        for ( i1 = 64; i1 != 0; --i1 )
        {
          v138 = (unsigned int)*v136
               - (ULONGLONG)*(unsigned int *)((char *)v136 + (long)(char *)v240 - (char *)&dword_14002ECE0 + 8)
               + v135;
          *v136++ = v138;
          v135 = v138 >> 32;
        }
      }
      ++v123;
    }
    v139 = &dword_14002EBE0;
    RtlFillMemory((__m128 *)&dword_14002EBE0, 0, 0x100u);
    v140 = &dword_14002ECE0;
    for ( i2 = 64; i2 != 0; --i2 )
    {
      v142 = (unsigned int)v87[2];
      v143 = (unsigned int *)&unk_14002ECE4;
      v144 = (unsigned int)*v140;
      v145 = &dword_14002EBE0;
      v146 = (unsigned int)dword_14002EBE0 + v144 * (unsigned int)dword_14002ECE0;
      v147 = (unsigned int)(v87[1] * v146);
      v148 = 63;
      v149 = (unsigned int)(dword_14002EBE0 + v144 * dword_14002ECE0) + v147 * v142;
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
      dword_14002ECDC = v151;
      if ( (v151 & 0x100000000LL) != 0 )
      {
        v152 = 0;
        v153 = &dword_14002EBE0;
        for ( i3 = 64; i3 != 0; --i3 )
        {
          v155 = (unsigned int)*v153
               - (ULONGLONG)*(unsigned int *)((char *)v153 + (long)(char *)v240 - (char *)&dword_14002EBE0 + 8)
               + v152;
          *v153++ = v155;
          v152 = v155 >> 32;
        }
      }
      ++v140;
    }
  }
  RtlFillMemory((__m128 *)&dword_14002ECE0, 0, 0x100u);
  v156 = (unsigned int *)&unk_14002EAE4;
  for ( i4 = 64; i4 != 0; --i4 )
  {
    v158 = (unsigned int)*v139;
    v159 = &dword_14002ECE0;
    v160 = 63;
    v161 = (unsigned int)dword_14002ECE0 + v158 * (unsigned int)dword_14002EAE0[0];
    v162 = (unsigned int)(v240[1] * v161);
    v163 = (unsigned int)(dword_14002ECE0 + v158 * dword_14002EAE0[0]) + v162 * (unsigned int)v240[2];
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
    dword_14002EDDC = v165;
    if ( (v165 & 0x100000000LL) != 0 )
    {
      v166 = 64;
      v167 = 0;
      v168 = &dword_14002ECE0;
      do
      {
        v169 = (unsigned int)*v168
             - (ULONGLONG)*(unsigned int *)((char *)v168 + (long)(char *)v240 - (char *)&dword_14002ECE0 + 8)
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
      v174 = &dword_14002ECE0;
      for ( i5 = 64; i5 != 0; --i5 )
      {
        v176 = (unsigned int)*v174
             - (ULONGLONG)*(unsigned int *)((char *)v174 + (long)(char *)v240 - (char *)&dword_14002ECE0 + 8)
             + v173;
        *v174++ = v176;
        v173 = v176 >> 32;
      }
      break;
    }
  }
  v177 = &dword_14002EDDC;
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
  while ( (LONGLONG)v177 >= (LONGLONG)&dword_14002ECE0 );
  v180 = (ULONGLONG *)&v262;
  v181 = v261[0] | v261[1] ^ 1;
  for ( i6 = 202; i6 != 0; --i6 )
  {
    v183 = *(UCHAR *)v180;
    v180 = (ULONGLONG *)((char *)v180 + 1);
    v181 |= (UCHAR)~v183;
  }
  if ( ((unsigned int)RtlCompareMemory(v180, a1 + 24, 0x14u) | v181) != 0 )
    goto LABEL_147;
  if ( (unsigned int)RtlCompareMemory((ULONGLONG *)v263, (LONGLONG)v255, 0x20u) != 0 )
    goto LABEL_147;
  v184 = v241;
  if ( v241[4] != 3 )
    goto LABEL_147;
  if ( (v241[3] & 1) != 0 )
  {
    v185 = v241[5];
    if ( ((struct CSAUDIO_CONTEXT *)a1)->u32ChipId != v185 )
      goto LABEL_147;
    RtlFillMemory((__m128 *)v265, 0, 0x100u);
    RtlCopyMemory(v265, (char *)v241 + (long)v241[6], v241[7]);
    RtlFillMemory((__m128 *)Str1, 0, 0x200u);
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
        RtlFillMemory((__m128 *)v265, 0, 0x200u);
        RtlCopyMemory(v265, (char *)Str1, 2LL * v204);
        RtlCopyMemory(&v265[2 * v204], (char *)&Str1[v207], 2LL * (v213 - v207));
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
  RtlFillMemory(&v260, 0, 0x40u);
  RtlCopyMemory((char *)&v260, (char *)v184 + (long)v184[8], v184[9]);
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
    result = IpcSendCommand(a1, (LONGLONG)v245, 0x30u, (LONGLONG)v256, 20, 0);
    if ( LODWORD(v256[1]) != 0 )
      return 3221225858LL;
  }
  return result;
}


// ===== sub_14001A024 @ 0x14001a024 =====
LONGLONG __fastcall sub_14001A024(LONGLONG a1, unsigned int a2, unsigned int a3)
{
  __m128 *PoolWithTag; // rax
  __m128 *v7; // rdi
  unsigned int v9; // ebx
  UCHAR v10[8]; // [rsp+40h] [rbp-48h] BYREF
  int v11; // [rsp+48h] [rbp-40h]

  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x8Cu, 0x5341534Du);
  v7 = PoolWithTag;
  if ( PoolWithTag == nullptr )
    return 3221225495LL;
  RtlFillMemory(PoolWithTag, 0, 0x8Cu);
  v7->m128_i32[0] = 140;
  v7->m128_i32[1] = 805371904;
  v7[4].m128_i32[0] = 24;
  v7->m128_i32[2] = a2;
  v7->m128_i32[3] = 21;
  v7[1].m128_i32[0] = a3;
  v7[1].m128_i32[2] = 16;
  v7[1].m128_i32[3] = 36;
  v7[2].m128_i32[2] = 2;
  v7[2].m128_i32[1] = 2;
  v7[6].m128_i32[1] = 24;
  v7[6].m128_i32[2] = 4;
  *(ULONGLONG *)((char *)&v7[6].m128_u64[1] + 4) = -65280;
  *(ULONGLONG *)((char *)v7[7].m128_u64 + 4) = -4244504320LL;
  *(__m128 *)((char *)&v7[6] + v7[4].m128_u32[0] + 4) = xmmword_140024450[0];
  v9 = IpcSendCommand(a1, (LONGLONG)v7, v7->m128_u32[0], (LONGLONG)v10, 20, 0, -65280, -4244504320LL);
  if ( v11 != 0 )
    v9 = -1073741438;
  ExFreePool(v7);
  return v9;
}


// ===== sub_14001A17C @ 0x14001a17c =====
LONGLONG __fastcall sub_14001A17C(LONGLONG a1, LONG a2, LONG a3, LONG a4, int a5)
{
  __m128 *PoolWithTag; // rax
  __m128 *v10; // rdi
  unsigned int v12; // ebx
  char v13[8]; // [rsp+30h] [rbp-48h] BYREF
  int v14; // [rsp+38h] [rbp-40h]

  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x64u, 0x5341534Du);
  v10 = PoolWithTag;
  if ( PoolWithTag == nullptr )
    return 3221225495LL;
  RtlFillMemory(PoolWithTag, 0, 0x64u);
  v10->m128_i32[1] = 805371904;
  v10[2].m128_i32[1] = 2;
  v10->m128_i32[0] = 100;
  v10->m128_i32[2] = a2;
  v10->m128_i32[3] = 5;
  v10[1].m128_i32[0] = a3;
  v10[1].m128_i32[2] = 16;
  v10[1].m128_i32[3] = 36;
  v10[2].m128_i32[2] = 3 - (a5 != 4);
  v10[4].m128_i32[0] = a5;
  v10[4].m128_i32[3] = 2;
  v10[5].m128_i32[0] = 20;
  v10[3].m128_i32[0] = a4;
  v10[4].m128_i32[1] = 0;
  v10[4].m128_i32[2] = 0x10000;
  *(__m128 *)((char *)&v10[5] + 4) = xmmword_140024440[0];
  v12 = IpcSendCommand(a1, (LONGLONG)v10, 0x64u, (LONGLONG)v13, 20, 0);
  if ( v14 != 0 )
    v12 = -1073741438;
  ExFreePool(v10);
  return v12;
}


// ===== sub_14001A2B8 @ 0x14001a2b8 =====
LONGLONG __fastcall sub_14001A2B8(LONGLONG a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  unsigned int v4; // esi
  __m128 *v5; // rax
  __m128 v10; // xmm6
  __m128 *PoolWithTag; // rax
  __m128 *v12; // rdi
  unsigned int v14; // ebx
  char v15[8]; // [rsp+30h] [rbp-58h] BYREF
  int v16; // [rsp+38h] [rbp-50h]

  v4 = ((struct CSAUDIO_CONTEXT *)a1)->u32State;
  v5 = (__m128 *)&unk_140024480;
  if ( v4 < 0x3013000 )
    v5 = (__m128 *)&unk_140024470;
  v10 = *v5;
  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x94u, 0x5341534Du);
  v12 = PoolWithTag;
  if ( PoolWithTag == nullptr )
    return 3221225495LL;
  RtlFillMemory(PoolWithTag, 0, 0x94u);
  v12->m128_i32[0] = 148;
  v12[4].m128_i32[0] = 32;
  v12->m128_i32[1] = 805371904;
  v12->m128_i32[2] = a2;
  v12[1].m128_i32[0] = a3;
  v12[1].m128_i32[2] = 16;
  v12->m128_i32[3] = v4 >= 0x3013000 ? 0x16 : 0;
  v12[1].m128_i32[3] = 36;
  v12[2].m128_i32[2] = 2;
  v12[2].m128_i32[1] = 2;
  v12[3].m128_i32[0] = a4;
  *(ULONGLONG *)((char *)v12[6].m128_u64 + 4) = 1463877888;
  v12[6].m128_i32[3] = 48000;
  v12[7].m128_i32[0] = 32;
  *(ULONGLONG *)((char *)v12[7].m128_u64 + 4) = 2;
  *(ULONGLONG *)((char *)&v12[7].m128_u64[1] + 4) = 12;
  *(__m128 *)((char *)v12 + (long)v12[4].m128_u32[0] + 100) = v10;
  v14 = IpcSendCommand(a1, (LONGLONG)v12, v12->m128_u32[0], (LONGLONG)v15, 20, 0);
  if ( v16 != 0 )
    v14 = -1073741438;
  ExFreePool(v12);
  return v14;
}


// ===== HdaSetStreamFormat @ 0x14001a424 =====
LONGLONG __fastcall HdaSetStreamFormat(LONGLONG a1, int a2, int a3)
{
  int v3; // r8d
  LONGLONG result; // rax
  int v5; // [rsp+30h] [rbp-38h] BYREF
  LONGLONG v6; // [rsp+34h] [rbp-34h]
  UCHAR v7[8]; // [rsp+40h] [rbp-28h] BYREF
  int v8; // [rsp+48h] [rbp-20h]

  v6 = 805306368;
  if ( a3 != 0 )
  {
    v3 = a3 - 1;
    if ( v3 != 0 )
    {
      if ( v3 == 1 )
        v6 = (ULONG)(807469056);
    }
    else
    {
      v6 = (ULONG)(806420480);
    }
  }
  else
  {
    v6 = (ULONG)(805437440);
  }
  v6 = ((ULONGLONG)(ULONG)v6) | ((ULONGLONG)(a2) << 32);
  v5 = 12;
  result = IpcSendCommand(a1, (LONGLONG)&v5, 0xCu, (LONGLONG)v7, 12, 0);
  if ( v8 != 0 )
    return 3221225858LL;
  return result;
}


// ===== sub_14001A4BC @ 0x14001a4bc =====
LONGLONG __fastcall sub_14001A4BC(LONGLONG a1, int a2)
{
  LONGLONG result; // rax
  ULONG v3[4]; // [rsp+30h] [rbp-38h] BYREF
  ULONG v4[6]; // [rsp+40h] [rbp-28h] BYREF

  v3[1] = 1610809344;
  v3[0] = 12;
  v3[2] = a2;
  result = IpcSendCommand(a1, (LONGLONG)v3, 0xCu, (LONGLONG)v4, 20, 0);
  if ( v4[2] != 0 )
    return 3221225858LL;
  return result;
}


// ===== IpcSetStreamParams @ 0x14001a524 =====
LONGLONG __fastcall IpcSetStreamParams(LONGLONG a1, int a2)
{
  LONGLONG result; // rax
  ULONG v3[4]; // [rsp+30h] [rbp-38h] BYREF
  ULONG v4[4]; // [rsp+40h] [rbp-28h] BYREF

  v3[0] = 12;
  v3[2] = a2;
  v3[1] = 806551552;
  result = IpcSendCommand(a1, (LONGLONG)v3, 0xCu, (LONGLONG)v4, 12, 0);
  if ( v4[2] != 0 )
    return 3221225858LL;
  return result;
}


// ===== sub_14001A588 @ 0x14001a588 =====
LONGLONG __fastcall sub_14001A588(LONGLONG a1, unsigned int a2, LONGLONG a3, unsigned int a4)
{
  unsigned int v8; // r14d
  __m128 *PoolWithTag; // rax
  __m128 *v10; // rbx
  unsigned int v11; // r14d
  int v12; // r15d
  unsigned int v13; // esi
  unsigned int v14; // r12d
  unsigned int i; // edi
  unsigned int v16; // ecx
  LONGLONG v17; // [rsp+70h] [rbp+18h]

  if ( a4 < 8 )
    return 3221225507LL;
  if ( (ULONGLONG)*(unsigned int *)(a3 + 4) + 8 > a4 )
    return 2147483653LL;
  v8 = *(ULONG *)a3;
  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x180u, 0x5341534Du);
  v10 = PoolWithTag;
  if ( PoolWithTag == nullptr )
    return 3221225495LL;
  RtlFillMemory(PoolWithTag, 0, 0x180u);
  v10->m128_i32[3] = a2;
  v10[1].m128_i32[1] = v8;
  v10->m128_i32[1] = 1342373888;
  v11 = 0;
  v10[1].m128_i32[0] = 5;
  v12 = 0;
  v10[1].m128_i32[2] = 1;
  v13 = *(ULONG *)(a3 + 4) - 32;
  *(__m128 *)((char *)v10 + 92) = *(__m128 *)(a3 + 8);
  *(__m128 *)((char *)v10 + 108) = *(__m128 *)(a3 + 24);
  v17 = a3 + 40;
  v14 = (v13 + 259) / 0x104;
  (*(void (__fastcall **)(LONGLONG, ULONGLONG, ULONGLONG))(qword_14002DBB8 + 2504))(qword_14002DBC0, ((struct CSAUDIO_CONTEXT *)a1)->f_C88, 0);
  for ( i = 0; i < v14; v11 += 260 )
  {
    v16 = 260;
    v10[4].m128_i32[0] = i;
    if ( v13 < 0x104 )
      v16 = v13;
    v13 -= v16;
    v10[3].m128_i32[2] = v16;
    v10[3].m128_i32[3] = v13;
    v10->m128_i32[0] = v16 + 124;
    RtlCopyMemory(&v10[7].m128_i8[12], (char *)(v17 + v11), v16);
    v12 = IpcSendCommandCore(a1, (LONGLONG)v10, v10->m128_u32[0], (char *)v10, v10->m128_u32[0]);
    if ( v12 < 0 )
      break;
    ++i;
  }
  (*(void (__fastcall **)(LONGLONG, ULONGLONG))(qword_14002DBB8 + 2512))(qword_14002DBC0, ((struct CSAUDIO_CONTEXT *)a1)->f_C88);
  ExFreePoolWithTag(v10, 0x5341534Du);
  return (unsigned int)v12;
}


// ===== sub_14001A740 @ 0x14001a740 =====
LONGLONG __fastcall sub_14001A740(LONGLONG a1, int a2, int a3)
{
  LONGLONG result; // rax
  ULONG v4[4]; // [rsp+30h] [rbp-38h] BYREF
  ULONG v5[4]; // [rsp+40h] [rbp-28h] BYREF

  v4[0] = 12;
  v4[2] = a2;
  v4[1] = a3 != 0 ? 1610874880 : 1610940416;
  result = IpcSendCommand(a1, (LONGLONG)v4, 0xCu, (LONGLONG)v5, 12, 0);
  if ( v5[2] != 0 )
    return 3221225858LL;
  return result;
}


// ===== sub_14001A7B4 @ 0x14001a7b4 =====
LONGLONG __fastcall sub_14001A7B4(LONGLONG a1, LONG a2, ULONG a3, LONG a4)
{
  unsigned int v4; // r14d
  __m128 *PoolWithTag; // rax
  __m128 *v10; // rbx
  __m128 *v11; // rax
  __m128 *v12; // rsi
  ULONG v13; // ecx
  __m128 *v14; // rax
  unsigned int v15; // edi

  v4 = 8 * a3 + 92;
  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, v4, 0x5341534Du);
  v10 = PoolWithTag;
  if ( byte_14002D960 != 0 )
  {
    if ( PoolWithTag != nullptr )
    {
LABEL_4:
      v11 = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, v4, 0x5341534Du);
      v12 = v11;
      if ( byte_14002D960 != 0 )
      {
        if ( v11 != nullptr )
          goto LABEL_7;
      }
      else if ( v11 != nullptr )
      {
        RtlFillMemory(v11, 0, v4);
LABEL_7:
        RtlFillMemory(v10, 0, v4);
        v10->m128_i32[0] = v4;
        v10->m128_i32[1] = 1342242816;
        v13 = 0;
        v10->m128_i32[3] = a2;
        v10[1].m128_u64[0] = 1;
        v10[3].m128_i32[2] = a3;
        if ( a3 != 0 )
        {
          v14 = v10 + 6;
          do
          {
            v14[-1].m128_i32[3] = v13++;
            v14->m128_i32[0] = a4;
            v14 = (__m128 *)((char *)v14 + 8);
          }
          while ( v13 < a3 );
        }
        v15 = IpcSendCommand(a1, (LONGLONG)v10, v10->m128_u32[0], (LONGLONG)v12, v4, 0);
        if ( v12->m128_i32[2] != 0 )
          v15 = -1073741438;
        ExFreePool(v12);
        goto LABEL_13;
      }
      v15 = -1073741801;
LABEL_13:
      ExFreePool(v10);
      return v15;
    }
  }
  else if ( PoolWithTag != nullptr )
  {
    RtlFillMemory(PoolWithTag, 0, v4);
    goto LABEL_4;
  }
  return 3221225495LL;
}


// ===== ValidateValidBits @ 0x14001a918 =====
LONGLONG __fastcall ValidateValidBits(LONGLONG a1, LONGLONG a2, int a3, LONGLONG a4, LONGLONG a5)
{
  _OWORD v5; // xmm0
  _OWORD v6; // xmm1
  LONGLONG v7; // r14
  char **v8; // r8
  _OWORD *v9; // rax
  LONGLONG v10; // rdx
  _OWORD *v11; // rcx
  char *v12; // r9
  _OWORD v13; // xmm1
  _OWORD v14; // xmm0
  _OWORD v15; // xmm1
  _OWORD v16; // xmm0
  _OWORD v17; // xmm1
  _OWORD v18; // xmm0
  _OWORD v19; // xmm1
  unsigned int v20; // ebx
  LONGLONG v21; // rdi
  char *v22; // r12
  LONGLONG v23; // rsi
  unsigned int v24; // r15d
  int v25; // ecx
  int *v26; // r9
  int i; // r8d
  LONGLONG v28; // rcx
  ULONG *v29; // r9
  LONGLONG j; // r10
  LONGLONG v31; // r11
  unsigned int v32; // edi
  unsigned int v33; // r14d
  unsigned int v34; // r10d
  unsigned int v35; // r15d
  unsigned int v36; // r12d
  unsigned int v37; // r13d
  unsigned int v38; // r9d
  unsigned int v39; // ebx
  unsigned int v40; // r8d
  int v41; // eax
  unsigned int v42; // ecx
  int v43; // ecx
  LONGLONG v44; // rcx
  int v45; // ebx
  char v46; // r15
  int v47; // r10d
  int *v48; // r11
  char *v49; // r8
  int k; // r9d
  LONGLONG v51; // rcx
  ULONG *v52; // r9
  LONGLONG m; // r11
  LONGLONG v54; // rdi
  unsigned int v55; // r14d
  unsigned int v56; // r12d
  unsigned int v57; // r11d
  unsigned int v58; // r10d
  unsigned int v59; // r13d
  unsigned int v60; // r9d
  unsigned int v61; // ebx
  unsigned int v62; // r15d
  unsigned int v63; // r8d
  int v64; // eax
  int v65; // ecx
  LONGLONG v66; // rcx
  int v67; // r12d
  int v68; // edi
  LONGLONG v69; // rbx
  int v70; // r10d
  int *v71; // rbx
  int n; // r11d
  LONGLONG v73; // rdx
  ULONG *v74; // r9
  LONGLONG ii; // r11
  LONGLONG v76; // rbx
  unsigned int v77; // edi
  unsigned int v78; // r15d
  unsigned int v79; // r11d
  unsigned int v80; // r10d
  unsigned int v81; // r13d
  unsigned int v82; // r9d
  unsigned int v83; // r14d
  unsigned int v84; // r12d
  unsigned int v85; // r8d
  int v86; // eax
  int v87; // ecx
  LONGLONG v88; // rcx
  ULONG *v89; // r14
  UCHAR *v90; // rdx
  int v91; // r8d
  LONGLONG v92; // rcx
  char v93; // al
  LONGLONG v94; // rdx
  _OWORD *v95; // rcx
  _OWORD *v96; // rax
  _OWORD v97; // xmm1
  _OWORD v98; // xmm0
  _OWORD v99; // xmm1
  _OWORD v100; // xmm0
  _OWORD v101; // xmm1
  _OWORD v102; // xmm0
  _OWORD v103; // xmm1
  unsigned int v104; // r8d
  int *v105; // r9
  char *v106; // rdx
  int v107; // eax
  int v108; // ecx
  unsigned int *v109; // r15
  unsigned int *v110; // r9
  int *v111; // r10
  LONGLONG jj; // rbx
  int *v113; // r11
  LONGLONG v114; // rdi
  ULONGLONG v115; // r8
  LONGLONG v116; // r15
  ULONGLONG v117; // r8
  LONGLONG v118; // rax
  ULONGLONG v119; // rdx
  ULONGLONG v120; // rcx
  ULONGLONG v121; // rdx
  LONGLONG v122; // rdx
  int *v123; // r8
  LONGLONG kk; // r11
  LONGLONG v125; // rdx
  int *v126; // r10
  LONGLONG nn; // r15
  LONGLONG v128; // rdx
  unsigned int *v129; // r9
  LONGLONG v130; // r12
  int *v131; // r11
  ULONGLONG v132; // r8
  LONGLONG v133; // r13
  LONGLONG v134; // r14
  ULONGLONG v135; // rdx
  LONGLONG v136; // rcx
  ULONGLONG v137; // rdx
  LONGLONG v138; // rdx
  int *v139; // r8
  LONGLONG i1; // r11
  LONGLONG v141; // rdx
  int *v142; // rdi
  int *v143; // r10
  LONGLONG i2; // r15
  LONGLONG v145; // rdx
  unsigned int *v146; // r9
  LONGLONG v147; // r12
  int *v148; // r11
  ULONGLONG v149; // r8
  LONGLONG v150; // r13
  LONGLONG v151; // r14
  ULONGLONG v152; // rdx
  LONGLONG v153; // rcx
  ULONGLONG v154; // rdx
  LONGLONG v155; // rdx
  int *v156; // r8
  LONGLONG i3; // r11
  LONGLONG v158; // rdx
  unsigned int *v159; // r9
  LONGLONG i4; // r15
  LONGLONG v161; // r12
  int *v162; // r10
  LONGLONG v163; // rbx
  ULONGLONG v164; // r8
  LONGLONG v165; // r13
  ULONGLONG v166; // rdx
  LONGLONG v167; // rcx
  ULONGLONG v168; // rdx
  LONGLONG v169; // r10
  LONGLONG v170; // rdx
  int *v171; // r8
  LONGLONG v172; // rdx
  LONGLONG v173; // rcx
  UCHAR *v174; // rbx
  unsigned int v175; // edx
  LONGLONG v176; // r9
  LONGLONG v177; // rdx
  int *v178; // r8
  LONGLONG v179; // rdx
  int *v180; // rdx
  int v181; // ecx
  unsigned int v182; // eax
  UCHAR *v183; // rbx
  ULONGLONG *v184; // rcx
  int v185; // ebx
  LONGLONG i5; // rdx
  char v187; // al
  unsigned int *v188; // r14
  unsigned int v189; // edi
  ULONGLONG v190; // rbx
  ULONGLONG v191; // rcx
  int v192; // r9d
  char *v193; // rdx
  wchar_t *v194; // r8
  int v195; // r14d
  LONGLONG v196; // rax
  wchar_t *v197; // rdi
  ULONGLONG v198; // rcx
  const wchar_t *v199; // rdx
  size_t v200; // r8
  unsigned int v201; // ecx
  int v202; // r8d
  ULONGLONG v203; // rdx
  wchar_t *v204; // r9
  bool v205; // zf
  int v206; // eax
  unsigned int v207; // edx
  unsigned int v208; // r15d
  LONGLONG v209; // rax
  int v210; // r8d
  unsigned int v211; // edi
  int v212; // ecx
  wchar_t *v213; // rdx
  wchar_t v214; // r9
  unsigned int v215; // r10d
  unsigned int v216; // r11d
  int v217; // r14d
  wchar_t *v218; // rcx
  wchar_t *v219; // rax
  _OWORD *v220; // rcx
  _OWORD v221; // xmm1
  _OWORD v222; // xmm0
  _OWORD v223; // xmm1
  _OWORD v224; // xmm0
  _OWORD v225; // xmm1
  _OWORD v226; // xmm0
  _OWORD v227; // xmm1
  USHORT *v228; // rax
  int v229; // ecx
  int v230; // edx
  UCHAR *v231; // rax
  int v232; // edx
  int v233; // ecx
  USHORT v234; // cx
  SHORT v235; // ax
  LONGLONG result; // rax
  char v237; // [rsp+30h] [rbp-D0h]
  int v238; // [rsp+30h] [rbp-D0h]
  char *v239; // [rsp+38h] [rbp-C8h]
  LONGLONG mm; // [rsp+38h] [rbp-C8h]
  int v241; // [rsp+40h] [rbp-C0h]
  int v242; // [rsp+40h] [rbp-C0h]
  int v243; // [rsp+48h] [rbp-B8h]
  ULONG *v244; // [rsp+50h] [rbp-B0h]
  unsigned int *v245; // [rsp+58h] [rbp-A8h]
  __m128 v250; // [rsp+90h] [rbp-70h] BYREF
  int v251; // [rsp+A8h] [rbp-58h]
  int v252; // [rsp+B4h] [rbp-4Ch]
  int v253; // [rsp+B8h] [rbp-48h]
  int v254; // [rsp+C8h] [rbp-38h]
  int v255; // [rsp+CCh] [rbp-34h]
  int v256; // [rsp+D0h] [rbp-30h]
  int v257; // [rsp+D4h] [rbp-2Ch]
  SHORT v258; // [rsp+D8h] [rbp-28h]
  SHORT v259; // [rsp+DAh] [rbp-26h]
  SHORT v260; // [rsp+DCh] [rbp-24h]
  SHORT v261; // [rsp+DEh] [rbp-22h]
  SHORT v262; // [rsp+E4h] [rbp-1Ch]
  ULONG v263[64]; // [rsp+100h] [rbp+0h] BYREF
  ULONGLONG v264[2]; // [rsp+200h] [rbp+100h] BYREF
  _OWORD v265; // [rsp+210h] [rbp+110h]
  LONGLONG v266; // [rsp+220h] [rbp+120h]
  char v267[128]; // [rsp+228h] [rbp+128h] BYREF
  UCHAR v268[40]; // [rsp+2A8h] [rbp+1A8h] BYREF
  ULONGLONG v269[2]; // [rsp+2D0h] [rbp+1D0h] BYREF
  _OWORD v270; // [rsp+2E0h] [rbp+1E0h]
  ULONGLONG v271[2]; // [rsp+2F0h] [rbp+1F0h]
  _OWORD v272; // [rsp+300h] [rbp+200h]
  __m128 v273; // [rsp+310h] [rbp+210h] BYREF
  UCHAR v274[2]; // [rsp+350h] [rbp+250h] BYREF
  char v275; // [rsp+352h] [rbp+252h] BYREF
  char v276[29]; // [rsp+430h] [rbp+330h] BYREF
  char v277; // [rsp+44Dh] [rbp+34Dh] BYREF
  UCHAR v278[56]; // [rsp+450h] [rbp+350h] BYREF
  UCHAR v279[456]; // [rsp+488h] [rbp+388h] BYREF
  wchar_t Str1[256]; // [rsp+650h] [rbp+550h] BYREF

  v5 = *(_OWORD *)(a1 + 45);
  v6 = *(_OWORD *)(a1 + 61);
  v7 = a1 + 924 + ((struct CSAUDIO_CONTEXT *)a1)->u32TplgOffset;
  v8 = *(char ***)(a1 + 336);
  v9 = (_OWORD *)(a1 + 78);
  v10 = 2;
  v11 = v263;
  v12 = *v8;
  v244 = (ULONG *)v7;
  v245 = (unsigned int *)*v8;
  *(_OWORD *)v264 = v5;
  v266 = 0;
  v265 = v6;
  do
  {
    v13 = v9[1];
    *v11 = *v9;
    v14 = v9[2];
    v11[1] = v13;
    v15 = v9[3];
    v11[2] = v14;
    v16 = v9[4];
    v11[3] = v15;
    v17 = v9[5];
    v11[4] = v16;
    v18 = v9[6];
    v11[5] = v17;
    v19 = v9[7];
    v9 += 8;
    v11[6] = v18;
    v11 += 8;
    *(v11 - 1) = v19;
    --v10;
  }
  while ( v10 != 0 );
  v20 = *((ULONG *)v12 + 2);
  v21 = 64;
  v22 = *v8;
  if ( v20 < 0x40 )
    v21 = v20;
  RtlCopyMemory(v267, *v8, (unsigned int)v21);
  v23 = 4;
  v24 = v20 + HIDWORD(v266);
  if ( v20 + HIDWORD(v266) >= 0x40 )
  {
    _mm_lfence();
    v239 = &v22[v21];
    v237 = v20 - v21;
    v243 = (v20 - (unsigned int)v21) >> 6;
    v26 = (int *)v278;
    for ( i = 0; i != 64; i += 4 )
    {
      v28 = i;
      *v26++ = (UCHAR)v267[v28 + 3]
             | (((UCHAR)v267[v28 + 2]
               | (((UCHAR)v267[v28 + 1] | ((UCHAR)v267[v28] << 8)) << 8)) << 8);
    }
    v29 = v279;
    for ( j = 48; j != 0; --j )
    {
      v29[2] = *(v29 - 5)
             + *(v29 - 14)
             + ((*v29 >> 10) ^ __ROR4__(*v29, 17) ^ __ROR4__(*v29, 19))
             + ((*(v29 - 13) >> 3) ^ __ROR4__(*(v29 - 13), 7) ^ __ROR4__(*(v29 - 13), 18));
      ++v29;
    }
    v31 = 0;
    *(_OWORD *)v269 = *(_OWORD *)v264;
    v32 = v264[1];
    v33 = HIDWORD(v264[0]);
    v34 = v264[0];
    v35 = HIDWORD(v264[1]);
    v270 = v265;
    v36 = DWORD2(v265);
    v37 = DWORD1(v265);
    v38 = v265;
    v39 = HIDWORD(v265);
    do
    {
      v40 = v39
          + v263[v31]
          + *(ULONG *)&v278[v31 * 4]
          + (v37 & v38 ^ v36 & ~v38)
          + (((v38 << 7) | (v38 >> 25)) ^ ((v38 >> 6) | (v38 << 26)) ^ ((v38 >> 11) | (v38 << 21)));
      v39 = v36;
      v36 = v37;
      v37 = v38;
      v38 = v35 + v40;
      v35 = v32;
      ++v31;
      v41 = v33 & v32;
      v42 = v32;
      v32 = v33;
      v43 = v33 ^ v42;
      v33 = v34;
      v34 = (v41 ^ v34 & v43)
          + (((v34 >> 2) | (v34 << 30)) ^ ((v34 << 10) | (v34 >> 22)) ^ ((v34 >> 13) | (v34 << 19)))
          + v40;
    }
    while ( v31 < 64 );
    v270 = ((ULONGLONG)(ULONG)v270) | ((ULONGLONG)(v39) << 32);
    v44 = 0;
    v45 = v243;
    v269[1] = ((ULONGLONG)(ULONG)v269[1]) | ((ULONGLONG)(v35) << 32);
    v46 = v237;
    v270 = (ULONG)(v38);
    v269[0] = __PAIR64__(v33, v34);
    v269[1] = (ULONG)(v32);
    *(ULONGLONG *)((char *)&v270 + 4) = __PAIR64__(v36, v37);
    do
    {
      *(ULONG *)((char *)v264 + (long)v44) += *(ULONG *)((char *)v269 + (long)v44);
      v44 += 4;
    }
    while ( v44 < 32 );
    v47 = 0;
    v241 = 0;
    if ( v243 != 0 )
    {
      do
      {
        v48 = (int *)v278;
        for ( k = 0; k != 64; k += 4 )
        {
          v51 = k;
          v49 = &v239[64 * v47];
          *v48++ = (UCHAR)v49[v51 + 3]
                 | (((UCHAR)v49[v51 + 2]
                   | ((((UCHAR)v49[v51] << 8) | (UCHAR)v49[v51 + 1]) << 8)) << 8);
        }
        v52 = v279;
        for ( m = 48; m != 0; --m )
        {
          v52[2] = *(v52 - 5)
                 + *(v52 - 14)
                 + ((*v52 >> 10) ^ __ROR4__(*v52, 17) ^ __ROR4__(*v52, 19))
                 + ((*(v52 - 13) >> 3) ^ __ROR4__(*(v52 - 13), 7) ^ __ROR4__(*(v52 - 13), 18));
          ++v52;
        }
        v54 = 0;
        *(_OWORD *)v269 = *(_OWORD *)v264;
        v55 = v264[1];
        v56 = HIDWORD(v264[0]);
        v57 = v264[0];
        v58 = HIDWORD(v264[1]);
        v270 = v265;
        v59 = DWORD2(v265);
        v60 = v265;
        v61 = DWORD1(v265);
        v62 = HIDWORD(v265);
        do
        {
          v63 = v62
              + v263[v54]
              + *(ULONG *)&v278[v54 * 4]
              + (v60 & v61 ^ v59 & ~v60)
              + (((v60 << 7) | (v60 >> 25)) ^ ((v60 >> 6) | (v60 << 26)) ^ ((v60 >> 11) | (v60 << 21)));
          v62 = v59;
          v59 = v61;
          v61 = v60;
          v60 = v58 + v63;
          v58 = v55;
          ++v54;
          v64 = v55 & v56;
          v65 = v55 ^ v56;
          v55 = v56;
          v56 = v57;
          v57 = (v64 ^ v57 & v65)
              + (((v57 >> 2) | (v57 << 30)) ^ ((v57 << 10) | (v57 >> 22)) ^ ((v57 >> 13) | (v57 << 19)))
              + v63;
        }
        while ( v54 < 64 );
        *(ULONGLONG *)((char *)&v270 + 4) = __PAIR64__(v59, v61);
        v66 = 0;
        v45 = v243;
        v270 = (ULONG)(v60);
        v269[0] = __PAIR64__(v56, v57);
        v269[1] = __PAIR64__(v58, v55);
        v270 = ((ULONGLONG)(ULONG)v270) | ((ULONGLONG)(v62) << 32);
        do
        {
          *(ULONG *)((char *)v264 + (long)v66) += *(ULONG *)((char *)v269 + (long)v66);
          v66 += 4;
        }
        while ( v66 < 32 );
        v47 = v241 + 1;
        v241 = v47;
      }
      while ( v47 < v243 );
      v46 = v237;
    }
    v24 = v46 & 0x3F;
    RtlCopyMemory(v267, &v239[v45 << 6], v24);
    v25 = (v45 << 6) + v266 + 64;
    v266 = (ULONG)(v25);
  }
  else
  {
    v25 = v266;
  }
  v266 = ((ULONGLONG)(ULONG)v266) | ((ULONGLONG)(v24) << 32);
  v67 = ((v24 & 0x3F) > 0x37) + 1;
  v68 = 8 * (v25 + v24);
  v242 = v67;
  v69 = (unsigned int)(v67 << 6);
  RtlFillMemory((__m128 *)&v267[v24], 0, (v67 << 6) - v24);
  v267[HIDWORD(v266)] = 0x80;
  v267[v69 - 1] = v68;
  v267[v69 - 2] = BYTE1(v68);
  v70 = 0;
  v267[v69 - 3] = BYTE2(v68);
  v238 = 0;
  v267[v69 - 4] = HIBYTE(v68);
  do
  {
    v71 = (int *)v278;
    for ( n = 0; n != 64; n += 4 )
    {
      v73 = n;
      *v71++ = (UCHAR)v267[64 * v70 + 3 + v73]
             | (((UCHAR)v267[64 * v70 + 2 + v73]
               | (((UCHAR)v267[64 * v70 + 1 + v73] | ((UCHAR)v267[64 * v70 + v73] << 8)) << 8)) << 8);
    }
    v74 = v279;
    for ( ii = 48; ii != 0; --ii )
    {
      v74[2] = *(v74 - 5)
             + *(v74 - 14)
             + ((*(v74 - 13) >> 3) ^ __ROR4__(*(v74 - 13), 7) ^ __ROR4__(*(v74 - 13), 18))
             + ((*v74 >> 10) ^ __ROR4__(*v74, 17) ^ __ROR4__(*v74, 19));
      ++v74;
    }
    v76 = 0;
    *(_OWORD *)v271 = *(_OWORD *)v264;
    v77 = v264[1];
    v78 = HIDWORD(v264[0]);
    v79 = v264[0];
    v80 = HIDWORD(v264[1]);
    v272 = v265;
    v81 = DWORD2(v265);
    v82 = v265;
    v83 = DWORD1(v265);
    v84 = HIDWORD(v265);
    do
    {
      v85 = v84
          + v263[v76]
          + *(ULONG *)&v278[v76 * 4]
          + (v82 & v83 ^ v81 & ~v82)
          + (((v82 << 7) | (v82 >> 25)) ^ ((v82 >> 6) | (v82 << 26)) ^ ((v82 >> 11) | (v82 << 21)));
      v84 = v81;
      v81 = v83;
      v83 = v82;
      v82 = v80 + v85;
      v80 = v77;
      ++v76;
      v86 = v77 & v78;
      v87 = v77 ^ v78;
      v77 = v78;
      v78 = v79;
      v79 = (v86 ^ v79 & v87)
          + (((v79 >> 2) | (v79 << 30)) ^ ((v79 << 10) | (v79 >> 22)) ^ ((v79 >> 13) | (v79 << 19)))
          + v85;
    }
    while ( v76 < 64 );
    v88 = 0;
    v272 = (__PAIR64__(v83, v82));
    v271[0] = __PAIR64__(v78, v79);
    v271[1] = __PAIR64__(v80, v77);
    *((ULONGLONG *)&v272 + 1) = __PAIR64__(v84, v81);
    do
    {
      *(ULONG *)((char *)v264 + (long)v88) += *(ULONG *)((char *)v271 + (long)v88);
      v88 += 4;
    }
    while ( v88 < 32 );
    v70 = v238 + 1;
    v238 = v70;
  }
  while ( v70 < v242 );
  v89 = v244;
  v90 = v264;
  v91 = 0;
  do
  {
    v92 = v91;
    v91 += 4;
    v268[v92 + 3] = *v90;
    v268[v92 + 2] = BYTE1(*(ULONG *)v90);
    v268[v92 + 1] = v90[2];
    v93 = v90[3];
    v90 += 4;
    v268[v92] = v93;
  }
  while ( v91 != 32 );
  v94 = 2;
  v95 = (_OWORD *)((char *)v245 + (long)v245[2]);
  v96 = v274;
  do
  {
    v97 = v95[1];
    *v96 = *v95;
    v98 = v95[2];
    v96[1] = v97;
    v99 = v95[3];
    v96[2] = v98;
    v100 = v95[4];
    v96[3] = v99;
    v101 = v95[5];
    v96[4] = v100;
    v102 = v95[6];
    v96[5] = v101;
    v103 = v95[7];
    v95 += 8;
    v96[6] = v102;
    v96 += 8;
    *(v96 - 1) = v103;
    --v94;
  }
  while ( v94 != 0 );
  v104 = 0;
  v105 = dword_14002EAE0;
  v106 = &v277;
  do
  {
    ++v104;
    v107 = (UCHAR)v106[2];
    v108 = ((UCHAR)v106[1] | (((UCHAR)*v106 | ((UCHAR)*(v106 - 1) << 8)) << 8)) << 8;
    v106 -= 4;
    *v105++ = v107 | v108;
  }
  while ( v104 < 0x40 );
  v109 = v244 + 66;
  RtlFillMemory((__m128 *)&dword_14002EBE0, 0, 0x100u);
  v110 = v244 + 67;
  v111 = dword_14002EAE0;
  for ( jj = 64; jj != 0; --jj )
  {
    v113 = &dword_14002EBE0;
    v114 = 63;
    v115 = (unsigned int)*v111 * (ULONGLONG)*v109;
    v116 = (unsigned int)*v111;
    v117 = (unsigned int)dword_14002EBE0 + v115;
    v118 = (unsigned int)(v89[1] * v117);
    v119 = (unsigned int)v117 + v118 * (unsigned int)v89[2];
    do
    {
      v117 = *(unsigned int *)((char *)v110 + (long)(char *)&dword_14002EBE0 - (char *)(v244 + 66))
           + v116 * *v110
           + HIDWORD(v117);
      v120 = (unsigned int)v118 * (ULONGLONG)*(v110 - 64);
      ++v110;
      v119 = (unsigned int)v117 + v120 + HIDWORD(v119);
      *v113++ = v119;
      --v114;
    }
    while ( v114 != 0 );
    v89 = v244;
    v121 = HIDWORD(v117) + HIDWORD(v119);
    dword_14002ECDC = v121;
    v109 = v244 + 66;
    if ( (v121 & 0x100000000LL) != 0 )
    {
      v122 = 0;
      v123 = &dword_14002EBE0;
      for ( kk = 64; kk != 0; --kk )
      {
        v125 = (unsigned int)*v123
             - (ULONGLONG)*(unsigned int *)((char *)v123 + (long)(char *)v244 - (char *)&dword_14002EBE0 + 8)
             + v122;
        *v123++ = v125;
        v122 = v125 >> 32;
      }
    }
    ++v111;
    v110 = v244 + 67;
  }
  for ( mm = 8; mm != 0; --mm )
  {
    RtlFillMemory((__m128 *)&dword_14002ECE0, 0, 0x100u);
    v126 = &dword_14002EBE0;
    for ( nn = 64; nn != 0; --nn )
    {
      v128 = (unsigned int)v89[2];
      v129 = (unsigned int *)&unk_14002EBE4;
      v130 = (unsigned int)*v126;
      v131 = &dword_14002ECE0;
      v132 = (unsigned int)dword_14002ECE0 + v130 * (unsigned int)dword_14002EBE0;
      v133 = (unsigned int)(v89[1] * v132);
      v134 = 63;
      v135 = (unsigned int)(dword_14002ECE0 + v130 * dword_14002EBE0) + v133 * v128;
      do
      {
        v132 = v129[64] + v130 * *v129 + HIDWORD(v132);
        v136 = v133 * *(unsigned int *)((char *)v129++ + (long)(char *)v244 - (char *)&unk_14002EBE4 + 12);
        v135 = (unsigned int)v132 + v136 + HIDWORD(v135);
        *v131++ = v135;
        --v134;
      }
      while ( v134 != 0 );
      v89 = v244;
      v137 = HIDWORD(v132) + HIDWORD(v135);
      dword_14002EDDC = v137;
      if ( (v137 & 0x100000000LL) != 0 )
      {
        v138 = 0;
        v139 = &dword_14002ECE0;
        for ( i1 = 64; i1 != 0; --i1 )
        {
          v141 = (unsigned int)*v139
               - (ULONGLONG)*(unsigned int *)((char *)v139 + (long)(char *)v244 - (char *)&dword_14002ECE0 + 8)
               + v138;
          *v139++ = v141;
          v138 = v141 >> 32;
        }
      }
      ++v126;
    }
    v142 = &dword_14002EBE0;
    RtlFillMemory((__m128 *)&dword_14002EBE0, 0, 0x100u);
    v143 = &dword_14002ECE0;
    for ( i2 = 64; i2 != 0; --i2 )
    {
      v145 = (unsigned int)v89[2];
      v146 = (unsigned int *)&unk_14002ECE4;
      v147 = (unsigned int)*v143;
      v148 = &dword_14002EBE0;
      v149 = (unsigned int)dword_14002EBE0 + v147 * (unsigned int)dword_14002ECE0;
      v150 = (unsigned int)(v89[1] * v149);
      v151 = 63;
      v152 = (unsigned int)(dword_14002EBE0 + v147 * dword_14002ECE0) + v150 * v145;
      do
      {
        v149 = *(v146 - 64) + v147 * *v146 + HIDWORD(v149);
        v153 = v150 * *(unsigned int *)((char *)v146++ + (long)(char *)v244 - (char *)&unk_14002ECE4 + 12);
        v152 = (unsigned int)v149 + v153 + HIDWORD(v152);
        *v148++ = v152;
        --v151;
      }
      while ( v151 != 0 );
      v89 = v244;
      v154 = HIDWORD(v149) + HIDWORD(v152);
      dword_14002ECDC = v154;
      if ( (v154 & 0x100000000LL) != 0 )
      {
        v155 = 0;
        v156 = &dword_14002EBE0;
        for ( i3 = 64; i3 != 0; --i3 )
        {
          v158 = (unsigned int)*v156
               - (ULONGLONG)*(unsigned int *)((char *)v156 + (long)(char *)v244 - (char *)&dword_14002EBE0 + 8)
               + v155;
          *v156++ = v158;
          v155 = v158 >> 32;
        }
      }
      ++v143;
    }
  }
  RtlFillMemory((__m128 *)&dword_14002ECE0, 0, 0x100u);
  v159 = (unsigned int *)&unk_14002EAE4;
  for ( i4 = 64; i4 != 0; --i4 )
  {
    v161 = (unsigned int)*v142;
    v162 = &dword_14002ECE0;
    v163 = 63;
    v164 = (unsigned int)dword_14002ECE0 + v161 * (unsigned int)dword_14002EAE0[0];
    v165 = (unsigned int)(v244[1] * v164);
    v166 = (unsigned int)(dword_14002ECE0 + v161 * dword_14002EAE0[0]) + v165 * (unsigned int)v244[2];
    do
    {
      v164 = v159[128] + v161 * *v159 + HIDWORD(v164);
      v167 = v165 * *(unsigned int *)((char *)v159++ + (long)(char *)v244 - (char *)&unk_14002EAE4 + 12);
      v166 = (unsigned int)v164 + v167 + HIDWORD(v166);
      *v162++ = v166;
      --v163;
    }
    while ( v163 != 0 );
    v168 = HIDWORD(v164) + HIDWORD(v166);
    dword_14002EDDC = v168;
    if ( (v168 & 0x100000000LL) != 0 )
    {
      v169 = 64;
      v170 = 0;
      v171 = &dword_14002ECE0;
      do
      {
        v172 = (unsigned int)*v171
             - (ULONGLONG)*(unsigned int *)((char *)v171 + (long)(char *)v244 - (char *)&dword_14002ECE0 + 8)
             + v170;
        *v171++ = v172;
        v170 = v172 >> 32;
        --v169;
      }
      while ( v169 != 0 );
    }
    ++v142;
    v159 = (unsigned int *)&unk_14002EAE4;
  }
  v173 = (ULONG)(64);
  v174 = v274;
  while ( 1 )
  {
    v173 = (unsigned int)(v173 - 1);
    v175 = dword_14002EAE0[v173 + 128];
    if ( v175 < v244[v173 + 2] )
      break;
    if ( v175 > v244[v173 + 2] || (ULONG)v173 == 0 )
    {
      v176 = 64;
      v177 = 0;
      v178 = &dword_14002ECE0;
      do
      {
        v179 = (unsigned int)*v178
             - (ULONGLONG)*(unsigned int *)((char *)v178 + (long)(char *)v244 - (char *)&dword_14002ECE0 + 8)
             + v177;
        *v178++ = v179;
        v177 = v179 >> 32;
        --v176;
      }
      while ( v176 != 0 );
      break;
    }
  }
  v180 = &dword_14002EDDC;
  do
  {
    v181 = *v180;
    v182 = HIBYTE(*v180--);
    *v174 = v182;
    v183 = v174 + 1;
    *v183++ = BYTE2(v181);
    *v183++ = BYTE1(v181);
    *v183 = v181;
    v174 = v183 + 1;
  }
  while ( (LONGLONG)v180 >= (LONGLONG)&dword_14002ECE0 );
  v184 = (ULONGLONG *)&v275;
  v185 = v274[0] | v274[1] ^ 1;
  for ( i5 = 202; i5 != 0; --i5 )
  {
    v187 = *(UCHAR *)v184;
    v184 = (ULONGLONG *)((char *)v184 + 1);
    v185 |= (UCHAR)~v187;
  }
  if ( ((unsigned int)RtlCompareMemory(v184, a1 + 24, 0x14u) | v185) == 0
    && (unsigned int)RtlCompareMemory((ULONGLONG *)v276, (LONGLONG)v268, 0x20u) == 0 )
  {
    v188 = v245;
    if ( v245[4] == 3 )
    {
      if ( (v245[3] & 1) == 0 )
        goto LABEL_143;
      v189 = v245[5];
      if ( ((struct CSAUDIO_CONTEXT *)a1)->u32ChipId == v189 )
      {
        RtlFillMemory((__m128 *)v278, 0, 0x100u);
        RtlCopyMemory(v278, (char *)v245 + (long)v245[6], v245[7]);
        RtlFillMemory((__m128 *)Str1, 0, 0x200u);
        v190 = -1;
        v191 = -1;
        v192 = 0;
        do
          ++v191;
        while ( v278[v191] != 0 );
        if ( v191 != 0 )
        {
          v193 = v278;
          v194 = Str1;
          do
          {
            ++v192;
            *v194++ = *v193++;
          }
          while ( v192 < v191 );
        }
        if ( v189 == 1 )
        {
          v195 = 0;
          v196 = -1;
          do
            ++v196;
          while ( Str1[v196] != 0 );
          if ( v196 != 0 )
          {
            v197 = Str1;
            do
            {
              *v197 = towupper(*v197);
              ++v195;
              ++v197;
              v198 = -1;
              do
                ++v198;
              while ( Str1[v198] != 0 );
            }
            while ( v195 < v198 );
          }
          v199 = (const wchar_t *)(a1 + 1630);
          v200 = -1;
          do
            ++v200;
          while ( v199[v200] != 0 );
          if ( wcsncmp(Str1, v199, v200) == 0 )
          {
            v201 = 0;
            v202 = 0;
            v203 = -1;
            do
              ++v203;
            while ( Str1[v203] != 0 );
            if ( v203 != 0 )
            {
              v204 = Str1;
              do
              {
                v205 = *v204 == 92;
                v206 = v202;
                ++v204;
                if ( !v205 )
                  v206 = v201;
                ++v202;
                v201 = v206;
              }
              while ( v202 < v203 );
            }
            v207 = v201 - 1;
            v208 = v201;
            v209 = (int)(v201 - 1);
            if ( (int)(v201 - 1) > 0 )
            {
              while ( Str1[v209] != 38 )
              {
                --v207;
                if ( --v209 <= 0 )
                  goto LABEL_116;
              }
              v208 = v207 + 1;
              Str1[v207] = 92;
            }
LABEL_116:
            v210 = 0;
            v211 = 0;
            v212 = v201 + 1;
            do
              ++v190;
            while ( Str1[v190] != 0 );
            if ( v212 < v190 )
            {
              v213 = &Str1[v212];
              do
              {
                v214 = *v213;
                v215 = v211;
                v216 = v212;
                if ( *v213 == 38 )
                {
                  ++v210;
                }
                else
                {
                  v211 = v212;
                  if ( v210 == 3 )
                    break;
                }
                ++v212;
                ++v213;
                v211 = v215;
                if ( v214 != 38 )
                  v211 = v216;
              }
              while ( v212 < v190 );
            }
            v217 = 0;
            if ( (unsigned int)v190 > v211 )
            {
              v218 = &Str1[(int)v190];
              while ( *v218 != 38 )
              {
                v190 = (ULONG)(v190 - 1);
                --v218;
                if ( (unsigned int)v190 <= v211 )
                  goto LABEL_132;
              }
              v217 = v190;
            }
LABEL_132:
            RtlFillMemory((__m128 *)v278, 0, 0x200u);
            RtlCopyMemory(v278, (char *)Str1, 2LL * v208);
            RtlCopyMemory(&v278[2 * v208], (char *)&Str1[v211], 2LL * (v217 - v211));
            v219 = Str1;
            v220 = v278;
            do
            {
              v221 = v220[1];
              *(_OWORD *)v219 = *v220;
              v222 = v220[2];
              *((_OWORD *)v219 + 1) = v221;
              v223 = v220[3];
              *((_OWORD *)v219 + 2) = v222;
              v224 = v220[4];
              *((_OWORD *)v219 + 3) = v223;
              v225 = v220[5];
              *((_OWORD *)v219 + 4) = v224;
              v226 = v220[6];
              *((_OWORD *)v219 + 5) = v225;
              v227 = v220[7];
              v220 += 8;
              *((_OWORD *)v219 + 6) = v226;
              v219 += 64;
              *((_OWORD *)v219 - 1) = v227;
              --v23;
            }
            while ( v23 != 0 );
          }
          v188 = v245;
        }
        v228 = (USHORT *)(a1 + 412);
        do
        {
          v229 = *(USHORT *)((char *)&Str1[-206] + (ULONGLONG)v228 - a1);
          v230 = *v228 - v229;
          if ( v230 != 0 )
            break;
          ++v228;
        }
        while ( v229 != 0 );
        if ( v230 == 0 )
        {
LABEL_143:
          if ( (v188[3] & 2) == 0 )
            goto LABEL_144;
          RtlFillMemory(&v273, 0, 0x40u);
          RtlCopyMemory((char *)&v273, (char *)v188 + (long)v188[8], v188[9]);
          v231 = (UCHAR *)(a1 + 344);
          do
          {
            v232 = v273.m128_u8[(ULONGLONG)v231 - 344 - a1];
            v233 = *v231 - v232;
            if ( v233 != 0 )
              break;
            ++v231;
          }
          while ( v232 != 0 );
          if ( v233 == 0 )
          {
LABEL_144:
            RtlFillMemory(&v250, 0, 0x6Cu);
            v252 = (*(LONGLONG (__fastcall **)(LONGLONG, LONGLONG))(*(ULONGLONG *)a5 + 64LL))(a5, a4);
            v250.m128_u64[0] = 0x600100000000006CLL;
            v234 = *(USHORT *)(a2 + 48);
            v250.m128_i32[2] = *(ULONG *)(a2 + 36);
            v253 = *(ULONG *)(a4 + 40);
            v254 = a3;
            v260 = v234 >> 3;
            v257 = *(ULONG *)(a2 + 44);
            v259 = *(USHORT *)(a2 + 52);
            v235 = *(USHORT *)(a2 + 50) >> 3;
            v251 = 84;
            v256 = 0;
            v261 = v235;
            if ( v234 == 16 )
              goto LABEL_145;
            if ( ((v234 - 24) & 0xFFF7) != 0 )
            {
              DbgPrint("Invalid valid bits? Must be 16, 24 or 32!\n");
LABEL_145:
              v255 = 0;
              goto LABEL_149;
            }
            v255 = 2;
LABEL_149:
            v258 = *(UCHAR *)(a2 + 40);
            v262 = 1;
            result = IpcSendCommand(a1, (LONGLONG)&v250, 0x6Cu, (LONGLONG)v269, 20, 0);
            if ( LODWORD(v269[1]) != 0 )
              return 3221225858LL;
            return result;
          }
        }
      }
    }
  }
  _mm_lfence();
  return 3221225473LL;
}


// ===== sub_14001BC9C @ 0x14001bc9c =====
LONGLONG __fastcall sub_14001BC9C(
        LONGLONG a1,
        LONGLONG a2,
        LONGLONG a3,
        LONGLONG a4,
        UCHAR a5,
        int a6,
        SHORT a7)
{
  int v8; // edx
  LONGLONG result; // rax
  int v11; // ecx
  LONG v12; // r14d
  USHORT v13; // r13
  LONG v14; // r15d
  int v15; // eax
  LONG v16; // edx
  LONG v17; // r8d
  int v18; // esi
  int v19; // r8d
  int v20; // edx
  bool v21; // zf
  LONGLONG *v22; // r14
  LONGLONG v23; // r8
  LONGLONG v24; // r9
  int v25; // eax
  LONGLONG v26; // rcx
  int v27; // eax
  LONGLONG v28; // r12
  LONGLONG v29; // r15
  LONGLONG v30; // [rsp+40h] [rbp-C0h] BYREF
  int v31; // [rsp+48h] [rbp-B8h]
  int v32; // [rsp+50h] [rbp-B0h]
  int v33; // [rsp+54h] [rbp-ACh]
  LONGLONG v34; // [rsp+58h] [rbp-A8h]
  LONGLONG v35; // [rsp+60h] [rbp-A0h]
  ULONGLONG v36; // [rsp+70h] [rbp-90h] BYREF
  _OWORD v37; // [rsp+80h] [rbp-80h]
  _OWORD v38; // [rsp+90h] [rbp-70h]
  _OWORD v39; // [rsp+A0h] [rbp-60h]
  _OWORD v40; // [rsp+B0h] [rbp-50h]
  _OWORD v41; // [rsp+C0h] [rbp-40h]
  _OWORD v42; // [rsp+D0h] [rbp-30h]
  _OWORD v43; // [rsp+E0h] [rbp-20h]
  _OWORD v44; // [rsp+F0h] [rbp-10h]
  _OWORD v45; // [rsp+100h] [rbp+0h]
  _OWORD v46; // [rsp+110h] [rbp+10h]
  _OWORD v47; // [rsp+120h] [rbp+20h]
  _OWORD v48; // [rsp+130h] [rbp+30h]
  LONGLONG v49; // [rsp+140h] [rbp+40h]
  LONGLONG v50; // [rsp+150h] [rbp+50h] BYREF
  int v51; // [rsp+158h] [rbp+58h]
  ULONGLONG v52; // [rsp+160h] [rbp+60h] BYREF
  int v53; // [rsp+168h] [rbp+68h]
  int v54; // [rsp+16Ch] [rbp+6Ch]
  _OWORD v55; // [rsp+170h] [rbp+70h]
  _OWORD v56; // [rsp+180h] [rbp+80h]
  _OWORD v57; // [rsp+190h] [rbp+90h]
  _OWORD v58; // [rsp+1A0h] [rbp+A0h]
  _OWORD v59; // [rsp+1B0h] [rbp+B0h]
  _OWORD v60; // [rsp+1C0h] [rbp+C0h]
  _OWORD v61; // [rsp+1D0h] [rbp+D0h]
  _OWORD v62; // [rsp+1E0h] [rbp+E0h]
  _OWORD v63; // [rsp+1F0h] [rbp+F0h]
  _OWORD v64; // [rsp+200h] [rbp+100h]
  _OWORD v65; // [rsp+210h] [rbp+110h]
  _OWORD v66; // [rsp+220h] [rbp+120h]
  LONGLONG v67; // [rsp+230h] [rbp+130h]

  v8 = *(ULONG *)(a2 + 28);
  v34 = a4;
  v35 = a3;
  if ( *(ULONG *)(a2 + 36) != v8 - 7 )
    return 3221225485LL;
  v30 = a5;
  v11 = *(ULONG *)(32LL * a5 + a1 + 2628);
  if ( v11 == 16 )
  {
    v12 = 0;
  }
  else if ( v11 == 24 )
  {
    v12 = 1;
  }
  else
  {
    v12 = 0;
    if ( v11 == 32 )
      v12 = 2;
  }
  v13 = 32;
  switch ( a7 )
  {
    case 16:
      v13 = 16;
LABEL_16:
      v14 = 0;
      break;
    case 24:
      v14 = 1;
      break;
    case 32:
      v14 = 2;
      break;
    default:
      v13 = 16;
      goto LABEL_16;
  }
  if ( ((struct CSAUDIO_CONTEXT *)a1)->u32State >= 0x3013000u )
  {
    result = IpcTransferBlock(a1, v8, *(ULONG *)(a2 + 20));
    if ( (int)result < 0 )
      goto LABEL_19;
  }
  v15 = *(UCHAR *)(a2 + 17);
  v16 = *(ULONG *)(a2 + 36) + 6;
  v17 = *(ULONG *)(a2 + 20);
  v33 = a5;
  v18 = IpcAllocAndSend(a1, v16, v17, v12, v15, a5, 1);
  if ( v18 >= 0 )
  {
    _mm_lfence();
    v18 = IpcWriteAndWait(a1, *(ULONG *)(a2 + 36) + 5, *(ULONG *)(a2 + 20), 5120);
    if ( v18 < 0 )
    {
LABEL_54:
      _mm_lfence();
      HdaSetStreamFormat(a1, *(ULONG *)(a2 + 36) + 6, 0);
      goto LABEL_55;
    }
    _mm_lfence();
    v19 = *(ULONG *)(a2 + 20);
    v20 = *(ULONG *)(a2 + 36) + 4;
    v32 = 768 * (v13 >> 4);
    v18 = IpcWriteAndWait(a1, v20, v19, v32);
    if ( v18 < 0 )
    {
LABEL_53:
      _mm_lfence();
      HdaSetStreamFormat(a1, *(ULONG *)(a2 + 36) + 5, 2);
      goto LABEL_54;
    }
    _mm_lfence();
    v18 = IpcWriteAndWait(a1, *(ULONG *)(a2 + 36) + 3, *(ULONG *)(a2 + 20), v32);
    if ( v18 < 0 )
    {
LABEL_52:
      _mm_lfence();
      HdaSetStreamFormat(a1, *(ULONG *)(a2 + 36) + 4, 2);
      goto LABEL_53;
    }
    _mm_lfence();
    v18 = sub_140018758(a1, *(ULONG *)(a2 + 36) + 2, *(ULONG *)(a2 + 20));
    if ( v18 < 0 )
    {
LABEL_51:
      _mm_lfence();
      HdaSetStreamFormat(a1, *(ULONG *)(a2 + 36) + 3, 2);
      goto LABEL_52;
    }
    _mm_lfence();
    v18 = sub_14001A17C(a1, *(ULONG *)(a2 + 36) + 1, *(ULONG *)(a2 + 20), v12, 2);
    if ( v18 < 0 )
    {
LABEL_50:
      _mm_lfence();
      HdaSetStreamFormat(a1, *(ULONG *)(a2 + 36) + 2, 0);
      goto LABEL_51;
    }
    _mm_lfence();
    v18 = sub_14001A7B4(a1, *(ULONG *)(a2 + 36) + 1, 2u, a6);
    if ( v18 < 0
      || (_mm_lfence(),
          (v18 = sub_140018C10(a1, *(ULONG *)(a2 + 36), *(ULONG *)(a2 + 20), v14, *(UCHAR *)(a2 + 17))) < 0) )
    {
LABEL_49:
      _mm_lfence();
      HdaSetStreamFormat(a1, *(ULONG *)(a2 + 36) + 1, 0);
      goto LABEL_50;
    }
    _mm_lfence();
    v18 = HdaSetConverterFormat(a1, *(ULONG *)(a2 + 36) + 5, *(ULONG *)(a2 + 36) + 6);
    if ( v18 >= 0 )
    {
      _mm_lfence();
      v18 = HdaSetConverterFormat(a1, *(ULONG *)(a2 + 36) + 2, *(ULONG *)(a2 + 36) + 5);
      if ( v18 >= 0 )
      {
        _mm_lfence();
        v18 = HdaSetConverterFormat(a1, *(ULONG *)(a2 + 36) + 4, *(ULONG *)(a2 + 36) + 2);
        if ( v18 >= 0 )
        {
          _mm_lfence();
          v18 = HdaSetConverterFormat(a1, *(ULONG *)(a2 + 36) + 1, *(ULONG *)(a2 + 36) + 4);
          if ( v18 >= 0 )
          {
            _mm_lfence();
            v18 = HdaSetConverterFormat(a1, *(ULONG *)(a2 + 36) + 3, *(ULONG *)(a2 + 36) + 1);
            if ( v18 >= 0 )
            {
              _mm_lfence();
              v18 = HdaSetConverterFormat(a1, *(ULONG *)(a2 + 36), *(ULONG *)(a2 + 36) + 3);
              if ( v18 >= 0 )
              {
                if ( ((struct CSAUDIO_CONTEXT *)a1)->u32State >= 0x3013000u
                  || (_mm_lfence(), (v18 = IpcTransferBlock(a1, *(ULONG *)(a2 + 28), *(ULONG *)(a2 + 20))) >= 0) )
                {
                  _mm_lfence();
                  v18 = IpcSetStreamParams(a1, *(ULONG *)(a2 + 28));
                  if ( v18 < 0 )
                  {
LABEL_46:
                    if ( ((struct CSAUDIO_CONTEXT *)a1)->u32State < 0x3013000u )
                    {
                      _mm_lfence();
                      HdaSetStreamFormat(a1, *(ULONG *)(a2 + 28), 1);
                    }
                    goto LABEL_48;
                  }
                  _mm_lfence();
                  v36 = (ULONG)(0);
                  RtlFillMemory((__m128 *)((char *)&v36 + 4), 0, 0xD4u);
                  v52 = v36;
                  v55 = v37;
                  v56 = v38;
                  v57 = v39;
                  v58 = v40;
                  v59 = v41;
                  v60 = v42;
                  v61 = v43;
                  v62 = v44;
                  v63 = v45;
                  v64 = v46;
                  v65 = v47;
                  v66 = v48;
                  v67 = v49;
                  v54 = v33;
                  v53 = 1;
                  ((UCHAR *)&v55)[3] = (1);
                  v59 = ((ULONGLONG)(ULONG)v59) | ((ULONGLONG)(1) << 32);
                  v55 = (USHORT)(*(USHORT *)(32 * (v30 + 82) + a1) | 0x4000);
                  ((USHORT *)&v57)[5] = (((struct CSAUDIO_CONTEXT *)a1)->u16CodecId);
                  v57 = ((ULONGLONG)(ULONG)v57) | ((ULONGLONG)(((struct CSAUDIO_CONTEXT *)a1)->u32SampleRate) << 32);
                  *(ULONGLONG *)((char *)&v58 + 4) = *(ULONGLONG *)(32 * v30 + a1 + 2604);
                  v58 = ((ULONGLONG)(ULONG)v58) | ((ULONGLONG)(*(ULONG *)(32 * v30 + a1 + 2616)) << 32);
                  v59 = (ULONG)(*(ULONG *)(32 * v30 + a1 + 2620));
                  ((ULONG *)&v59)[1] = (*(ULONG *)(32 * v30 + a1 + 2628));
                  ((USHORT *)&v59)[4] = (*(USHORT *)(32 * v30 + a1 + 2612));
                  v50 = 0;
                  v51 = 0;
                  v52 = 0x80010000000000D8uLL;
                  v58 = (ULONG)(48000);
                  v18 = IpcSendCommand(a1, (LONGLONG)&v52, 0xD8u, (LONGLONG)&v50, 12, 0);
                  if ( v18 >= 0 && v51 == 0 )
                  {
                    v21 = *(UCHAR *)(a2 + 17) == 0;
                    v22 = (LONGLONG *)(a2 + 8);
                    v23 = a2 + 8;
                    *(USHORT *)(a2 + 50) = v13;
                    *(USHORT *)(a2 + 52) = 2;
                    v24 = a2 + 40;
                    *(ULONG *)(a2 + 44) = 48000;
                    *(USHORT *)(a2 + 48) = a7;
                    _mm_lfence();
                    v25 = *(ULONG *)(a2 + 52);
                    v26 = ((struct CSAUDIO_CONTEXT *)a1)->pIpcWindow;
                    v30 = *(ULONGLONG *)(a2 + 44);
                    v31 = v25;
                    v27 = v21
                        ? (*(LONGLONG (__fastcall **)(LONGLONG, LONGLONG *, LONGLONG, LONGLONG))(a1 + 2224))(
                            v26,
                            &v30,
                            v23,
                            v24)
                        : (*(ULONGLONG (__fastcall **)(LONGLONG, LONGLONG *, LONGLONG, LONGLONG))(a1 + 2232))(
                            v26,
                            &v30,
                            v23,
                            v24);
                    v18 = v27;
                    if ( v27 >= 0 )
                    {
                      _mm_lfence();
                      v28 = v34;
                      v29 = v35;
                      v18 = sub_140002438(a1, *v22, v35, v34);
                      if ( v18 >= 0 )
                      {
                        _mm_lfence();
                        result = ValidateValidBits(a1, a2, *(UCHAR *)(a2 + 17), v29, v28);
                        v18 = result;
                        if ( (int)result >= 0 )
                        {
LABEL_19:
                          _mm_lfence();
                          return result;
                        }
                      }
                      _mm_lfence();
                      (*(void (__fastcall **)(ULONGLONG, LONGLONG))(a1 + 2240))(((struct CSAUDIO_CONTEXT *)a1)->pIpcWindow, *v22);
                      goto LABEL_46;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LABEL_48:
    _mm_lfence();
    HdaSetStreamFormat(a1, *(ULONG *)(a2 + 36), 0);
    goto LABEL_49;
  }
LABEL_55:
  if ( ((struct CSAUDIO_CONTEXT *)a1)->u32State >= 0x3013000u )
    HdaSetStreamFormat(a1, *(ULONG *)(a2 + 28), 1);
  return (unsigned int)v18;
}


// ===== sub_14001C328 @ 0x14001c328 =====
LONGLONG __fastcall sub_14001C328(
        LONGLONG a1,
        LONGLONG a2,
        LONGLONG a3,
        LONGLONG a4,
        UCHAR a5,
        int a6,
        SHORT a7)
{
  int v8; // edx
  LONGLONG result; // rax
  int v11; // ecx
  LONG v12; // r14d
  USHORT v13; // r12
  ULONG v14; // r15d
  int v15; // eax
  LONG v16; // edx
  LONG v17; // r8d
  int v18; // esi
  int v19; // r12d
  LONGLONG v20; // r9
  bool v21; // zf
  LONGLONG *v22; // r14
  LONGLONG v23; // r8
  int v24; // eax
  LONGLONG v25; // rcx
  int v26; // eax
  LONGLONG v27; // r12
  LONGLONG v28; // r15
  SHORT v29; // [rsp+40h] [rbp-C0h]
  LONGLONG v30; // [rsp+50h] [rbp-B0h] BYREF
  int v31; // [rsp+58h] [rbp-A8h]
  int v32; // [rsp+60h] [rbp-A0h]
  LONGLONG v33; // [rsp+68h] [rbp-98h]
  LONGLONG v34; // [rsp+70h] [rbp-90h]
  int v35; // [rsp+80h] [rbp-80h]
  ULONG v36[55]; // [rsp+84h] [rbp-7Ch] BYREF
  LONGLONG v37; // [rsp+160h] [rbp+60h] BYREF
  int v38; // [rsp+168h] [rbp+68h]
  ULONG v39[4]; // [rsp+170h] [rbp+70h] BYREF
  _OWORD v40; // [rsp+180h] [rbp+80h]
  _OWORD v41; // [rsp+190h] [rbp+90h]
  _OWORD v42; // [rsp+1A0h] [rbp+A0h]
  _OWORD v43; // [rsp+1B0h] [rbp+B0h]
  _OWORD v44; // [rsp+1C0h] [rbp+C0h]
  _OWORD v45; // [rsp+1D0h] [rbp+D0h]
  _OWORD v46; // [rsp+1E0h] [rbp+E0h]
  _OWORD v47; // [rsp+1F0h] [rbp+F0h]
  _OWORD v48; // [rsp+200h] [rbp+100h]
  _OWORD v49; // [rsp+210h] [rbp+110h]
  _OWORD v50; // [rsp+220h] [rbp+120h]
  _OWORD v51; // [rsp+230h] [rbp+130h]
  LONGLONG v52; // [rsp+240h] [rbp+140h]

  v8 = *(ULONG *)(a2 + 28);
  v33 = a4;
  v34 = a3;
  if ( *(ULONG *)(a2 + 36) != v8 - 9 )
    return 3221225485LL;
  v30 = a5;
  v11 = *(ULONG *)(32LL * a5 + a1 + 2628);
  if ( v11 == 16 )
  {
    v12 = 0;
  }
  else if ( v11 == 24 )
  {
    v12 = 1;
  }
  else
  {
    v12 = 0;
    if ( v11 == 32 )
      v12 = 2;
  }
  v13 = 32;
  if ( a7 == 16 )
    v13 = 16;
  v29 = v13;
  if ( a7 == 16 )
    goto LABEL_17;
  if ( a7 != 24 )
  {
    if ( a7 == 32 )
    {
      v14 = 2;
      goto LABEL_18;
    }
    v13 = 16;
    v29 = 16;
LABEL_17:
    v14 = 0;
    goto LABEL_18;
  }
  v14 = 1;
LABEL_18:
  if ( ((struct CSAUDIO_CONTEXT *)a1)->u32State >= 0x3013000u )
  {
    result = IpcTransferBlock(a1, v8, *(ULONG *)(a2 + 20));
    if ( (int)result < 0 )
      goto LABEL_20;
  }
  v15 = *(UCHAR *)(a2 + 17);
  v16 = *(ULONG *)(a2 + 36) + 8;
  v17 = *(ULONG *)(a2 + 20);
  v32 = a5;
  v18 = IpcAllocAndSend(a1, v16, v17, v12, v15, a5, 1);
  if ( v18 >= 0 )
  {
    _mm_lfence();
    v18 = IpcWriteAndWait(a1, *(ULONG *)(a2 + 36) + 7, *(ULONG *)(a2 + 20), 5120);
    if ( v18 < 0 )
    {
LABEL_62:
      _mm_lfence();
      HdaSetStreamFormat(a1, *(ULONG *)(a2 + 36) + 8, 0);
      goto LABEL_63;
    }
    _mm_lfence();
    v19 = 768 * (v13 >> 4);
    v18 = IpcWriteAndWait(a1, *(ULONG *)(a2 + 36) + 6, *(ULONG *)(a2 + 20), v19);
    if ( v18 < 0 )
    {
LABEL_61:
      _mm_lfence();
      HdaSetStreamFormat(a1, *(ULONG *)(a2 + 36) + 7, 2);
      goto LABEL_62;
    }
    _mm_lfence();
    v18 = IpcWriteAndWait(a1, *(ULONG *)(a2 + 36) + 5, *(ULONG *)(a2 + 20), v19);
    if ( v18 < 0 )
    {
LABEL_60:
      _mm_lfence();
      HdaSetStreamFormat(a1, *(ULONG *)(a2 + 36) + 6, 2);
      goto LABEL_61;
    }
    _mm_lfence();
    v18 = IpcWriteAndWait(a1, *(ULONG *)(a2 + 36) + 4, *(ULONG *)(a2 + 20), v19);
    if ( v18 < 0 )
    {
LABEL_59:
      _mm_lfence();
      HdaSetStreamFormat(a1, *(ULONG *)(a2 + 36) + 5, 2);
      goto LABEL_60;
    }
    _mm_lfence();
    v18 = sub_140018758(a1, *(ULONG *)(a2 + 36) + 3, *(ULONG *)(a2 + 20));
    if ( v18 < 0 )
    {
LABEL_58:
      _mm_lfence();
      HdaSetStreamFormat(a1, *(ULONG *)(a2 + 36) + 4, 2);
      goto LABEL_59;
    }
    _mm_lfence();
    v18 = sub_14001A17C(a1, *(ULONG *)(a2 + 36) + 2, *(ULONG *)(a2 + 20), v12, 2);
    if ( v18 < 0 )
    {
LABEL_57:
      _mm_lfence();
      HdaSetStreamFormat(a1, *(ULONG *)(a2 + 36) + 3, 0);
      goto LABEL_58;
    }
    _mm_lfence();
    v18 = sub_14001A7B4(a1, *(ULONG *)(a2 + 36) + 2, 2u, a6);
    if ( v18 < 0 || (_mm_lfence(), (v18 = sub_14001A2B8(a1, *(ULONG *)(a2 + 36) + 1, *(ULONG *)(a2 + 20), v14)) < 0) )
    {
LABEL_56:
      _mm_lfence();
      HdaSetStreamFormat(a1, *(ULONG *)(a2 + 36) + 2, 0);
      goto LABEL_57;
    }
    _mm_lfence();
    v18 = sub_140018C10(a1, *(ULONG *)(a2 + 36), *(ULONG *)(a2 + 20), v14, *(UCHAR *)(a2 + 17));
    if ( v18 < 0 )
    {
LABEL_55:
      _mm_lfence();
      HdaSetStreamFormat(a1, *(ULONG *)(a2 + 36) + 1, 0);
      goto LABEL_56;
    }
    _mm_lfence();
    v18 = HdaSetConverterFormat(a1, *(ULONG *)(a2 + 36) + 7, *(ULONG *)(a2 + 36) + 8);
    if ( v18 >= 0 )
    {
      _mm_lfence();
      v18 = HdaSetConverterFormat(a1, *(ULONG *)(a2 + 36) + 3, *(ULONG *)(a2 + 36) + 7);
      if ( v18 >= 0 )
      {
        _mm_lfence();
        v18 = HdaSetConverterFormat(a1, *(ULONG *)(a2 + 36) + 6, *(ULONG *)(a2 + 36) + 3);
        if ( v18 >= 0 )
        {
          _mm_lfence();
          v18 = HdaSetConverterFormat(a1, *(ULONG *)(a2 + 36) + 2, *(ULONG *)(a2 + 36) + 6);
          if ( v18 >= 0 )
          {
            _mm_lfence();
            v18 = HdaSetConverterFormat(a1, *(ULONG *)(a2 + 36) + 5, *(ULONG *)(a2 + 36) + 2);
            if ( v18 >= 0 )
            {
              _mm_lfence();
              v18 = HdaSetConverterFormat(a1, *(ULONG *)(a2 + 36) + 1, *(ULONG *)(a2 + 36) + 5);
              if ( v18 >= 0 )
              {
                _mm_lfence();
                v18 = HdaSetConverterFormat(a1, *(ULONG *)(a2 + 36) + 4, *(ULONG *)(a2 + 36) + 1);
                if ( v18 >= 0 )
                {
                  _mm_lfence();
                  v18 = HdaSetConverterFormat(a1, *(ULONG *)(a2 + 36), *(ULONG *)(a2 + 36) + 4);
                  if ( v18 >= 0 )
                  {
                    if ( ((struct CSAUDIO_CONTEXT *)a1)->u32State >= 0x3013000u
                      || (_mm_lfence(), (v18 = IpcTransferBlock(a1, *(ULONG *)(a2 + 28), *(ULONG *)(a2 + 20))) >= 0) )
                    {
                      _mm_lfence();
                      v18 = IpcSetStreamParams(a1, *(ULONG *)(a2 + 28));
                      if ( v18 < 0 || (_mm_lfence(), (v18 = WarnWavesParamsMissing(a1, *(ULONG *)(a2 + 36) + 1, 0)) < 0) )
                      {
LABEL_52:
                        if ( ((struct CSAUDIO_CONTEXT *)a1)->u32State < 0x3013000u )
                        {
                          _mm_lfence();
                          HdaSetStreamFormat(a1, *(ULONG *)(a2 + 28), 1);
                        }
                        goto LABEL_54;
                      }
                      _mm_lfence();
                      v35 = 0;
                      RtlFillMemory((__m128 *)v36, 0, 0xD4u);
                      v40 = *(_OWORD *)&v36[3];
                      v41 = *(_OWORD *)&v36[7];
                      v42 = *(_OWORD *)&v36[11];
                      v43 = *(_OWORD *)&v36[15];
                      v44 = *(_OWORD *)&v36[19];
                      v45 = *(_OWORD *)&v36[23];
                      v46 = *(_OWORD *)&v36[27];
                      v47 = *(_OWORD *)&v36[31];
                      v48 = *(_OWORD *)&v36[35];
                      v49 = *(_OWORD *)&v36[39];
                      v50 = *(_OWORD *)&v36[43];
                      v51 = *(_OWORD *)&v36[47];
                      v52 = *(ULONGLONG *)&v36[51];
                      v39[3] = v32;
                      v39[0] = 216;
                      v39[1] = -2147418112;
                      v39[2] = 1;
                      v40 = (USHORT)(*(USHORT *)(32 * (v30 + 82) + a1) | 0x4000);
                      ((USHORT *)&v42)[5] = (((struct CSAUDIO_CONTEXT *)a1)->u16CodecId);
                      v42 = ((ULONGLONG)(ULONG)v42) | ((ULONGLONG)(((struct CSAUDIO_CONTEXT *)a1)->u32SampleRate) << 32);
                      *(ULONGLONG *)((char *)&v43 + 4) = *(ULONGLONG *)(32 * v30 + a1 + 2604);
                      v43 = ((ULONGLONG)(ULONG)v43) | ((ULONGLONG)(*(ULONG *)(32 * v30 + a1 + 2616)) << 32);
                      v44 = (ULONG)(*(ULONG *)(32 * v30 + a1 + 2620));
                      ((ULONG *)&v44)[1] = (*(ULONG *)(32 * v30 + a1 + 2628));
                      ((USHORT *)&v44)[4] = (*(USHORT *)(32 * v30 + a1 + 2612));
                      v37 = 0;
                      v38 = 0;
                      ((UCHAR *)&v40)[3] = (1);
                      v43 = (ULONG)(48000);
                      v44 = ((ULONGLONG)(ULONG)v44) | ((ULONGLONG)(1) << 32);
                      v18 = IpcSendCommand(a1, (LONGLONG)v39, 0xD8u, (LONGLONG)&v37, 12, 0);
                      if ( v18 >= 0 && v38 == 0 )
                      {
                        v20 = a2 + 40;
                        v21 = *(UCHAR *)(a2 + 17) == 0;
                        *(USHORT *)(a2 + 52) = 2;
                        v22 = (LONGLONG *)(a2 + 8);
                        v23 = a2 + 8;
                        *(USHORT *)(a2 + 50) = v29;
                        *(ULONG *)(a2 + 44) = 48000;
                        *(USHORT *)(a2 + 48) = a7;
                        _mm_lfence();
                        v24 = *(ULONG *)(a2 + 52);
                        v25 = ((struct CSAUDIO_CONTEXT *)a1)->pIpcWindow;
                        v30 = *(ULONGLONG *)(a2 + 44);
                        v31 = v24;
                        v26 = v21
                            ? (*(LONGLONG (__fastcall **)(LONGLONG, LONGLONG *, LONGLONG, LONGLONG))(a1 + 2224))(
                                v25,
                                &v30,
                                v23,
                                v20)
                            : (*(ULONGLONG (__fastcall **)(LONGLONG, LONGLONG *, LONGLONG, LONGLONG))(a1 + 2232))(
                                v25,
                                &v30,
                                v23,
                                v20);
                        v18 = v26;
                        if ( v26 >= 0 )
                        {
                          _mm_lfence();
                          v27 = v33;
                          v28 = v34;
                          v18 = sub_140002438(a1, *v22, v34, v33);
                          if ( v18 >= 0 )
                          {
                            _mm_lfence();
                            result = ValidateValidBits(a1, a2, *(UCHAR *)(a2 + 17), v28, v27);
                            v18 = result;
                            if ( (int)result >= 0 )
                            {
LABEL_20:
                              _mm_lfence();
                              return result;
                            }
                          }
                          _mm_lfence();
                          (*(void (__fastcall **)(ULONGLONG, LONGLONG))(a1 + 2240))(((struct CSAUDIO_CONTEXT *)a1)->pIpcWindow, *v22);
                          goto LABEL_52;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LABEL_54:
    _mm_lfence();
    HdaSetStreamFormat(a1, *(ULONG *)(a2 + 36), 0);
    goto LABEL_55;
  }
LABEL_63:
  if ( ((struct CSAUDIO_CONTEXT *)a1)->u32State >= 0x3013000u )
    HdaSetStreamFormat(a1, *(ULONG *)(a2 + 28), 1);
  return (unsigned int)v18;
}


// ===== sub_14001CA94 @ 0x14001ca94 =====
LONGLONG __fastcall sub_14001CA94(
        LONGLONG a1,
        LONGLONG a2,
        LONGLONG a3,
        LONGLONG a4,
        char a5,
        UCHAR a6,
        int a7,
        SHORT a8)
{
  int v9; // edx
  USHORT v11; // r13
  USHORT v12; // r15
  LONGLONG v13; // r14
  LONG v14; // r12d
  int v15; // ecx
  LONGLONG result; // rax
  int v17; // esi
  int v18; // r9d
  int v19; // r9d
  bool v20; // zf
  int v21; // edx
  int v22; // edx
  int v23; // r8d
  LONGLONG v24; // r14
  SHORT v25; // ax
  LONGLONG *v26; // r14
  LONGLONG v27; // r9
  LONGLONG v28; // r8
  int v29; // eax
  LONGLONG v30; // rcx
  int v31; // eax
  LONGLONG v32; // r12
  LONGLONG v33; // r15
  LONG v34; // [rsp+40h] [rbp-C0h]
  SHORT v35; // [rsp+44h] [rbp-BCh]
  LONGLONG v36; // [rsp+50h] [rbp-B0h] BYREF
  int v37; // [rsp+58h] [rbp-A8h]
  LONGLONG v38; // [rsp+60h] [rbp-A0h]
  LONGLONG v39; // [rsp+68h] [rbp-98h]
  int v40; // [rsp+70h] [rbp-90h]
  ULONG v41[27]; // [rsp+74h] [rbp-8Ch] BYREF
  __m256i v42[2]; // [rsp+E0h] [rbp-20h]
  _OWORD v43; // [rsp+120h] [rbp+20h]
  _OWORD v44; // [rsp+130h] [rbp+30h]
  LONGLONG v45; // [rsp+140h] [rbp+40h]
  LONGLONG v46; // [rsp+150h] [rbp+50h] BYREF
  int v47; // [rsp+158h] [rbp+58h]
  ULONG v48[4]; // [rsp+160h] [rbp+60h] BYREF
  _OWORD v49; // [rsp+170h] [rbp+70h]
  _OWORD v50; // [rsp+180h] [rbp+80h]
  _OWORD v51; // [rsp+190h] [rbp+90h]
  _OWORD v52; // [rsp+1A0h] [rbp+A0h]
  _OWORD v53; // [rsp+1B0h] [rbp+B0h]
  _OWORD v54; // [rsp+1C0h] [rbp+C0h]
  __m256i v55; // [rsp+1D0h] [rbp+D0h]
  __m256i v56; // [rsp+1F0h] [rbp+F0h]
  _OWORD v57; // [rsp+210h] [rbp+110h]
  _OWORD v58; // [rsp+220h] [rbp+120h]
  LONGLONG v59; // [rsp+230h] [rbp+130h]

  v9 = *(ULONG *)(a2 + 28);
  v38 = a4;
  v39 = a3;
  if ( *(ULONG *)(a2 + 36) != v9 - 5 )
    return 3221225485LL;
  v11 = 32;
  if ( a5 != 0 )
  {
    if ( *(UCHAR *)(a2 + 17) != 0 )
    {
      v12 = ((struct CSAUDIO_CONTEXT *)a1)->f_AEE;
      v13 = a6;
      v14 = 2;
      goto LABEL_10;
    }
    return 3221225485LL;
  }
  v13 = a6;
  v12 = *(UCHAR *)(32LL * a6 + a1 + 2632);
  v15 = *(ULONG *)(32LL * a6 + a1 + 2628);
  if ( v15 == 16 )
    goto LABEL_9;
  if ( v15 == 24 )
  {
    v14 = 1;
    goto LABEL_10;
  }
  v14 = 2;
  if ( v15 != 32 )
LABEL_9:
    v14 = 0;
LABEL_10:
  if ( a8 == 16 )
    v11 = 16;
  v35 = v11;
  if ( a8 == 16 )
    goto LABEL_18;
  if ( a8 != 24 )
  {
    if ( a8 == 32 )
    {
      v34 = 2;
      goto LABEL_19;
    }
    v11 = 16;
    v35 = 16;
LABEL_18:
    v34 = 0;
    goto LABEL_19;
  }
  v34 = 1;
LABEL_19:
  if ( ((struct CSAUDIO_CONTEXT *)a1)->u32State >= 0x3013000u )
  {
    result = IpcTransferBlock(a1, v9, *(ULONG *)(a2 + 20));
    if ( (int)result < 0 )
      goto LABEL_21;
  }
  v17 = IpcAllocAndSend(
          a1,
          *(ULONG *)(a2 + 36) + 4,
          *(ULONG *)(a2 + 20),
          v14,
          *(UCHAR *)(a2 + 17),
          a6,
          (unsigned int)(a5 != 0) + 1);
  if ( v17 < 0 )
    goto LABEL_70;
  _mm_lfence();
  if ( v12 == 4 )
    v18 = 5120;
  else
    v18 = 768 * (v11 >> 4);
  v17 = IpcWriteAndWait(a1, *(ULONG *)(a2 + 36) + 3, *(ULONG *)(a2 + 20), v18);
  if ( v17 >= 0 )
  {
    _mm_lfence();
    v19 = 768 * (v11 >> 4);
    if ( a5 != 0 )
    {
      v19 = 1152;
      if ( v12 == 4 )
        v19 = 5120;
    }
    v17 = IpcWriteAndWait(a1, *(ULONG *)(a2 + 36) + 2, *(ULONG *)(a2 + 20), v19);
    if ( v17 < 0 )
      goto LABEL_68;
    _mm_lfence();
    v17 = sub_14001A17C(a1, *(ULONG *)(a2 + 36) + 1, *(ULONG *)(a2 + 20), v14, v12);
    if ( v17 < 0 )
    {
LABEL_67:
      _mm_lfence();
      HdaSetStreamFormat(a1, *(ULONG *)(a2 + 36) + 2, 2);
LABEL_68:
      _mm_lfence();
      HdaSetStreamFormat(a1, *(ULONG *)(a2 + 36) + 3, 2);
      goto LABEL_69;
    }
    _mm_lfence();
    v17 = sub_14001A7B4(a1, *(ULONG *)(a2 + 36) + 1, v12, a7);
    if ( v17 < 0
      || (_mm_lfence(),
          (v17 = sub_140018C10(a1, *(ULONG *)(a2 + 36), *(ULONG *)(a2 + 20), v34, *(UCHAR *)(a2 + 17))) < 0) )
    {
LABEL_66:
      _mm_lfence();
      HdaSetStreamFormat(a1, *(ULONG *)(a2 + 36) + 1, 0);
      goto LABEL_67;
    }
    v20 = *(UCHAR *)(a2 + 17) == 0;
    _mm_lfence();
    v21 = *(ULONG *)(a2 + 36);
    if ( v20 )
    {
      v17 = HdaSetConverterFormat(a1, v21 + 3, v21 + 4);
      if ( v17 < 0 )
        goto LABEL_65;
      _mm_lfence();
      v17 = HdaSetConverterFormat(a1, *(ULONG *)(a2 + 36) + 1, *(ULONG *)(a2 + 36) + 3);
      if ( v17 < 0 )
        goto LABEL_65;
      _mm_lfence();
      v17 = HdaSetConverterFormat(a1, *(ULONG *)(a2 + 36) + 2, *(ULONG *)(a2 + 36) + 1);
      if ( v17 < 0 )
        goto LABEL_65;
      _mm_lfence();
      v22 = *(ULONG *)(a2 + 36);
      v23 = v22 + 2;
    }
    else
    {
      v17 = HdaSetConverterFormat(a1, v21 + 4, v21 + 2);
      if ( v17 < 0 )
        goto LABEL_65;
      _mm_lfence();
      v17 = HdaSetConverterFormat(a1, *(ULONG *)(a2 + 36) + 2, *(ULONG *)(a2 + 36) + 1);
      if ( v17 < 0 )
        goto LABEL_65;
      _mm_lfence();
      v17 = HdaSetConverterFormat(a1, *(ULONG *)(a2 + 36) + 1, *(ULONG *)(a2 + 36) + 3);
      if ( v17 < 0 )
        goto LABEL_65;
      _mm_lfence();
      v23 = *(ULONG *)(a2 + 36);
      v22 = v23 + 3;
    }
    v17 = HdaSetConverterFormat(a1, v22, v23);
    if ( v17 >= 0 )
    {
      if ( ((struct CSAUDIO_CONTEXT *)a1)->u32State >= 0x3013000u
        || (_mm_lfence(), (v17 = IpcTransferBlock(a1, *(ULONG *)(a2 + 28), *(ULONG *)(a2 + 20))) >= 0) )
      {
        _mm_lfence();
        v17 = IpcSetStreamParams(a1, *(ULONG *)(a2 + 28));
        if ( v17 >= 0 )
        {
          _mm_lfence();
          v40 = 0;
          RtlFillMemory((__m128 *)v41, 0, 0xD4u);
          v49 = *(_OWORD *)&v41[3];
          v50 = *(_OWORD *)&v41[7];
          v51 = *(_OWORD *)&v41[11];
          v52 = *(_OWORD *)&v41[15];
          v53 = *(_OWORD *)&v41[19];
          v54 = *(_OWORD *)&v41[23];
          v55 = v42[0];
          v56 = v42[1];
          v57 = v43;
          v58 = v44;
          v59 = v45;
          v48[2] = (a5 != 0) + 1;
          v48[3] = a6;
          v48[0] = 216;
          v48[1] = -2147418112;
          if ( a5 != 0 )
          {
            ((UCHAR *)&v49)[3] = (1);
            *((ULONGLONG *)&v51 + 1) = 0x249F0000000001LL;
            v52 = (0xBB8000493E00LL);
            ((USHORT *)&v52)[6] = (32);
            v53 = (ULONG)(3932200);
            v54 = (ULONG)(200);
            ((ULONG *)&v53)[1] = (v12 >> 1);
            if ( v12 == 2 )
              v25 = *(USHORT *)(a1 + 2800);
            else
              v25 = 0;
            v55.m256i_i16[6] = v25;
            *(LONG *)((char *)&v55.m256i_i32[3] + 2) = 65537;
            *(LONG *)((char *)&v55.m256i_i32[5] + 2) = 0;
            if ( v12 == 4 )
            {
              v56.m256i_i32[1] = 65537;
              v56.m256i_i16[4] = 1;
              *(LONG *)((char *)&v56.m256i_i32[3] + 2) = 0;
            }
          }
          else
          {
            v52 = (ULONG)(48000);
            v49 = (USHORT)(*(USHORT *)(32 * (v13 + 82) + a1) | 0x4000);
            ((USHORT *)&v51)[5] = (((struct CSAUDIO_CONTEXT *)a1)->u16CodecId);
            v24 = 32 * v13;
            v51 = ((ULONGLONG)(ULONG)v51) | ((ULONGLONG)(((struct CSAUDIO_CONTEXT *)a1)->u32SampleRate) << 32);
            ((UCHAR *)&v49)[3] = (1);
            v53 = ((ULONGLONG)(ULONG)v53) | ((ULONGLONG)(1) << 32);
            *(ULONGLONG *)((char *)&v52 + 4) = *(ULONGLONG *)(v24 + a1 + 2604);
            v52 = ((ULONGLONG)(ULONG)v52) | ((ULONGLONG)(*(ULONG *)(v24 + a1 + 2616)) << 32);
            v53 = (ULONG)(*(ULONG *)(v24 + a1 + 2620));
            ((ULONG *)&v53)[1] = (*(ULONG *)(v24 + a1 + 2628));
            ((USHORT *)&v53)[4] = (*(USHORT *)(v24 + a1 + 2612));
          }
          v46 = 0;
          v47 = 0;
          v17 = IpcSendCommand(a1, (LONGLONG)v48, 0xD8u, (LONGLONG)&v46, 12, 0);
          if ( v17 < 0 || v47 != 0 )
            goto LABEL_65;
          v26 = (LONGLONG *)(a2 + 8);
          v20 = *(UCHAR *)(a2 + 17) == 0;
          v27 = a2 + 40;
          *(USHORT *)(a2 + 50) = v35;
          v28 = a2 + 8;
          *(USHORT *)(a2 + 48) = a8;
          *(USHORT *)(a2 + 52) = v12;
          *(ULONG *)(a2 + 44) = 48000;
          _mm_lfence();
          v29 = *(ULONG *)(a2 + 52);
          v30 = ((struct CSAUDIO_CONTEXT *)a1)->pIpcWindow;
          v36 = *(ULONGLONG *)(a2 + 44);
          v37 = v29;
          v31 = v20
              ? (*(LONGLONG (__fastcall **)(LONGLONG, LONGLONG *, LONGLONG, LONGLONG))(a1 + 2224))(v30, &v36, v28, v27)
              : (*(ULONGLONG (__fastcall **)(LONGLONG, LONGLONG *, LONGLONG, LONGLONG))(a1 + 2232))(
                  v30,
                  &v36,
                  v28,
                  v27);
          v17 = v31;
          if ( v31 < 0 )
            goto LABEL_65;
          _mm_lfence();
          v32 = v38;
          v33 = v39;
          v17 = sub_140002438(a1, *v26, v39, v38);
          if ( v17 >= 0 )
          {
            _mm_lfence();
            result = ValidateValidBits(a1, a2, *(UCHAR *)(a2 + 17), v33, v32);
            v17 = result;
            if ( (int)result >= 0 )
            {
LABEL_21:
              _mm_lfence();
              return result;
            }
          }
          _mm_lfence();
          (*(void (__fastcall **)(ULONGLONG, LONGLONG))(a1 + 2240))(((struct CSAUDIO_CONTEXT *)a1)->pIpcWindow, *v26);
        }
        if ( ((struct CSAUDIO_CONTEXT *)a1)->u32State < 0x3013000u )
        {
          _mm_lfence();
          HdaSetStreamFormat(a1, *(ULONG *)(a2 + 28), 1);
        }
      }
    }
LABEL_65:
    _mm_lfence();
    HdaSetStreamFormat(a1, *(ULONG *)(a2 + 36), 0);
    goto LABEL_66;
  }
LABEL_69:
  _mm_lfence();
  HdaSetStreamFormat(a1, *(ULONG *)(a2 + 36) + 4, 0);
LABEL_70:
  if ( ((struct CSAUDIO_CONTEXT *)a1)->u32State >= 0x3013000u )
    HdaSetStreamFormat(a1, *(ULONG *)(a2 + 28), 1);
  return (unsigned int)v17;
}


// ===== sub_14001D234 @ 0x14001d234 =====
LONGLONG __fastcall sub_14001D234(LONGLONG a1, LONGLONG a2, LONGLONG a3, LONGLONG a4, UCHAR a5, SHORT a6)
{
  int v7; // edx
  LONGLONG result; // rax
  int v10; // ecx
  LONG v11; // r14d
  USHORT v12; // r13
  LONG v13; // r15d
  int v14; // esi
  LONGLONG *v15; // r14
  LONGLONG v16; // xmm0_8
  LONGLONG v17; // rcx
  LONGLONG (__fastcall *v18)(LONGLONG, LONGLONG *, LONGLONG, LONGLONG); // rax
  LONGLONG v21; // [rsp+60h] [rbp-A0h] BYREF
  int v22; // [rsp+68h] [rbp-98h]
  ULONGLONG v23[28]; // [rsp+70h] [rbp-90h] BYREF
  LONGLONG v24; // [rsp+150h] [rbp+50h] BYREF
  int v25; // [rsp+158h] [rbp+58h]
  ULONGLONG v26[28]; // [rsp+160h] [rbp+60h] BYREF

  v7 = *(ULONG *)(a2 + 28);
  if ( *(ULONG *)(a2 + 36) != v7 - 6 )
    return 3221225485LL;
  v10 = *(ULONG *)(32LL * a5 + a1 + 2628);
  if ( v10 == 16 )
  {
    v11 = 0;
  }
  else if ( v10 == 24 )
  {
    v11 = 1;
  }
  else
  {
    v11 = 0;
    if ( v10 == 32 )
      v11 = 2;
  }
  v12 = 32;
  switch ( a6 )
  {
    case 16:
      v12 = 16;
LABEL_16:
      v13 = 0;
      break;
    case 24:
      v13 = 1;
      break;
    case 32:
      v13 = 2;
      break;
    default:
      v12 = 16;
      goto LABEL_16;
  }
  if ( ((struct CSAUDIO_CONTEXT *)a1)->u32State >= 0x3013000u )
  {
    result = IpcTransferBlock(a1, v7, *(ULONG *)(a2 + 20));
    if ( (int)result < 0 )
      goto LABEL_19;
  }
  v14 = IpcAllocAndSend(a1, *(ULONG *)(a2 + 36) + 5, *(ULONG *)(a2 + 20), v11, 0, a5, 1);
  if ( v14 >= 0 )
  {
    _mm_lfence();
    v14 = IpcWriteAndWait(a1, *(ULONG *)(a2 + 36) + 4, *(ULONG *)(a2 + 20), 1536);
    if ( v14 < 0 )
    {
LABEL_68:
      _mm_lfence();
      HdaSetStreamFormat(a1, *(ULONG *)(a2 + 36) + 5, 0);
      goto LABEL_69;
    }
    _mm_lfence();
    v14 = IpcWriteAndWait(a1, *(ULONG *)(a2 + 36) + 3, *(ULONG *)(a2 + 20), 1536);
    if ( v14 < 0 )
    {
LABEL_67:
      _mm_lfence();
      HdaSetStreamFormat(a1, *(ULONG *)(a2 + 36) + 4, 2);
      goto LABEL_68;
    }
    _mm_lfence();
    v14 = IpcWriteAndWait(a1, *(ULONG *)(a2 + 36) + 2, *(ULONG *)(a2 + 20), 768 * (v12 >> 4));
    if ( v14 < 0 )
    {
LABEL_66:
      _mm_lfence();
      HdaSetStreamFormat(a1, *(ULONG *)(a2 + 36) + 3, 2);
      goto LABEL_67;
    }
    _mm_lfence();
    v14 = sub_14001A024(a1, *(ULONG *)(a2 + 36) + 1, *(ULONG *)(a2 + 20));
    if ( v14 < 0 )
    {
LABEL_65:
      _mm_lfence();
      HdaSetStreamFormat(a1, *(ULONG *)(a2 + 36) + 2, 2);
      goto LABEL_66;
    }
    _mm_lfence();
    v14 = sub_140018C10(a1, *(ULONG *)(a2 + 36), *(ULONG *)(a2 + 20), v13, 0);
    if ( v14 < 0 )
    {
LABEL_64:
      _mm_lfence();
      HdaSetStreamFormat(a1, *(ULONG *)(a2 + 36) + 1, 0);
      goto LABEL_65;
    }
    _mm_lfence();
    v14 = HdaSetConverterFormat(a1, *(ULONG *)(a2 + 36) + 3, *(ULONG *)(a2 + 36) + 5);
    if ( v14 < 0 )
      goto LABEL_63;
    _mm_lfence();
    v14 = HdaSetConverterFormat(a1, *(ULONG *)(a2 + 36) + 1, *(ULONG *)(a2 + 36) + 3);
    if ( v14 < 0 )
      goto LABEL_63;
    _mm_lfence();
    v14 = HdaSetConverterFormat(a1, *(ULONG *)(a2 + 36) + 4, *(ULONG *)(a2 + 36) + 1);
    if ( v14 < 0
      || (_mm_lfence(), (v14 = HdaSetConverterFormat(a1, *(ULONG *)(a2 + 36) + 2, *(ULONG *)(a2 + 36) + 1)) < 0)
      || (_mm_lfence(), (v14 = HdaSetConverterFormat(a1, *(ULONG *)(a2 + 36), *(ULONG *)(a2 + 36) + 2)) < 0)
      || ((struct CSAUDIO_CONTEXT *)a1)->u32State >= 0x3013000u
      && (_mm_lfence(), (v14 = IpcTransferBlock(a1, *(ULONG *)(a2 + 32), *(ULONG *)(a2 + 24))) < 0) )
    {
LABEL_63:
      _mm_lfence();
      HdaSetStreamFormat(a1, *(ULONG *)(a2 + 36), 0);
      goto LABEL_64;
    }
    _mm_lfence();
    v14 = IpcAllocAndSend(a1, *(ULONG *)(a2 + 32) - 1, *(ULONG *)(a2 + 24), v11, 1, a5, 1);
    if ( v14 < 0 )
    {
LABEL_61:
      if ( ((struct CSAUDIO_CONTEXT *)a1)->u32State >= 0x3013000u )
      {
        _mm_lfence();
        HdaSetStreamFormat(a1, *(ULONG *)(a2 + 32), 1);
      }
      goto LABEL_63;
    }
    _mm_lfence();
    v14 = IpcWriteAndWait(a1, *(ULONG *)(a2 + 32) - 2, *(ULONG *)(a2 + 24), 1536);
    if ( v14 < 0 )
    {
LABEL_60:
      _mm_lfence();
      HdaSetStreamFormat(a1, *(ULONG *)(a2 + 32) - 1, 0);
      goto LABEL_61;
    }
    _mm_lfence();
    v14 = IpcWriteAndWait(a1, *(ULONG *)(a2 + 32) - 3, *(ULONG *)(a2 + 24), 1536);
    if ( v14 < 0 )
    {
LABEL_59:
      _mm_lfence();
      HdaSetStreamFormat(a1, *(ULONG *)(a2 + 32) - 2, 2);
      goto LABEL_60;
    }
    _mm_lfence();
    v14 = sub_140018A98(a1, *(ULONG *)(a2 + 32) - 4, *(ULONG *)(a2 + 24), *(ULONG *)(a2 + 20));
    if ( v14 < 0 )
    {
LABEL_58:
      _mm_lfence();
      HdaSetStreamFormat(a1, *(ULONG *)(a2 + 32) - 3, 2);
      goto LABEL_59;
    }
    _mm_lfence();
    v14 = HdaSetConverterFormat(a1, *(ULONG *)(a2 + 32) - 1, *(ULONG *)(a2 + 32) - 2);
    if ( v14 >= 0 )
    {
      _mm_lfence();
      v14 = HdaSetConverterFormat(a1, *(ULONG *)(a2 + 32) - 2, *(ULONG *)(a2 + 32) - 4);
      if ( v14 >= 0 )
      {
        _mm_lfence();
        v14 = HdaSetConverterFormat(a1, *(ULONG *)(a2 + 32) - 4, *(ULONG *)(a2 + 32) - 3);
        if ( v14 >= 0 )
        {
          _mm_lfence();
          v14 = HdaSetConverterFormat(a1, *(ULONG *)(a2 + 32) - 4, *(ULONG *)(a2 + 36) + 4);
          if ( v14 >= 0 )
          {
            if ( ((struct CSAUDIO_CONTEXT *)a1)->u32State < 0x3013000u )
            {
              _mm_lfence();
              v14 = IpcTransferBlock(a1, *(ULONG *)(a2 + 32), *(ULONG *)(a2 + 24));
              if ( v14 < 0 )
                goto LABEL_57;
              _mm_lfence();
              v14 = IpcTransferBlock(a1, *(ULONG *)(a2 + 32), *(ULONG *)(a2 + 24));
              if ( v14 < 0 )
                goto LABEL_55;
            }
            _mm_lfence();
            v14 = IpcSetStreamParams(a1, *(ULONG *)(a2 + 28));
            if ( v14 >= 0 )
            {
              _mm_lfence();
              v14 = IpcSetStreamParams(a1, *(ULONG *)(a2 + 32));
              if ( v14 >= 0 )
              {
                _mm_lfence();
                v14 = LoadSmartAmpDsm(a1, *(ULONG *)(a2 + 36) + 1);
                if ( v14 >= 0 )
                {
                  _mm_lfence();
                  v23[0] = (ULONG)(0);
                  RtlFillMemory((__m128 *)((char *)v23 + 4), 0, 0xD4u);
                  qmemcpy(v26, v23, 216);
                  v26[2] = (USHORT)(16389);
                  v26[7] = ((ULONGLONG)(ULONG)v26[7]) | ((ULONGLONG)(((struct CSAUDIO_CONTEXT *)a1)->u32SampleRate) << 32);
                  v26[0] = 0x80010000000000D8uLL;
                  v26[1] = (ULONG)(1);
                  v26[8] = ((ULONGLONG)(ULONG)v26[8]) | ((ULONGLONG)(*(ULONG *)(32LL * a5 + a1 + 2604)) << 32);
                  v26[1] = ((ULONGLONG)(ULONG)v26[1]) | ((ULONGLONG)(a5) << 32);
                  ((UCHAR *)&v26[2])[3] = (1);
                  v26[8] = (ULONG)(48000);
                  v26[9] = (ULONG)(*(ULONG *)(32LL * a5 + a1 + 2608));
                  v26[11] = ((ULONGLONG)(ULONG)v26[11]) | ((ULONGLONG)(1) << 32);
                  v26[9] = ((ULONGLONG)(ULONG)v26[9]) | ((ULONGLONG)(*(ULONG *)(32LL * a5 + a1 + 2616)) << 32);
                  v26[10] = (ULONG)(*(ULONG *)(32LL * a5 + a1 + 2620));
                  v26[10] = ((ULONGLONG)(ULONG)v26[10]) | ((ULONGLONG)(*(ULONG *)(32LL * a5 + a1 + 2628)) << 32);
                  v26[11] = (USHORT)(*(USHORT *)(32LL * a5 + a1 + 2612));
                  v24 = 0;
                  v25 = 0;
                  v14 = IpcSendCommand(a1, (LONGLONG)v26, 0xD8u, (LONGLONG)&v24, 12, 0);
                  if ( v14 < 0 || v25 != 0 )
                    goto LABEL_57;
                  _mm_lfence();
                  *(USHORT *)(a2 + 50) = v12;
                  v15 = (LONGLONG *)(a2 + 8);
                  *(USHORT *)(a2 + 52) = 2;
                  *(ULONG *)(a2 + 44) = 48000;
                  *(USHORT *)(a2 + 48) = a6;
                  v16 = *(ULONGLONG *)(a2 + 44);
                  v17 = ((struct CSAUDIO_CONTEXT *)a1)->pIpcWindow;
                  v22 = *(ULONG *)(a2 + 52);
                  v18 = *(LONGLONG (__fastcall **)(LONGLONG, LONGLONG *, LONGLONG, LONGLONG))(a1 + 2224);
                  v21 = v16;
                  v14 = v18(v17, &v21, a2 + 8, a2 + 40);
                  if ( v14 >= 0 )
                  {
                    _mm_lfence();
                    v14 = sub_140002438(a1, *v15, a3, a4);
                    if ( v14 >= 0 )
                    {
                      _mm_lfence();
                      result = ValidateValidBits(a1, a2, *(UCHAR *)(a2 + 17), a3, a4);
                      v14 = result;
                      if ( (int)result >= 0 )
                      {
LABEL_19:
                        _mm_lfence();
                        return result;
                      }
                    }
                    _mm_lfence();
                    (*(void (__fastcall **)(ULONGLONG, LONGLONG))(a1 + 2240))(((struct CSAUDIO_CONTEXT *)a1)->pIpcWindow, *v15);
                  }
                }
              }
            }
            if ( ((struct CSAUDIO_CONTEXT *)a1)->u32State < 0x3013000u )
            {
              _mm_lfence();
              HdaSetStreamFormat(a1, *(ULONG *)(a2 + 32), 1);
LABEL_55:
              if ( ((struct CSAUDIO_CONTEXT *)a1)->u32State < 0x3013000u )
              {
                _mm_lfence();
                HdaSetStreamFormat(a1, *(ULONG *)(a2 + 28), 1);
              }
            }
          }
        }
      }
    }
LABEL_57:
    _mm_lfence();
    HdaSetStreamFormat(a1, *(ULONG *)(a2 + 32) - 4, 0);
    goto LABEL_58;
  }
LABEL_69:
  if ( ((struct CSAUDIO_CONTEXT *)a1)->u32State >= 0x3013000u )
    HdaSetStreamFormat(a1, *(ULONG *)(a2 + 28), 1);
  return (unsigned int)v14;
}


// ===== sub_14001DA50 @ 0x14001da50 =====
LONGLONG __fastcall sub_14001DA50(
        LONGLONG a1,
        LONGLONG a2,
        LONGLONG a3,
        LONGLONG a4,
        UCHAR a5,
        int a6,
        int a7,
        SHORT a8)
{
  int v9; // edx
  LONGLONG result; // rax
  int v12; // ecx
  LONG v13; // r14d
  USHORT v14; // r12
  ULONG v15; // r15d
  int v16; // eax
  LONG v17; // edx
  LONG v18; // r8d
  int v19; // esi
  int v20; // r12d
  LONGLONG v21; // r9
  bool v22; // zf
  LONGLONG *v23; // r14
  LONGLONG v24; // r8
  int v25; // eax
  LONGLONG v26; // rcx
  int v27; // eax
  LONGLONG v28; // r12
  LONGLONG v29; // r15
  SHORT v30; // [rsp+40h] [rbp-C0h]
  LONGLONG v31; // [rsp+50h] [rbp-B0h] BYREF
  int v32; // [rsp+58h] [rbp-A8h]
  int v33; // [rsp+60h] [rbp-A0h]
  LONGLONG v34; // [rsp+68h] [rbp-98h]
  LONGLONG v35; // [rsp+70h] [rbp-90h]
  int v36; // [rsp+80h] [rbp-80h]
  ULONG v37[55]; // [rsp+84h] [rbp-7Ch] BYREF
  LONGLONG v38; // [rsp+160h] [rbp+60h] BYREF
  int v39; // [rsp+168h] [rbp+68h]
  ULONG v40[4]; // [rsp+170h] [rbp+70h] BYREF
  _OWORD v41; // [rsp+180h] [rbp+80h]
  _OWORD v42; // [rsp+190h] [rbp+90h]
  _OWORD v43; // [rsp+1A0h] [rbp+A0h]
  _OWORD v44; // [rsp+1B0h] [rbp+B0h]
  _OWORD v45; // [rsp+1C0h] [rbp+C0h]
  _OWORD v46; // [rsp+1D0h] [rbp+D0h]
  _OWORD v47; // [rsp+1E0h] [rbp+E0h]
  _OWORD v48; // [rsp+1F0h] [rbp+F0h]
  _OWORD v49; // [rsp+200h] [rbp+100h]
  _OWORD v50; // [rsp+210h] [rbp+110h]
  _OWORD v51; // [rsp+220h] [rbp+120h]
  _OWORD v52; // [rsp+230h] [rbp+130h]
  LONGLONG v53; // [rsp+240h] [rbp+140h]

  v9 = *(ULONG *)(a2 + 28);
  v34 = a4;
  v35 = a3;
  if ( *(ULONG *)(a2 + 36) != v9 - 7 )
    return 3221225485LL;
  v31 = a5;
  v12 = *(ULONG *)(32LL * a5 + a1 + 2628);
  if ( v12 == 16 )
  {
    v13 = 0;
  }
  else if ( v12 == 24 )
  {
    v13 = 1;
  }
  else
  {
    v13 = 0;
    if ( v12 == 32 )
      v13 = 2;
  }
  v14 = 32;
  if ( a8 == 16 )
    v14 = 16;
  v30 = v14;
  if ( a8 == 16 )
    goto LABEL_17;
  if ( a8 != 24 )
  {
    if ( a8 == 32 )
    {
      v15 = 2;
      goto LABEL_18;
    }
    v14 = 16;
    v30 = 16;
LABEL_17:
    v15 = 0;
    goto LABEL_18;
  }
  v15 = 1;
LABEL_18:
  if ( ((struct CSAUDIO_CONTEXT *)a1)->u32State >= 0x3013000u )
  {
    result = IpcTransferBlock(a1, v9, *(ULONG *)(a2 + 20));
    if ( (int)result < 0 )
      goto LABEL_20;
  }
  v16 = *(UCHAR *)(a2 + 17);
  v17 = *(ULONG *)(a2 + 36) + 6;
  v18 = *(ULONG *)(a2 + 20);
  v33 = a5;
  v19 = IpcAllocAndSend(a1, v17, v18, v13, v16, a5, 1);
  if ( v19 >= 0 )
  {
    _mm_lfence();
    v20 = 768 * (v14 >> 4);
    v19 = IpcWriteAndWait(a1, *(ULONG *)(a2 + 36) + 5, *(ULONG *)(a2 + 20), v20);
    if ( v19 < 0 )
    {
LABEL_56:
      _mm_lfence();
      HdaSetStreamFormat(a1, *(ULONG *)(a2 + 36) + 6, 0);
      goto LABEL_57;
    }
    _mm_lfence();
    v19 = IpcWriteAndWait(a1, *(ULONG *)(a2 + 36) + 4, *(ULONG *)(a2 + 20), v20);
    if ( v19 < 0 )
    {
LABEL_55:
      _mm_lfence();
      HdaSetStreamFormat(a1, *(ULONG *)(a2 + 36) + 5, 2);
      goto LABEL_56;
    }
    _mm_lfence();
    v19 = IpcWriteAndWait(a1, *(ULONG *)(a2 + 36) + 3, *(ULONG *)(a2 + 20), v20);
    if ( v19 < 0 )
    {
LABEL_54:
      _mm_lfence();
      HdaSetStreamFormat(a1, *(ULONG *)(a2 + 36) + 4, 2);
      goto LABEL_55;
    }
    _mm_lfence();
    v19 = sub_14001A17C(a1, *(ULONG *)(a2 + 36) + 2, *(ULONG *)(a2 + 20), v13, 2);
    if ( v19 < 0 )
    {
LABEL_53:
      _mm_lfence();
      HdaSetStreamFormat(a1, *(ULONG *)(a2 + 36) + 3, 2);
      goto LABEL_54;
    }
    _mm_lfence();
    v19 = sub_14001A7B4(a1, *(ULONG *)(a2 + 36) + 2, 2u, a7);
    if ( v19 < 0 || (_mm_lfence(), (v19 = sub_14001A2B8(a1, *(ULONG *)(a2 + 36) + 1, *(ULONG *)(a2 + 20), v15)) < 0) )
    {
LABEL_52:
      _mm_lfence();
      HdaSetStreamFormat(a1, *(ULONG *)(a2 + 36) + 2, 0);
      goto LABEL_53;
    }
    _mm_lfence();
    v19 = sub_140018C10(a1, *(ULONG *)(a2 + 36), *(ULONG *)(a2 + 20), v15, *(UCHAR *)(a2 + 17));
    if ( v19 < 0 )
    {
LABEL_51:
      _mm_lfence();
      HdaSetStreamFormat(a1, *(ULONG *)(a2 + 36) + 1, 0);
      goto LABEL_52;
    }
    _mm_lfence();
    v19 = HdaSetConverterFormat(a1, *(ULONG *)(a2 + 36) + 5, *(ULONG *)(a2 + 36) + 6);
    if ( v19 >= 0 )
    {
      _mm_lfence();
      v19 = HdaSetConverterFormat(a1, *(ULONG *)(a2 + 36) + 2, *(ULONG *)(a2 + 36) + 5);
      if ( v19 >= 0 )
      {
        _mm_lfence();
        v19 = HdaSetConverterFormat(a1, *(ULONG *)(a2 + 36) + 4, *(ULONG *)(a2 + 36) + 2);
        if ( v19 >= 0 )
        {
          _mm_lfence();
          v19 = HdaSetConverterFormat(a1, *(ULONG *)(a2 + 36) + 1, *(ULONG *)(a2 + 36) + 4);
          if ( v19 >= 0 )
          {
            _mm_lfence();
            v19 = HdaSetConverterFormat(a1, *(ULONG *)(a2 + 36) + 3, *(ULONG *)(a2 + 36) + 1);
            if ( v19 >= 0 )
            {
              _mm_lfence();
              v19 = HdaSetConverterFormat(a1, *(ULONG *)(a2 + 36), *(ULONG *)(a2 + 36) + 3);
              if ( v19 >= 0 )
              {
                if ( ((struct CSAUDIO_CONTEXT *)a1)->u32State >= 0x3013000u
                  || (_mm_lfence(), (v19 = IpcTransferBlock(a1, *(ULONG *)(a2 + 28), *(ULONG *)(a2 + 20))) >= 0) )
                {
                  _mm_lfence();
                  v19 = IpcSetStreamParams(a1, *(ULONG *)(a2 + 28));
                  if ( v19 < 0 || (_mm_lfence(), (v19 = WarnWavesParamsMissing(a1, *(ULONG *)(a2 + 36) + 1, a6)) < 0) )
                  {
LABEL_48:
                    if ( ((struct CSAUDIO_CONTEXT *)a1)->u32State < 0x3013000u )
                    {
                      _mm_lfence();
                      HdaSetStreamFormat(a1, *(ULONG *)(a2 + 28), 1);
                    }
                    goto LABEL_50;
                  }
                  _mm_lfence();
                  v36 = 0;
                  RtlFillMemory((__m128 *)v37, 0, 0xD4u);
                  v41 = *(_OWORD *)&v37[3];
                  v42 = *(_OWORD *)&v37[7];
                  v43 = *(_OWORD *)&v37[11];
                  v44 = *(_OWORD *)&v37[15];
                  v45 = *(_OWORD *)&v37[19];
                  v46 = *(_OWORD *)&v37[23];
                  v47 = *(_OWORD *)&v37[27];
                  v48 = *(_OWORD *)&v37[31];
                  v49 = *(_OWORD *)&v37[35];
                  v50 = *(_OWORD *)&v37[39];
                  v51 = *(_OWORD *)&v37[43];
                  v52 = *(_OWORD *)&v37[47];
                  v53 = *(ULONGLONG *)&v37[51];
                  v40[3] = v33;
                  v40[0] = 216;
                  v40[1] = -2147418112;
                  v40[2] = 1;
                  v41 = (USHORT)(*(USHORT *)(32 * (v31 + 82) + a1) | 0x4000);
                  ((USHORT *)&v43)[5] = (((struct CSAUDIO_CONTEXT *)a1)->u16CodecId);
                  v43 = ((ULONGLONG)(ULONG)v43) | ((ULONGLONG)(((struct CSAUDIO_CONTEXT *)a1)->u32SampleRate) << 32);
                  *(ULONGLONG *)((char *)&v44 + 4) = *(ULONGLONG *)(32 * v31 + a1 + 2604);
                  v44 = ((ULONGLONG)(ULONG)v44) | ((ULONGLONG)(*(ULONG *)(32 * v31 + a1 + 2616)) << 32);
                  v45 = (ULONG)(*(ULONG *)(32 * v31 + a1 + 2620));
                  ((ULONG *)&v45)[1] = (*(ULONG *)(32 * v31 + a1 + 2628));
                  ((USHORT *)&v45)[4] = (*(USHORT *)(32 * v31 + a1 + 2612));
                  v38 = 0;
                  v39 = 0;
                  ((UCHAR *)&v41)[3] = (1);
                  v44 = (ULONG)(48000);
                  v45 = ((ULONGLONG)(ULONG)v45) | ((ULONGLONG)(1) << 32);
                  v19 = IpcSendCommand(a1, (LONGLONG)v40, 0xD8u, (LONGLONG)&v38, 12, 0);
                  if ( v19 >= 0 && v39 == 0 )
                  {
                    v21 = a2 + 40;
                    v22 = *(UCHAR *)(a2 + 17) == 0;
                    *(USHORT *)(a2 + 52) = 2;
                    v23 = (LONGLONG *)(a2 + 8);
                    v24 = a2 + 8;
                    *(USHORT *)(a2 + 50) = v30;
                    *(ULONG *)(a2 + 44) = 48000;
                    *(USHORT *)(a2 + 48) = a8;
                    _mm_lfence();
                    v25 = *(ULONG *)(a2 + 52);
                    v26 = ((struct CSAUDIO_CONTEXT *)a1)->pIpcWindow;
                    v31 = *(ULONGLONG *)(a2 + 44);
                    v32 = v25;
                    v27 = v22
                        ? (*(LONGLONG (__fastcall **)(LONGLONG, LONGLONG *, LONGLONG, LONGLONG))(a1 + 2224))(
                            v26,
                            &v31,
                            v24,
                            v21)
                        : (*(ULONGLONG (__fastcall **)(LONGLONG, LONGLONG *, LONGLONG, LONGLONG))(a1 + 2232))(
                            v26,
                            &v31,
                            v24,
                            v21);
                    v19 = v27;
                    if ( v27 >= 0 )
                    {
                      _mm_lfence();
                      v28 = v34;
                      v29 = v35;
                      v19 = sub_140002438(a1, *v23, v35, v34);
                      if ( v19 >= 0 )
                      {
                        _mm_lfence();
                        result = ValidateValidBits(a1, a2, *(UCHAR *)(a2 + 17), v29, v28);
                        v19 = result;
                        if ( (int)result >= 0 )
                        {
LABEL_20:
                          _mm_lfence();
                          return result;
                        }
                      }
                      _mm_lfence();
                      (*(void (__fastcall **)(ULONGLONG, LONGLONG))(a1 + 2240))(((struct CSAUDIO_CONTEXT *)a1)->pIpcWindow, *v23);
                      goto LABEL_48;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LABEL_50:
    _mm_lfence();
    HdaSetStreamFormat(a1, *(ULONG *)(a2 + 36), 0);
    goto LABEL_51;
  }
LABEL_57:
  if ( ((struct CSAUDIO_CONTEXT *)a1)->u32State >= 0x3013000u )
    HdaSetStreamFormat(a1, *(ULONG *)(a2 + 28), 1);
  return (unsigned int)v19;
}


// ===== ReadTopologyOverrideRegistry @ 0x14001e11c =====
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
    RtlFillMemory(PoolWithTag, 0, 0x110u);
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


// ===== sub_14001E26C @ 0x14001e26c =====
LONGLONG __fastcall sub_14001E26C(__m128 *a1)
{
  LONGLONG result; // rax
  char *v3; // rbx

  RtlFillMemory(a1, 0, 0xF0u);
  a1[14].m128_i8[8] = 1;
  result = (ULONG)(0);
  a1[14].m128_i16[5] = 2;
  a1[1].m128_i32[0] = 113;
  a1[1].m128_i32[1] = 50000;
  a1[1].m128_i32[2] = 100000;
  a1[1].m128_i32[3] = 5000;
  a1[2].m128_i16[0] = 1;
  v3 = &a1[4].m128_i8[4];
  do
  {
    result = (unsigned int)(result + 1);
    *v3 = 2;
    v3 += 32;
  }
  while ( (unsigned int)result < 6 );
  return result;
}


// ===== DetectCodec @ 0x14001e2d0 =====
int __fastcall DetectCodec(LONGLONG a1)
{
  LONGLONG L;  // auto-injected

  _OWORD v2; // xmm1
  _OWORD v3; // xmm1
  _OWORD v4; // xmm1
  unsigned int v5; // ecx
  LONGLONG v6; // rax
  UCHAR v7; // al
  LONGLONG v8; // rdx
  LONGLONG v9; // rax
  LONGLONG v10; // rcx
  LONGLONG v11; // rcx
  bool v12; // zf
  LONGLONG v13; // rax
  LONGLONG v14; // rcx
  LONGLONG v15; // rax
  int v16; // edx
  LONGLONG v17; // rcx
  LONGLONG v18; // rax
  LONGLONG v19; // rcx
  LONGLONG v20; // rax
  LONGLONG v21; // rax
  const char *v22; // rdi
  int v23; // esi
  int v24; // ebp
  int v25; // edx
  LONGLONG v26; // rcx
  LONGLONG v27; // rax
  LONGLONG v28; // rax
  LONGLONG v29; // rcx
  LONGLONG v30; // rax
  _OWORD v32; // [rsp+20h] [rbp-138h] BYREF
  _OWORD v33; // [rsp+30h] [rbp-128h]

  sub_14001E26C((__m128 *)(a1 + 2564));
  if ( ReadTopologyOverrideRegistry(&v32, L"speaker-tplg") >= 0 )
  {
    v2 = v33;
    *(_OWORD *)(a1 + 2412) = v32;
    *(_OWORD *)(a1 + 2428) = v2;
  }
  if ( ReadTopologyOverrideRegistry(&v32, L"hp-tplg") >= 0 )
  {
    v3 = v33;
    *(_OWORD *)(a1 + 2444) = v32;
    *(_OWORD *)(a1 + 2460) = v3;
  }
  if ( ReadTopologyOverrideRegistry(&v32, L"dmic-tplg") >= 0 )
  {
    v4 = v33;
    *(_OWORD *)(a1 + 2476) = v32;
    *(_OWORD *)(a1 + 2492) = v4;
  }
  if ( strcmp((const char *)(a1 + 2476), "4ch") == 0 )
  {
    ((struct CSAUDIO_CONTEXT *)a1)->f_AEE = 4;
  }
  else if ( strcmp((const char *)(a1 + 2476), "2ch") == 0 || strcmp((const char *)(a1 + 2476), "2ch-pdm0") == 0 )
  {
    ((struct CSAUDIO_CONTEXT *)a1)->f_AEE = 2;
  }
  else
  {
    if ( strcmp((const char *)(a1 + 2476), "2ch-pdm1") != 0 )
      goto LABEL_15;
    ((struct CSAUDIO_CONTEXT *)a1)->f_AEE = 65538;
  }
  ((struct CSAUDIO_CONTEXT *)a1)->f_A10 = 1;
LABEL_15:
  v5 = ((struct CSAUDIO_CONTEXT *)a1)->u32PanicCount;
  if ( v5 - 4 <= 2 )
  {
    v22 = (const char *)(a1 + 2444);
    v23 = 0;
    v24 = 0;
    if ( strcmp((const char *)(a1 + 2444), "nau8825") == 0 )
    {
      v23 = 1;
    }
    else if ( strcmp(v22, "da7219") == 0 || strcmp(v22, "rt5650") == 0 )
    {
      v24 = 1;
    }
    if ( strcmp((const char *)(a1 + 2412), "max98373") == 0 || strcmp((const char *)(a1 + 2412), "max98373-ssp1") == 0 )
      goto LABEL_47;
    if ( strcmp((const char *)(a1 + 2412), "max98373-ssp2") == 0 )
    {
      ((struct CSAUDIO_CONTEXT *)a1)->u8CodecConfig = 2;
LABEL_47:
      v6 = (ULONG)(sub_14001FB88(a1 + 2564));
      goto LABEL_48;
    }
    if ( strcmp((const char *)(a1 + 2412), "cs35l41") != 0 )
      sub_14001FAE8(a1 + 2564, v23, v24);
    if ( strcmp((const char *)(a1 + 2412), "max98357a") == 0 )
    {
      if ( (unsigned int)(((struct CSAUDIO_CONTEXT *)a1)->u32PanicCount - 5) > 1 )
      {
LABEL_54:
        ((struct CSAUDIO_CONTEXT *)a1)->u32SmartAmpPresent = 1;
        v25 = 16;
        v26 = ((struct CSAUDIO_CONTEXT *)a1)->u8CodecConfig;
        v27 = 32 * v26;
        *(ULONG *)(32 * v26 + a1 + 2604) = 1536000;
LABEL_62:
        *(ULONG *)(v27 + a1 + 2608) = 2;
        *(USHORT *)(v27 + a1 + 2612) = v25;
        *(ULONG *)(v27 + a1 + 2620) = 3;
        *(ULONG *)(v27 + a1 + 2616) = 3;
        *(USHORT *)(v27 + a1 + 2624) = 1;
        v6 = 32 * (v26 + 2);
        *(ULONG *)(v6 + a1 + 2564) = v25;
        goto LABEL_48;
      }
LABEL_53:
      ((struct CSAUDIO_CONTEXT *)a1)->u8CodecConfig = 2;
      goto LABEL_54;
    }
    if ( strcmp((const char *)(a1 + 2412), "max98357a-ssp1") == 0 )
      goto LABEL_54;
    if ( strcmp((const char *)(a1 + 2412), "max98357a-ssp2") == 0 )
      goto LABEL_53;
    if ( strcmp((const char *)(a1 + 2412), "max98360a") == 0 || strcmp((const char *)(a1 + 2412), "max98360a-ssp1") == 0 )
    {
LABEL_61:
      ((struct CSAUDIO_CONTEXT *)a1)->u32SmartAmpPresent = 1;
      v25 = 32;
      v26 = ((struct CSAUDIO_CONTEXT *)a1)->u8CodecConfig;
      v27 = 32 * v26;
      *(ULONG *)(32 * v26 + a1 + 2604) = 3072000;
      goto LABEL_62;
    }
    if ( strcmp((const char *)(a1 + 2412), "max98360a-ssp2") == 0 )
    {
      ((struct CSAUDIO_CONTEXT *)a1)->u8CodecConfig = 2;
      goto LABEL_61;
    }
    if ( strcmp((const char *)(a1 + 2412), "max98357a-tdm") == 0 )
    {
      ((struct CSAUDIO_CONTEXT *)a1)->u8CodecConfig = 2;
    }
    else if ( strcmp((const char *)(a1 + 2412), "max98360a-tdm") != 0 )
    {
      if ( strcmp((const char *)(a1 + 2412), "rt1011") == 0 )
      {
LABEL_32:
        v19 = ((struct CSAUDIO_CONTEXT *)a1)->u8CodecConfig;
        ((struct CSAUDIO_CONTEXT *)a1)->u32SmartAmpPresent = 1;
        v20 = 32LL * (unsigned int)v19;
        *(ULONG *)(v20 + a1 + 2604) = 4800000;
        *(ULONG *)(v20 + a1 + 2608) = 4;
        *(USHORT *)(v20 + a1 + 2612) = 25;
        *(ULONG *)(v20 + a1 + 2616) = 15;
        *(USHORT *)(v20 + a1 + 2624) = 4;
LABEL_77:
        *(ULONG *)(v20 + a1 + 2620) = 3;
        v6 = 32 * (v19 + 2);
        *(ULONG *)(v6 + a1 + 2564) = 24;
        goto LABEL_48;
      }
      if ( strcmp((const char *)(a1 + 2412), "rt1019") == 0 || strcmp((const char *)(a1 + 2412), "rt5650") == 0 )
      {
        v19 = ((struct CSAUDIO_CONTEXT *)a1)->u8CodecConfig;
        ((struct CSAUDIO_CONTEXT *)a1)->u32SmartAmpPresent = 1;
        v20 = 32LL * (unsigned int)v19;
        *(ULONG *)(v20 + a1 + 2604) = 3072000;
        *(ULONG *)(v20 + a1 + 2608) = 2;
        *(USHORT *)(v20 + a1 + 2612) = 32;
        *(ULONG *)(v20 + a1 + 2616) = 3;
        *(USHORT *)(v20 + a1 + 2624) = 1;
        goto LABEL_77;
      }
      if ( strcmp((const char *)(a1 + 2412), "max98390") != 0 )
      {
        v6 = (ULONG)(strcmp((const char *)(a1 + 2412), "cs35l41"));
        if ( (ULONG)v6 != 0 )
          goto LABEL_48;
        v30 = ((struct CSAUDIO_CONTEXT *)a1)->u8CodecConfig;
        ((struct CSAUDIO_CONTEXT *)a1)->u32SmartAmpPresent = 1;
        v29 = 32LL * (unsigned int)v30;
        v6 = 32 * (v30 + 2);
        *(ULONG *)(v29 + a1 + 2604) = 6144000;
        *(ULONG *)(v6 + a1 + 2564) = 24;
        *(ULONG *)(v29 + a1 + 2608) = 4;
        *(USHORT *)(v29 + a1 + 2612) = 32;
        *(ULONG *)(v29 + a1 + 2620) = 3;
        *(ULONG *)(v29 + a1 + 2616) = 15;
        *(USHORT *)(v29 + a1 + 2624) = 4;
        goto LABEL_73;
      }
      v28 = ((struct CSAUDIO_CONTEXT *)a1)->u8CodecConfig;
      ((struct CSAUDIO_CONTEXT *)a1)->u32SmartAmpPresent = 1;
      v29 = 32LL * (unsigned int)v28;
      *(ULONG *)(v29 + a1 + 2604) = 6144000;
      *(ULONG *)(v29 + a1 + 2608) = 4;
      *(ULONG *)(v29 + a1 + 2620) = 3;
      *(USHORT *)(v29 + a1 + 2624) = 5;
LABEL_72:
      *(ULONG *)(v29 + a1 + 2616) = 15;
      *(USHORT *)(v29 + a1 + 2612) = 32;
      v6 = 32 * (v28 + 2);
      *(ULONG *)(v6 + a1 + 2564) = 32;
LABEL_73:
      *(UCHAR *)(v29 + a1 + 2632) = 4;
      goto LABEL_48;
    }
    ((struct CSAUDIO_CONTEXT *)a1)->u32SmartAmpPresent = 1;
    v28 = ((struct CSAUDIO_CONTEXT *)a1)->u8CodecConfig;
    v29 = 32 * v28;
    *(ULONG *)(v29 + a1 + 2604) = 12288000;
    *(ULONG *)(v29 + a1 + 2608) = 8;
    *(ULONG *)(v29 + a1 + 2620) = 15;
    *(USHORT *)(v29 + a1 + 2624) = 4;
    goto LABEL_72;
  }
  v6 = (ULONG)(v5 - 2);
  if ( v5 - 2 <= 1 )
  {
    v12 = strcmp((const char *)(a1 + 2444), "rt5650") == 0;
    ((struct CSAUDIO_CONTEXT *)a1)->f_A0C = 1;
    v13 = ((struct CSAUDIO_CONTEXT *)a1)->f_A25;
    v14 = 32 * v13;
    if ( v12 )
    {
      ((struct CSAUDIO_CONTEXT *)a1)->u32SampleRate = 24576000;
      *(ULONG *)(v14 + a1 + 2604) = 3072000;
      *(USHORT *)(v14 + a1 + 2612) = 32;
    }
    else
    {
      ((struct CSAUDIO_CONTEXT *)a1)->u32SampleRate = 24000000;
      *(ULONG *)(v14 + a1 + 2604) = 2400000;
      *(USHORT *)(v14 + a1 + 2612) = 25;
    }
    *(USHORT *)(v14 + a1 + 2624) = 1;
    *(ULONG *)(32 * (v13 + 2) + a1 + 2564) = 24;
    *(ULONG *)(v14 + a1 + 2616) = 3;
    *(ULONG *)(v14 + a1 + 2620) = 3;
    *(ULONG *)(v14 + a1 + 2608) = 2;
    if ( strcmp((const char *)(a1 + 2412), "max98357a") == 0 )
    {
      v15 = ((struct CSAUDIO_CONTEXT *)a1)->u8CodecConfig;
      v16 = 16;
      ((struct CSAUDIO_CONTEXT *)a1)->u32SmartAmpPresent = 1;
      v17 = 32 * v15;
      *(USHORT *)(32 * v15 + a1 + 2612) = 24;
LABEL_26:
      *(ULONG *)(v17 + a1 + 2604) = 2304000;
      v6 = 32 * (v15 + 2);
      *(ULONG *)(v6 + a1 + 2564) = v16;
LABEL_37:
      *(ULONG *)(v17 + a1 + 2616) = 3;
      *(ULONG *)(v17 + a1 + 2620) = 3;
      *(ULONG *)(v17 + a1 + 2608) = 2;
      *(USHORT *)(v17 + a1 + 2624) = 1;
      goto LABEL_48;
    }
    if ( strcmp((const char *)(a1 + 2412), "max98360a") == 0 )
    {
      v15 = ((struct CSAUDIO_CONTEXT *)a1)->u8CodecConfig;
      v16 = 24;
      ((struct CSAUDIO_CONTEXT *)a1)->u32SmartAmpPresent = 1;
      v17 = 32 * v15;
      *(USHORT *)(32 * v15 + a1 + 2612) = 24;
      goto LABEL_26;
    }
    if ( strcmp((const char *)(a1 + 2412), "max98390") == 0 )
    {
      v18 = ((struct CSAUDIO_CONTEXT *)a1)->u8CodecConfig;
      ((struct CSAUDIO_CONTEXT *)a1)->u32SmartAmpPresent = 1;
      v17 = 32 * v18;
      v6 = 32 * (v18 + 2);
      *(ULONG *)(v6 + a1 + 2564) = 32;
LABEL_36:
      *(USHORT *)(v17 + a1 + 2612) = 32;
      *(ULONG *)(v17 + a1 + 2604) = 3072000;
      goto LABEL_37;
    }
    if ( strcmp((const char *)(a1 + 2412), "rt1011") != 0 )
    {
      if ( strcmp((const char *)(a1 + 2412), "rt1015") != 0 )
      {
        v6 = (ULONG)(strcmp((const char *)(a1 + 2412), "rt5650"));
        if ( (ULONG)v6 != 0 )
          goto LABEL_48;
      }
      v21 = ((struct CSAUDIO_CONTEXT *)a1)->u8CodecConfig;
      ((struct CSAUDIO_CONTEXT *)a1)->u32SmartAmpPresent = 1;
      v17 = 32 * v21;
      v6 = 32 * (v21 + 2);
      *(ULONG *)(v6 + a1 + 2564) = 24;
      goto LABEL_36;
    }
    goto LABEL_32;
  }
  if ( v5 <= 1 )
  {
    v7 = 1;
    if ( v5 != 1 )
      v7 = 5;
    v8 = v7;
    ((struct CSAUDIO_CONTEXT *)a1)->u8CodecConfig = v7;
    v9 = (UCHAR)((v5 == 1) + 1);
    ((struct CSAUDIO_CONTEXT *)a1)->f_A25 = v9;
    ((struct CSAUDIO_CONTEXT *)a1)->u32SmartAmpPresent = 1;
    ((struct CSAUDIO_CONTEXT *)a1)->f_A0C = 1;
    ((struct CSAUDIO_CONTEXT *)a1)->f_A10 = 1;
    ((struct CSAUDIO_CONTEXT *)a1)->u16CodecId = 1;
    ((struct CSAUDIO_CONTEXT *)a1)->u32SampleRate = 19200000;
    v10 = 32 * v9;
    *(ULONG *)(v10 + a1 + 2604) = 2400000;
    *(ULONG *)(v10 + a1 + 2608) = 2;
    *(USHORT *)(v10 + a1 + 2612) = 25;
    *(ULONG *)(v10 + a1 + 2620) = 3;
    *(ULONG *)(v10 + a1 + 2616) = 3;
    *(ULONG *)(v10 + a1 + 2628) = 24;
    *(USHORT *)(32 * (v9 + 82) + a1) = 1;
    v11 = 32LL * (unsigned int)v8;
    v6 = 32 * (v8 + 82);
    *(ULONG *)(v11 + a1 + 2604) = 1536000;
    *(USHORT *)(v6 + a1) = 1;
    *(ULONG *)(v11 + a1 + 2608) = 2;
    *(USHORT *)(v11 + a1 + 2612) = 16;
    *(ULONG *)(v11 + a1 + 2620) = 3;
    *(ULONG *)(v11 + a1 + 2616) = 3;
    *(ULONG *)(v11 + a1 + 2628) = 16;
  }
LABEL_48:
  *(UCHAR *)(a1 + 2143) = 0;
  *(ULONG *)(a1 + 24) = -1666251081;
  *(ULONG *)(a1 + 28) = -1665226825;
  *(ULONG *)(a1 + 32) = -1746484435;
  *(ULONG *)(a1 + 36) = 1388250215;
  *(ULONG *)(a1 + 40) = 1518675874;
  *(ULONG *)(a1 + 44) = 1835528516;
  *(ULONG *)(a1 + 48) = 1680453828;
  *(ULONG *)(a1 + 52) = -1004591771;
  *(ULONG *)(a1 + 56) = -783260602;
  *(ULONG *)(a1 + 60) = 1385926406;
  *(ULONG *)(a1 + 64) = 1862483266;
  *(ULONG *)(a1 + 68) = -680386282;
  *(ULONG *)(a1 + 72) = 480329159;
  *(ULONG *)(a1 + 76) = 1925158681;
  *(ULONG *)(a1 + 80) = -297855683;
  *(ULONG *)(a1 + 84) = 1407534980;
  *(ULONG *)(a1 + 88) = -1647494692;
  *(ULONG *)(a1 + 92) = 801323120;
  *(ULONG *)(a1 + 96) = 1820933977;
  *(ULONG *)(a1 + 100) = 1326138642;
  *(ULONG *)(a1 + 104) = -84857869;
  *(ULONG *)(a1 + 108) = -1559247921;
  *(ULONG *)(a1 + 112) = 2013547639;
  *(ULONG *)(a1 + 116) = -1251825174;
  *(ULONG *)(a1 + 120) = -471529994;
  *(ULONG *)(a1 + 124) = -1529811561;
  *(ULONG *)(a1 + 128) = -925234498;
  *(ULONG *)(a1 + 132) = 1231291605;
  *(ULONG *)(a1 + 136) = 612312732;
  *(ULONG *)(a1 + 140) = -988667304;
  *(ULONG *)(a1 + 144) = -1558274900;
  *(ULONG *)(a1 + 148) = -1051517674;
  *(ULONG *)(a1 + 152) = -2037811307;
  *(ULONG *)(a1 + 156) = -2051107476;
  *(ULONG *)(a1 + 160) = -2085981581;
  *(ULONG *)(a1 + 164) = 197714753;
  *(ULONG *)(a1 + 168) = -529346259;
  *(ULONG *)(a1 + 172) = 711866921;
  *(ULONG *)(a1 + 176) = -847140263;
  *(ULONG *)(a1 + 180) = -348630446;
  *(ULONG *)(a1 + 184) = -1035054661;
  *(ULONG *)(a1 + 188) = -224440940;
  *(ULONG *)(a1 + 192) = -1256475080;
  *(ULONG *)(a1 + 196) = 456662145;
  *(ULONG *)(a1 + 200) = -1615687850;
  *(ULONG *)(a1 + 204) = 343439784;
  *(ULONG *)(a1 + 208) = 492364337;
  *(ULONG *)(a1 + 212) = -1218986188;
  *(ULONG *)(a1 + 216) = 1127837824;
  *(ULONG *)(a1 + 220) = 183477412;
  *(ULONG *)(a1 + 224) = 1915691519;
  *(ULONG *)(a1 + 228) = -1451111138;
  *(ULONG *)(a1 + 232) = 1669546754;
  *(ULONG *)(a1 + 236) = 924061852;
  *(ULONG *)(a1 + 240) = 1725731966;
  *(ULONG *)(a1 + 244) = 421268640;
  *(ULONG *)(a1 + 248) = -174420289;
  *(ULONG *)(a1 + 252) = -1894177936;
  *(ULONG *)(a1 + 256) = -984362309;
  *(ULONG *)(a1 + 260) = 642433927;
  *(ULONG *)(a1 + 264) = -1811487684;
  *(ULONG *)(a1 + 268) = -984088293;
  *(ULONG *)(a1 + 272) = -476949686;
  *(ULONG *)(a1 + 276) = -853002476;
  *(ULONG *)(a1 + 280) = 2032498725;
  *(ULONG *)(a1 + 284) = -723120721;
  *(ULONG *)(a1 + 288) = -142270969;
  *(ULONG *)(a1 + 292) = -301390242;
  *(ULONG *)(a1 + 296) = -1956392293;
  *(ULONG *)(a1 + 300) = -1302183786;
  *(ULONG *)(a1 + 304) = -1519575557;
  *(ULONG *)(a1 + 308) = 1556696229;
  *(ULONG *)(a1 + 312) = 352392139;
  *(ULONG *)(a1 + 316) = -1128153482;
  *(ULONG *)(a1 + 320) = 1224511952;
  *(ULONG *)(a1 + 324) = 1526418139;
  *(ULONG *)(a1 + 328) = -982657207;
  *(USHORT *)(a1 + 332) = -31485;
  *(UCHAR *)(a1 + 334) = 0;
  *(ULONG *)(a1 + 924) = -2111981785;
  *(ULONG *)(a1 + 928) = 497177066;
  *(ULONG *)(a1 + 932) = 2130736136;
  *(ULONG *)(a1 + 936) = 932406829;
  *(ULONG *)(a1 + 940) = -1592845417;
  ((struct CSAUDIO_CONTEXT *)a1)->u32TplgOffset = 425828458;
  *(ULONG *)(a1 + 948) = -1721352156;
  *(ULONG *)(a1 + 952) = -230668734;
  *(ULONG *)(a1 + 956) = -518665205;
  *(ULONG *)(a1 + 960) = 1674762771;
  *(ULONG *)(a1 + 964) = 376527647;
  *(ULONG *)(a1 + 968) = 1804656689;
  *(ULONG *)(a1 + 972) = -1769744968;
  *(ULONG *)(a1 + 976) = 1157436000;
  *(ULONG *)(a1 + 980) = -1295073810;
  *(ULONG *)(a1 + 984) = 2131014366;
  *(ULONG *)(a1 + 988) = -1710498820;
  *(ULONG *)(a1 + 992) = 468489361;
  *(ULONG *)(a1 + 996) = 88835767;
  *(ULONG *)(a1 + 1000) = -575648342;
  *(ULONG *)(a1 + 1004) = -732298607;
  *(ULONG *)(a1 + 1008) = -36886280;
  *(ULONG *)(a1 + 1012) = 2100402382;
  *(ULONG *)(a1 + 1016) = 823016431;
  *(ULONG *)(a1 + 1020) = 1863908695;
  *(ULONG *)(a1 + 1024) = 2068632701;
  *(ULONG *)(a1 + 1028) = 12477166;
  *(ULONG *)(a1 + 1032) = -1835399272;
  *(ULONG *)(a1 + 1036) = 1303226543;
  *(ULONG *)(a1 + 1040) = 340453463;
  *(ULONG *)(a1 + 1044) = 1545004181;
  *(ULONG *)(a1 + 1048) = -717272499;
  *(ULONG *)(a1 + 1052) = -711637193;
  *(ULONG *)(a1 + 1056) = 1206511316;
  *(ULONG *)(a1 + 1060) = 484763105;
  *(ULONG *)(a1 + 1064) = -582174097;
  *(ULONG *)(a1 + 1068) = 584985776;
  *(ULONG *)(a1 + 1072) = -449172356;
  *(ULONG *)(a1 + 1076) = -2067359778;
  *(ULONG *)(a1 + 1080) = -1791294547;
  *(ULONG *)(a1 + 1084) = -165872009;
  *(ULONG *)(a1 + 1088) = -469971781;
  *(ULONG *)(a1 + 1092) = -812650217;
  *(ULONG *)(a1 + 1096) = 37156087;
  *(ULONG *)(a1 + 1100) = 910769520;
  *(ULONG *)(a1 + 1104) = -1857041725;
  *(ULONG *)(a1 + 1108) = -497899628;
  *(ULONG *)(a1 + 1112) = -1392800047;
  *(ULONG *)(a1 + 1116) = 565475525;
  *(ULONG *)(a1 + 1120) = -579895491;
  *(ULONG *)(a1 + 1124) = -1132440227;
  *(ULONG *)(a1 + 1128) = -2023810841;
  *(ULONG *)(a1 + 1132) = 750248031;
  *(ULONG *)(a1 + 1136) = -1356743559;
  *(ULONG *)(a1 + 1140) = 603153918;
  *(ULONG *)(a1 + 1144) = 562919182;
  *(ULONG *)(a1 + 1148) = 1128723351;
  *(ULONG *)(a1 + 1152) = -1982361292;
  *(ULONG *)(a1 + 1156) = -464312458;
  *(ULONG *)(a1 + 1160) = -608544883;
  *(ULONG *)(a1 + 1164) = 859972500;
  *(ULONG *)(a1 + 1168) = 564172360;
  *(ULONG *)(a1 + 1172) = -1341095007;
  *(ULONG *)(a1 + 1176) = 831231191;
  *(ULONG *)(a1 + 1180) = 1945410736;
  *(ULONG *)(a1 + 1184) = -1988522630;
  *(ULONG *)(a1 + 1188) = -1767958880;
  *(ULONG *)(a1 + 1192) = 1069043063;
  *(ULONG *)(a1 + 1196) = -1855020472;
  *(ULONG *)(a1 + 1200) = -758043140;
  *(ULONG *)(a1 + 1204) = -273364608;
  *(ULONG *)(a1 + 1208) = -738331437;
  *(ULONG *)(a1 + 1212) = 1819573728;
  *(ULONG *)(a1 + 1216) = -1797291494;
  *(ULONG *)(a1 + 1220) = -2088149880;
  *(ULONG *)(a1 + 1224) = -598964700;
  *(ULONG *)(a1 + 1228) = 1588340330;
  *(ULONG *)(a1 + 1232) = -1639108088;
  *(ULONG *)(a1 + 1236) = 1768148056;
  *(ULONG *)(a1 + 1240) = 229626929;
  *(ULONG *)(a1 + 1244) = -631174274;
  *(ULONG *)(a1 + 1248) = 507316103;
  *(ULONG *)(a1 + 1252) = 1510521094;
  *(ULONG *)(a1 + 1256) = 1702739594;
  *(ULONG *)(a1 + 1260) = 1550291146;
  *(ULONG *)(a1 + 1264) = -1498875952;
  *(ULONG *)(a1 + 1268) = 476748442;
  *(ULONG *)(a1 + 1272) = -844014108;
  *(ULONG *)(a1 + 1276) = 1164994740;
  *(ULONG *)(a1 + 1280) = 956254985;
  *(ULONG *)(a1 + 1284) = -718697161;
  *(ULONG *)(a1 + 1288) = 1253736265;
  *(ULONG *)(a1 + 1292) = 1255723587;
  *(ULONG *)(a1 + 1296) = -732700772;
  *(ULONG *)(a1 + 1300) = 547294296;
  *(ULONG *)(a1 + 1304) = -318829036;
  *(ULONG *)(a1 + 1308) = -1423789304;
  *(ULONG *)(a1 + 1312) = 1293779256;
  *(ULONG *)(a1 + 1316) = 1218978022;
  *(ULONG *)(a1 + 1320) = 1462678239;
  *(ULONG *)(a1 + 1324) = 1383234407;
  *(ULONG *)(a1 + 1328) = 1287078096;
  *(ULONG *)(a1 + 1332) = -1095024347;
  *(ULONG *)(a1 + 1336) = 1048988020;
  *(ULONG *)(a1 + 1340) = 1972538974;
  *(ULONG *)(a1 + 1344) = -809377229;
  *(ULONG *)(a1 + 1348) = -407340297;
  *(ULONG *)(a1 + 1352) = -1479278719;
  *(ULONG *)(a1 + 1356) = 1866731610;
  *(ULONG *)(a1 + 1360) = -321640460;
  *(ULONG *)(a1 + 1364) = -1500792508;
  *(ULONG *)(a1 + 1368) = 812932956;
  *(ULONG *)(a1 + 1372) = -174602316;
  *(ULONG *)(a1 + 1376) = -1600247297;
  *(ULONG *)(a1 + 1380) = 1093916398;
  *(ULONG *)(a1 + 1384) = 1556428170;
  *(ULONG *)(a1 + 1388) = -1982408159;
  *(ULONG *)(a1 + 1392) = 1520024957;
  *(ULONG *)(a1 + 1396) = -736741505;
  *(ULONG *)(a1 + 1400) = -74766164;
  *(ULONG *)(a1 + 1404) = -1686834233;
  *(ULONG *)(a1 + 1408) = 1788587469;
  *(ULONG *)(a1 + 1412) = -1913536803;
  *(ULONG *)(a1 + 1416) = 1021912560;
  *(ULONG *)(a1 + 1420) = -1518151962;
  *(ULONG *)(a1 + 1424) = -719192652;
  *(ULONG *)(a1 + 1428) = 566113548;
  *(ULONG *)(a1 + 1432) = -2095372038;
  *(ULONG *)(a1 + 1436) = -1493087705;
  *(ULONG *)(a1 + 1440) = -1326878088;
  *(ULONG *)(a1 + 1444) = 667958676;
  *(ULONG *)(a1 + 1448) = 1452857856;
  *(ULONG *)(a1 + 1452) = 190502257;
  *(ULONG *)(a1 + 1456) = -396560997;
  *(ULONG *)(a1 + 1460) = -1667433318;
  *(ULONG *)(a1 + 1464) = -1248014762;
  *(ULONG *)(a1 + 1468) = 158213126;
  *(ULONG *)(a1 + 1472) = -1056496626;
  *(ULONG *)(a1 + 1476) = -1832665729;
  *(ULONG *)(a1 + 1480) = -240526615;
  *(ULONG *)(a1 + 1484) = -1810361641;
  *(ULONG *)(a1 + 1488) = -809024577;
  *(ULONG *)(a1 + 1492) = 1392565681;
  *(ULONG *)(a1 + 1496) = 1151918858;
  *(UCHAR *)(a1 + 1500) = 106;
  *(ULONG *)(a1 + 1502) = 537234598;
  *(ULONG *)(a1 + 1506) = 970919072;
  *(ULONG *)(a1 + 1510) = -334865152;
  *(ULONG *)(a1 + 1514) = 1147380197;
  *(ULONG *)(a1 + 1518) = 450549647;
  *(ULONG *)(a1 + 1522) = -1146499304;
  *(ULONG *)(a1 + 1526) = -833958620;
  *(ULONG *)(a1 + 1530) = -1803872931;
  *(ULONG *)(a1 + 1534) = 180726753;
  *(ULONG *)(a1 + 1538) = -114282078;
  *(ULONG *)(a1 + 1542) = -190948358;
  *(ULONG *)(a1 + 1546) = 1293217853;
  *(ULONG *)(a1 + 1550) = 2112362240;
  *(ULONG *)(a1 + 1554) = -1729723721;
  *(ULONG *)(a1 + 1558) = 135448965;
  *(ULONG *)(a1 + 1562) = 799449776;
  *(ULONG *)(a1 + 1566) = 2076667632;
  *(ULONG *)(a1 + 1570) = -18074949;
  *(ULONG *)(a1 + 1574) = 1602028533;
  *(ULONG *)(a1 + 1578) = 607875575;
  *(ULONG *)(a1 + 1582) = 53923850;
  *(ULONG *)(a1 + 1586) = -564300395;
  *(ULONG *)(a1 + 1590) = 1145672291;
  *(ULONG *)(a1 + 1594) = 74917600;
  *(ULONG *)(a1 + 1598) = 439759245;
  *(ULONG *)(a1 + 1602) = 1661256229;
  *(ULONG *)(a1 + 1606) = -860828264;
  *(ULONG *)(a1 + 1610) = 1101242778;
  *(ULONG *)(a1 + 1614) = 1894856320;
  *(ULONG *)(a1 + 1618) = 752342537;
  *(ULONG *)(a1 + 1622) = -1377650875;
  *(ULONG *)(a1 + 1626) = 875115632;
  *(ULONG *)(a1 + 1630) = 915718164;
  *(ULONG *)(a1 + 1634) = -1579811880;
  *(ULONG *)(a1 + 1638) = 1103204407;
  *(ULONG *)(a1 + 1642) = -1682212992;
  *(ULONG *)(a1 + 1646) = 1340302792;
  *(ULONG *)(a1 + 1650) = 1212057637;
  *(ULONG *)(a1 + 1654) = -286685809;
  *(ULONG *)(a1 + 1658) = 1409296936;
  *(ULONG *)(a1 + 1662) = -1840395040;
  *(ULONG *)(a1 + 1666) = 265534647;
  *(ULONG *)(a1 + 1670) = -888973350;
  *(ULONG *)(a1 + 1674) = 1166934029;
  *(ULONG *)(a1 + 1678) = 943073114;
  *(ULONG *)(a1 + 1682) = 333984424;
  *(ULONG *)(a1 + 1686) = -1228057034;
  *(ULONG *)(a1 + 1690) = 887826894;
  *(ULONG *)(a1 + 1694) = 192968649;
  *(ULONG *)(a1 + 1698) = -1441742893;
  *(ULONG *)(a1 + 1702) = 1989094883;
  *(ULONG *)(a1 + 1706) = 1793724335;
  *(ULONG *)(a1 + 1710) = 463761988;
  *(ULONG *)(a1 + 1714) = 1363114058;
  *(ULONG *)(a1 + 1718) = 1440771224;
  *(ULONG *)(a1 + 1722) = -554706738;
  *(ULONG *)(a1 + 1726) = -1321602610;
  *(ULONG *)(a1 + 1730) = 2041643464;
  *(ULONG *)(a1 + 1734) = 899083704;
  *(ULONG *)(a1 + 1738) = 716768040;
  *(ULONG *)(a1 + 1742) = 1756210016;
  *(ULONG *)(a1 + 1746) = 1452313767;
  *(ULONG *)(a1 + 1750) = 607615829;
  *(ULONG *)(a1 + 1754) = 281792268;
  *(ULONG *)(a1 + 1758) = -935185028;
  *(ULONG *)(a1 + 1762) = 14418058;
  *(ULONG *)(a1 + 1766) = 14320818;
  *(ULONG *)(a1 + 1770) = -2146752264;
  *(ULONG *)(a1 + 1774) = -432436500;
  *(ULONG *)(a1 + 1778) = 1498588483;
  *(ULONG *)(a1 + 1782) = 243272726;
  *(ULONG *)(a1 + 1786) = -764153840;
  *(ULONG *)(a1 + 1790) = 66842729;
  *(ULONG *)(a1 + 1794) = 486720000;
  *(ULONG *)(a1 + 1798) = 1674039296;
  *(ULONG *)(a1 + 1802) = 623275520;
  *(ULONG *)(a1 + 1806) = -803978588;
  *(ULONG *)(a1 + 1810) = 457355673;
  *(ULONG *)(a1 + 1814) = -980953165;
  *(ULONG *)(a1 + 1818) = 1115262638;
  *(ULONG *)(a1 + 1822) = 1760890016;
  *(ULONG *)(a1 + 1826) = 671249443;
  *(ULONG *)(a1 + 1830) = -1007543588;
  *(ULONG *)(a1 + 1834) = -2009538352;
  *(ULONG *)(a1 + 1838) = -2044819123;
  *(ULONG *)(a1 + 1842) = 2128858156;
  *(ULONG *)(a1 + 1846) = 51938955;
  *(ULONG *)(a1 + 1850) = 145640364;
  *(ULONG *)(a1 + 1854) = -1847656167;
  *(ULONG *)(a1 + 1858) = -1411962015;
  *(ULONG *)(a1 + 1862) = 352198541;
  *(ULONG *)(a1 + 1866) = -1642092764;
  *(ULONG *)(a1 + 1870) = -756317606;
  *(ULONG *)(a1 + 1874) = 733650693;
  *(ULONG *)(a1 + 1878) = 1163988907;
  *(ULONG *)(a1 + 1882) = -174863558;
  *(ULONG *)(a1 + 1886) = -580066662;
  *(ULONG *)(a1 + 1890) = -1816335456;
  *(ULONG *)(a1 + 1894) = 456293860;
  *(ULONG *)(a1 + 1898) = -729249653;
  *(ULONG *)(a1 + 1902) = 1083507030;
  *(ULONG *)(a1 + 1906) = -505210421;
  *(ULONG *)(a1 + 1910) = -622705375;
  *(ULONG *)(a1 + 1914) = 440021814;
  *(ULONG *)(a1 + 1918) = -2000641274;
  *(ULONG *)(a1 + 1922) = 246431599;
  *(ULONG *)(a1 + 1926) = -1897314892;
  *(ULONG *)(a1 + 1930) = 486591744;
  *(ULONG *)(a1 + 1934) = 1912215721;
  *(ULONG *)(a1 + 1938) = -1820353873;
  *(ULONG *)(a1 + 1942) = -1907437172;
  *(ULONG *)(a1 + 1946) = 246896428;
  *(ULONG *)(a1 + 1950) = 633318064;
  *(ULONG *)(a1 + 1954) = 244973682;
  *(ULONG *)(a1 + 1958) = 685800300;
  *(ULONG *)(a1 + 1962) = 1868200722;
  *(ULONG *)(a1 + 1966) = 503564156;
  *(ULONG *)(a1 + 1970) = 281750211;
  *(ULONG *)(a1 + 1974) = -658195554;
  *(ULONG *)(a1 + 1978) = 109093292;
  *(ULONG *)(a1 + 1982) = 516998440;
  *(ULONG *)(a1 + 1986) = 1091186269;
  *(ULONG *)(a1 + 1990) = -2140797666;
  *(ULONG *)(a1 + 1994) = -1816794930;
  *(ULONG *)(a1 + 1998) = -637160447;
  *(ULONG *)(a1 + 2002) = -1579992215;
  *(ULONG *)(a1 + 2006) = -2093287750;
  *(ULONG *)(a1 + 2010) = -57958682;
  *(ULONG *)(a1 + 2014) = 1184856684;
  *(ULONG *)(a1 + 2018) = 1091746323;
  *(ULONG *)(a1 + 2022) = 1894053180;
  *(ULONG *)(a1 + 2026) = 1327581045;
  *(ULONG *)(a1 + 2030) = 1695072949;
  *(ULONG *)(a1 + 2034) = -897993242;
  *(ULONG *)(a1 + 2038) = 608734012;
  *(ULONG *)(a1 + 2042) = -1004951241;
  *(ULONG *)(a1 + 2046) = 1185010535;
  *(ULONG *)(a1 + 2050) = 899559079;
  *(ULONG *)(a1 + 2054) = 1135174685;
  *(ULONG *)(a1 + 2058) = -1929829048;
  *(ULONG *)(a1 + 2062) = -1857871276;
  *(ULONG *)(a1 + 2066) = 274011286;
  *(ULONG *)(a1 + 2070) = 1342622136;
  *(ULONG *)(a1 + 2074) = -429571833;
  *(ULONG *)(a1 + 2078) = -865817014;
  *(ULONG *)(a1 + 2082) = 230807848;
  *(ULONG *)(a1 + 2086) = 90196467;
  *(ULONG *)(a1 + 2090) = 1432478483;
  *(ULONG *)(a1 + 2094) = 253371961;
  *(ULONG *)(a1 + 2098) = -799313439;
  *(ULONG *)(a1 + 2102) = 998541822;
  *(ULONG *)(a1 + 2106) = -962321071;
  *(ULONG *)(a1 + 2110) = 1987339859;
  *(ULONG *)(a1 + 2114) = -1569816078;
  *(ULONG *)(a1 + 2118) = 1278280544;
  *(ULONG *)(a1 + 2122) = -2001641076;
  *(ULONG *)(a1 + 2126) = -758616832;
  *(ULONG *)(a1 + 2130) = 385448633;
  *(ULONG *)(a1 + 2134) = -264765048;
  *(ULONG *)(a1 + 2138) = -1966638718;
  *(UCHAR *)(a1 + 2142) = 1;
  return v6;
}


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


// ===== FreeSofObject @ 0x14001fc34 =====
void __fastcall FreeSofObject(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 != nullptr )
    ExFreePoolWithTag(v2, 0x24534F46u);
  ExFreePoolWithTag(a1, 0x24534F46u);
}


// ===== AllocSofObject @ 0x14001fc64 =====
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
        v7 = HdaRegRead32(a1, v6 + ((struct CSAUDIO_CONTEXT *)a1)->f_9F8 + 4);
        HdaRegWrite32(a1, v6 + ((struct CSAUDIO_CONTEXT *)a1)->f_9F8 + 4, v7 | 0x3000000);
        ++v5;
        v6 += 4096;
      }
      while ( v5 < ((struct CSAUDIO_CONTEXT *)a1)->f_9F4 );
    }
    HdaRegWrite32(a1, *(ULONG *)(a1 + 2520), *(ULONG *)(a1 + 2524) | ((v2 << 9) - 512) | 0x1004000);
    v8 = DspCoreResetLeave(a1, ((struct CSAUDIO_CONTEXT *)a1)->f_9D4);
    v4 = v8;
    if ( v8 >= 0 )
    {
      _mm_lfence();
      if ( (int)WaitForPowerCondition(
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
      v10 = HdaRegRead32(a1, ((struct CSAUDIO_CONTEXT *)a1)->f_9E0);
      HdaRegWrite32(a1, ((struct CSAUDIO_CONTEXT *)a1)->f_9E0, v9 | ~v9 & v10);
      v4 = DspCoreManage(a1, ((struct CSAUDIO_CONTEXT *)a1)->u32PowerMask & (unsigned int)~((struct CSAUDIO_CONTEXT *)a1)->f_9D4);
      if ( v4 >= 0 )
      {
        _mm_lfence();
        sub_140007C58(a1);
        result = WaitForPowerCondition(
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
    v9 = WaitForPowerCondition(a1, (int *)(((struct CSAUDIO_CONTEXT *)a1)->u32HdaRegOffset + ((struct CSAUDIO_CONTEXT *)a1)->f_9EC), 5, 0xFFFFFF, 0x1F4u, 0x2DC6C0u);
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
  if ( byte_14002D960 != 0 || PoolWithTag == nullptr )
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
    RtlFillMemory(PoolWithTag, 0, 0x1000u);
  }
  _mm_lfence();
  RtlFillMemory(v16, 0, 0x1000u);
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
  RtlCopyMemory((char *)v28, (char *)v16, 0x1000u);
  if ( a2 == 0 )
  {
    _mm_lfence();
    (*(void (__fastcall **)(LONGLONG, ULONGLONG, ULONGLONG))(a1 + 2280))(v7, *v8, *(unsigned int *)(a3 + 8));
  }
  RtlFillMemory(v14, 0, *(ULONGLONG *)(a3 + 8));
  RtlCopyMemory((char *)v14, *(char **)a3, *(ULONGLONG *)(a3 + 8));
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
  result = AllocSofObject(v3, a2);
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

  RtlFillMemory(&v11, 0, 0x200u);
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

  RtlFillMemory(Dst, 0, 0x200u);
  RtlFillMemory(v4, 0, 0x200u);
  if ( LoadWavesParams((wchar_t *)Dst, 0) < 0 || LoadWavesParams((wchar_t *)v4, 1) < 0 )
    return 0;
  v0 = 0;
  if ( (int)AllocSofObject(v2, (const WCHAR *)Dst) >= 0 )
  {
    FreeSofObject(v2[0]);
    v0 = 1;
  }
  if ( (int)AllocSofObject(v2, (const WCHAR *)v4) >= 0 )
  {
    FreeSofObject(v2[0]);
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

  RtlFillMemory(Dst, 0, 0x200u);
  result = LoadWavesParams((wchar_t *)Dst, a3);
  if ( result >= 0 )
  {
    v7 = AllocSofObject(&v8, (const WCHAR *)Dst);
    if ( v7 >= 0 )
    {
      v7 = sub_14001A588(a1, a2, (LONGLONG)*v8, *((ULONG *)v8 + 2));
      FreeSofObject(v8);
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

  RtlFillMemory(Str1, 0, 0x200u);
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
    FreePoolTag_SASM(a1);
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
    SetFloatingPointStatus(1);
    v3 &= ~8u;
  }
  else if ( (a1 & 4) != 0 && (a2 & 0x200) != 0 )
  {
    SetFloatingPointStatus(4);
    v3 &= ~4u;
  }
  else if ( (a1 & 1) != 0 && (a2 & 0x400) != 0 )
  {
    SetFloatingPointStatus(8);
    v3 &= ~1u;
  }
  else if ( (a1 & 2) != 0 && (a2 & 0x800) != 0 )
  {
    if ( (a1 & 0x10) != 0 )
      SetFloatingPointStatus(16);
    v3 &= ~2u;
  }
  if ( (a1 & 0x10) != 0 && (a2 & 0x1000) != 0 )
  {
    SetFloatingPointStatus(32);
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
  if ( dword_14002D914 == 0 && a4 != 0 )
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
      RtlCopyMemory((char *)ExceptionRecord.ExceptionInformation, a4, 8LL * v4);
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
  if ( byte_14002D910 != 0 && (v5 & 0x40) != 0 )
    sub_140021930(v5);
  else
    sub_140021930(v5 & 0xFFFFFFBF);
  return fpsr;
}


// ===== SetFloatingPointStatus @ 0x1400218b0 =====
void __fastcall SetFloatingPointStatus(char a1)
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


// ===== RtlFillMemory @ 0x140021a40 =====
LONGLONG __fastcall RtlFillMemory(__m128 *a1, UCHAR a2, ULONGLONG a3)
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
    if ( (byte_14002D180 & 2) != 0 && a3 >= 0x320 )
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

  if ( (byte_14002D180 & 1) == 0 )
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


// ===== RtlCopyMemory @ 0x140021c40 =====
__m128 *__fastcall RtlCopyMemory(char *a1, char *a2, ULONGLONG a3)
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


// ===== RtlCompareMemory @ 0x140021f00 =====
LONGLONG __fastcall RtlCompareMemory(ULONGLONG *a1, LONGLONG a2, ULONGLONG a3)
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


// AddDevice: thin wrapper -> PcAddAdapterDevice(DriverObject, PDO, StartDevice, 8, 0).
//   Matches reference/csaudiosstcatpt adapter.cpp AddDevice (PcAddAdapterDevice + PCPFNSTARTDEVICE).
// [AddDevice]
// ===== AddDevice @ 0x140030000 =====
NTSTATUS __fastcall AddDevice(struct _DRIVER_OBJECT *DriverObject, struct _DEVICE_OBJECT *PhysicalDeviceObject)
{
  return PcAddAdapterDevice(DriverObject, PhysicalDeviceObject, (PCPFNSTARTDEVICE)StartDevice, 8u, 0);
}


// ===== RegisterWaveTopologyPorts @ 0x140030024 =====
LONGLONG __fastcall RegisterWaveTopologyPorts(LONGLONG a1, LONGLONG a2, LONGLONG a3)
{
  void *v6; // r9
  LONGLONG result; // rax
  unsigned int v8; // [rsp+50h] [rbp+18h] BYREF
  int v9; // [rsp+58h] [rbp+20h] BYREF

  if ( (*(unsigned int (__fastcall **)(LONGLONG, LONGLONG, int *, unsigned int *))(*(ULONGLONG *)a3 + 64LL))(a3, 2, &v9, &v8) == 0 )
    goto LABEL_15;
  if ( v9 == 2 )
  {
    if ( v8 < 0x18 )
    {
      *((ULONG *)off_14002BFE0 + 14) = 1;
      *((ULONG *)off_14002BFE0 + 18) = 1;
    }
    v6 = &unk_14002BF70;
  }
  else
  {
    v6 = &unk_14002C120;
  }
  result = sub_140030218(a1, a2, a3, (LONGLONG)v6);
  if ( (int)result >= 0 )
  {
LABEL_15:
    if ( (*(unsigned int (__fastcall **)(LONGLONG, LONGLONG, int *, unsigned int *))(*(ULONGLONG *)a3 + 64LL))(
           a3,
           3,
           &v9,
           &v8) == 0 )
      return 0;
    if ( v8 < 0x18 )
    {
      *((ULONG *)off_14002C070 + 14) = 1;
      *((ULONG *)off_14002C070 + 18) = 1;
    }
    result = sub_140030218(a1, a2, a3, (LONGLONG)&unk_14002C000);
    if ( (int)result >= 0 )
      return 0;
  }
  return result;
}


// ===== QueryAndInitEndpoints @ 0x14003011c =====
LONGLONG __fastcall QueryAndInitEndpoints(PDEVICE_OBJECT pDeviceObject, LONGLONG a2, LONGLONG *a3)
{
  void *v6; // r9
  LONGLONG result; // rax
  unsigned int v8; // [rsp+60h] [rbp+18h] BYREF
  int v9; // [rsp+68h] [rbp+20h] BYREF

  if ( (*(unsigned int (__fastcall **)(LONGLONG *, ULONGLONG, int *, unsigned int *))(*a3 + 64))(a3, 0, &v9, &v8) == 0 )
    goto LABEL_17;
  if ( v9 == 2 )
  {
    if ( v8 < 0x18 )
    {
      *((ULONG *)off_14002BEB0 + 4) = 1;
      *((ULONG *)off_14002BEB0 + 8) = 1;
    }
    v6 = &unk_14002BE40;
  }
  else
  {
    if ( v8 < 0x18 )
    {
      *((ULONG *)off_14002C100 + 4) = 1;
      *((ULONG *)off_14002C100 + 8) = 1;
    }
    v6 = &unk_14002C090;
  }
  result = sub_140030258(pDeviceObject, a2, a3, (LONGLONG)v6);
  if ( (int)result >= 0 )
  {
LABEL_17:
    if ( (*(unsigned int (__fastcall **)(LONGLONG *, LONGLONG, int *, unsigned int *))(*a3 + 64))(a3, 1, &v9, &v8) == 0 )
      return 0;
    if ( v8 < 0x18 )
    {
      *((ULONG *)off_14002BF40 + 4) = 1;
      *((ULONG *)off_14002BF40 + 8) = 1;
    }
    result = sub_140030258(pDeviceObject, a2, a3, (LONGLONG)&unk_14002BED0);
    if ( (int)result >= 0 )
      return 0;
  }
  return result;
}


// ===== sub_140030218 @ 0x140030218 =====
LONGLONG __fastcall sub_140030218(LONGLONG a1, LONGLONG a2, LONGLONG a3, LONGLONG a4)
{
  return (*(LONGLONG (__fastcall **)(LONGLONG, LONGLONG, LONGLONG, ULONGLONG, ULONGLONG, ULONGLONG, ULONGLONG, ULONGLONG))(*(ULONGLONG *)a3 + 232LL))(
           a3,
           a2,
           a4,
           0,
           0,
           0,
           0,
           0);
}


// ===== sub_140030258 @ 0x140030258 =====
LONGLONG __fastcall sub_140030258(PDEVICE_OBJECT pDeviceObject, LONGLONG a2, LONGLONG *a3, LONGLONG a4)
{
  LONGLONG v4; // rax
  LONGLONG (__fastcall *v7)(LONGLONG *, LONGLONG, LONGLONG, ULONGLONG, LONGLONG *, int (__fastcall ****)(ULONGLONG, void *, LONGLONG *), ULONGLONG, ULONGLONG); // rax
  int v8; // eax
  int (__fastcall ***v9)(ULONGLONG, ULONGLONG, ULONGLONG); // rcx
  int v10; // edi
  int v11; // eax
  PDEVICE_OBJECT v13; // [rsp+50h] [rbp-19h] BYREF
  PDEVICE_OBJECT ppPhysicalObject; // [rsp+58h] [rbp-11h] BYREF
  LONGLONG v15; // [rsp+60h] [rbp-9h] BYREF
  LONGLONG v16; // [rsp+68h] [rbp-1h] BYREF
  LONGLONG v17; // [rsp+70h] [rbp+7h] BYREF
  LONGLONG v18; // [rsp+78h] [rbp+Fh] BYREF
  LONGLONG v19; // [rsp+80h] [rbp+17h] BYREF
  LONGLONG v20; // [rsp+88h] [rbp+1Fh] BYREF
  PDEVICE_OBJECT v21; // [rsp+90h] [rbp+27h]
  LONGLONG v22; // [rsp+98h] [rbp+2Fh]
  struct _KTHREAD *CurrentThread; // [rsp+A0h] [rbp+37h]
  LONGLONG v24; // [rsp+A8h] [rbp+3Fh]
  int (__fastcall ***v25)(ULONGLONG, void *, LONGLONG *); // [rsp+E0h] [rbp+77h] BYREF

  v4 = *a3;
  v19 = 0;
  v7 = *(LONGLONG (__fastcall **)(LONGLONG *, LONGLONG, LONGLONG, ULONGLONG, LONGLONG *, int (__fastcall ****)(ULONGLONG, void *, LONGLONG *), ULONGLONG, ULONGLONG))(v4 + 232);
  v25 = nullptr;
  v18 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v8 = v7(a3, a2, a4, 0, &v19, &v25, 0, 0);
  v9 = (int (__fastcall ***)(ULONGLONG, ULONGLONG, ULONGLONG))v25;
  v10 = v8;
  if ( v25 != nullptr )
  {
    if ( (**v25)(v25, &unk_140023490, &v18) >= 0 )
    {
      (*(void (__fastcall **)(LONGLONG *, LONGLONG))(*a3 + 192))(a3, v18);
      (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v18 + 16LL))(v18);
    }
    if ( (**v25)(v25, &unk_140023480, &v15) >= 0 )
    {
      v11 = (*(LONGLONG (__fastcall **)(LONGLONG, PDEVICE_OBJECT, _OWORD *, ULONGLONG, ULONGLONG, ULONGLONG, ULONGLONG, ULONGLONG))(*(ULONGLONG *)v15 + 24LL))(
              v15,
              pDeviceObject,
              &xmmword_140023940,
              0,
              0,
              0,
              0,
              0);
      if ( (v11 >= 0 || v11 == -1073741822 || v11 == -1073741637)
        && (*(int (__fastcall **)(LONGLONG, PDEVICE_OBJECT, LONGLONG (*)(), ULONGLONG))(*(ULONGLONG *)v15 + 32LL))(
             v15,
             pDeviceObject,
             sub_140001000,
             0) >= 0 )
      {
        _mm_lfence();
        (*(void (__fastcall **)(LONGLONG, PDEVICE_OBJECT))(*(ULONGLONG *)v15 + 40LL))(v15, pDeviceObject);
      }
      (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v15 + 16LL))(v15);
    }
    if ( (**v25)(v25, &unk_1400234A0, &v16) >= 0 )
    {
      v13 = nullptr;
      ppPhysicalObject = nullptr;
      PcGetPhysicalDeviceObject(pDeviceObject, &ppPhysicalObject);
      v21 = ppPhysicalObject;
      v20 = 40;
      v22 = 1;
      v24 = 0;
      CurrentThread = KeGetCurrentThread();
      if ( (*(int (__fastcall **)(LONGLONG, ULONGLONG, LONGLONG *, PDEVICE_OBJECT *))(*(ULONGLONG *)v16 + 24LL))(
             v16,
             0,
             &v20,
             &v13) >= 0 )
      {
        (*(void (__fastcall **)(LONGLONG, PDEVICE_OBJECT))(*(ULONGLONG *)v16 + 32LL))(v16, v13);
        v13 = nullptr;
      }
      (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v16 + 16LL))(v16);
      v16 = 0;
    }
    v10 = (**v25)(v25, &unk_1400234B0, &v17);
    if ( v10 >= 0 )
    {
      ppPhysicalObject = nullptr;
      v13 = nullptr;
      PcGetPhysicalDeviceObject(pDeviceObject, &v13);
      v21 = v13;
      v20 = 40;
      v22 = 1;
      v24 = 0;
      CurrentThread = KeGetCurrentThread();
      if ( (*(int (__fastcall **)(LONGLONG, PDEVICE_OBJECT, ULONGLONG, LONGLONG *, PDEVICE_OBJECT *))(*(ULONGLONG *)v17 + 40LL))(
             v17,
             v13,
             0,
             &v20,
             &ppPhysicalObject) >= 0 )
      {
        (*(void (__fastcall **)(LONGLONG, PDEVICE_OBJECT))(*(ULONGLONG *)v17 + 32LL))(v17, ppPhysicalObject);
        ppPhysicalObject = nullptr;
      }
      (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v17 + 16LL))(v17);
      v17 = 0;
    }
    v9 = (int (__fastcall ***)(ULONGLONG, ULONGLONG, ULONGLONG))v25;
  }
  if ( v19 != 0 )
  {
    (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v19 + 16LL))(v19);
    v9 = (int (__fastcall ***)(ULONGLONG, ULONGLONG, ULONGLONG))v25;
    v19 = 0;
  }
  if ( v9 != nullptr )
    ((void (__fastcall *)(int (__fastcall ***)(ULONGLONG, ULONGLONG, ULONGLONG)))(*v9)[2])(v9);
  return (unsigned int)v10;
}


// ===== sub_140030590 @ 0x140030590 =====
NTSTATUS __fastcall sub_140030590(struct _DEVICE_OBJECT *a1, IRP *a2)
{
  unsigned int MinorFunction; // r8d
  int v5; // ecx
  ULONGLONG *DeviceExtension; // rsi
  LONGLONG v7; // rcx

  MinorFunction = a2->Tail.Overlay.CurrentStackLocation->MinorFunction;
  if ( (UCHAR)MinorFunction <= 0x17u )
  {
    v5 = 8388628;
    if ( _bittest(&v5, MinorFunction) )
    {
      DeviceExtension = a1->DeviceExtension;
      v7 = DeviceExtension[5];
      if ( v7 != 0 )
      {
        (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v7 + 264LL))(v7);
        (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)DeviceExtension[5] + 16LL))(DeviceExtension[5]);
        DeviceExtension[5] = 0;
      }
    }
  }
  return PcDispatchIrp(a1, a2);
}


// ===== sub_140030614 @ 0x140030614 =====
void sub_140030614()
{
  LONGLONG P;  // auto-injected

  if ( P != nullptr )
  {
    ExFreePool(P);
    P = nullptr;
    dword_14002D968 = 0;
  }
}


// StartDevice (PCPFNSTARTDEVICE): create miniport via class bind (sub_1400322C8),
//   QueryInterface -> PcRegisterAdapterPowerManagement -> init (sub_14003011C) ->
//   register Wave/Topology minIPorts (sub_140030024); stores IUnknown in DeviceExtension[5].
// [StartDevice]
// ===== StartDevice @ 0x140030650 =====
LONGLONG __fastcall StartDevice(PDEVICE_OBJECT DeviceObject, LONGLONG Irp, PRESOURCELIST ResourceList)
{
  ULONGLONG *DeviceExtension; // rbp
  int v6; // ebx
  PUNKNOWN Unknown; // [rsp+40h] [rbp+8h] BYREF
  LONGLONG v9; // [rsp+58h] [rbp+20h] BYREF

  DeviceExtension = DeviceObject->DeviceExtension;
  Unknown = nullptr;
  v9 = 0;
  v6 = CreateAdapterContext(&v9, (LONGLONG)&qword_140023530, 0, 0);
  if ( v6 >= 0 )
  {
    v6 = (**(LONGLONG (__fastcall ***)(LONGLONG, LONGLONG *, PUNKNOWN *))v9)(v9, &qword_140023530, &Unknown);
    if ( v6 >= 0 )
    {
      v6 = ((LONGLONG (__fastcall *)(PUNKNOWN, PDEVICE_OBJECT))Unknown->lpVtbl[1].QueryInterface)(Unknown, DeviceObject);
      if ( v6 >= 0 )
      {
        _mm_lfence();
        v6 = PcRegisterAdapterPowerManagement(Unknown, DeviceObject);
        if ( v6 >= 0 )
        {
          _mm_lfence();
          v6 = QueryAndInitEndpoints(DeviceObject, Irp, (LONGLONG *)Unknown);
          if ( v6 >= 0 )
          {
            _mm_lfence();
            v6 = RegisterWaveTopologyPorts((LONGLONG)DeviceObject, Irp, (LONGLONG)Unknown);
          }
        }
      }
    }
  }
  if ( Unknown != nullptr )
    DeviceExtension[5] = Unknown;
  if ( v9 != 0 )
    (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v9 + 16LL))(v9);
  return (unsigned int)v6;
}


// ===== sub_140030750 @ 0x140030750 =====
void __fastcall sub_140030750(LONGLONG a1)
{
  sub_140030614();
  if ( a1 != 0 )
  {
    if ( qword_14002D978 != nullptr )
      ((void (__fastcall *)(LONGLONG, ...))qword_14002D978)(a1);
    if ( *(ULONGLONG *)qword_14002DBC0 != 0 )
      ((void (*)(void))qword_14002DB98)();
  }
}


// ===== sub_14003079C @ 0x14003079c =====
LONGLONG __fastcall sub_14003079C(LONGLONG a1, LONGLONG a2, SHORT a3)
{
  *(ULONGLONG *)a1 = 0;
  *(ULONGLONG *)(a1 + 8) = a2;
  *(ULONGLONG *)(a1 + 16) = 0;
  *(USHORT *)(a1 + 24) = a3;
  return a1;
}


// ===== sub_1400307B8 @ 0x1400307b8 =====
LONGLONG __fastcall sub_1400307B8(LONGLONG *a1)
{
  LONGLONG v2; // rcx
  LONGLONG result; // rax
  LONGLONG v4; // rcx

  v2 = *a1;
  if ( v2 != 0 )
  {
    result = (*(LONGLONG (__fastcall **)(LONGLONG))(*(ULONGLONG *)v2 + 16LL))(v2);
    *a1 = 0;
  }
  v4 = a1[2];
  if ( v4 != 0 )
  {
    result = (*(LONGLONG (__fastcall **)(LONGLONG))(*(ULONGLONG *)v4 + 16LL))(v4);
    a1[2] = 0;
  }
  return result;
}


// ===== sub_140030810 @ 0x140030810 =====
LONGLONG sub_140030810()
{
  return 3221225474LL;
}


// ===== sub_140030824 @ 0x140030824 =====
LONGLONG __fastcall sub_140030824(
        ULONGLONG *a1,
        LONGLONG (__fastcall ***a2)(ULONGLONG, LONGLONG *, ULONGLONG *),
        LONGLONG (__fastcall ***a3)(ULONGLONG, void *, LONGLONG))
{
  ULONGLONG *v5; // rbx
  int v6; // esi

  v5 = a1 + 2;
  v6 = (**a2)(a2, &qword_140023530, a1);
  if ( v6 < 0 || (_mm_lfence(), (v6 = (**a3)(a3, &unk_1400234D0, (LONGLONG)(a1 + 2))) < 0) )
  {
    if ( *a1 != 0 )
    {
      _mm_lfence();
      (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)*a1 + 16LL))(*a1);
      *a1 = 0;
    }
    if ( *v5 != 0 )
    {
      _mm_lfence();
      (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)*v5 + 16LL))(*v5);
      *v5 = 0;
    }
  }
  else
  {
    _mm_lfence();
    (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)*a1 + 176LL))(*a1);
  }
  return (unsigned int)v6;
}


// ===== sub_1400308F8 @ 0x1400308f8 =====
LONGLONG  __fastcall sub_1400308F8(ULONGLONG *a1)
{
  ULONG *v2; // rcx
  void *v3; // rdi
  LONGLONG v4; // rcx
  LONGLONG v5; // rcx

  *a1 = off_140023970;
  a1[1] = off_140023A80;
  a1[2] = &off_140023AB0;
  v2 = (ULONG *)a1[10];
  if ( v2 != nullptr )
  {
    sub_140007CA8(v2);
    v3 = (void *)a1[10];
    if ( v3 != nullptr )
    {
      CUnknown_Destructor(a1[10]);
      FreePoolTag_SASM(v3);
    }
    a1[10] = 0;
  }
  v4 = a1[11];
  if ( v4 != 0 )
  {
    (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v4 + 16LL))(v4);
    a1[11] = 0;
  }
  v5 = a1[5];
  if ( v5 != 0 )
  {
    (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v5 + 16LL))(v5);
    a1[5] = 0;
  }
  if ( a1[8] != 0 )
  {
    (*(void (__fastcall **)(LONGLONG))(qword_14002DBB8 + 1664))(qword_14002DBC0);
    a1[8] = 0;
  }
  _InterlockedDecrement(&dword_14002D980);
  return sub_140001FD4(a1 + 2);
}


// ===== sub_1400309E8 @ 0x1400309e8 =====
LONGLONG __fastcall sub_1400309E8(LONGLONG a1, LONGLONG a2, ULONGLONG a3, ULONGLONG a4)
{
  __m128 *v8; // rax
  ULONGLONG *v9; // rbx
  unsigned int v10; // edi
  USHORT *v11; // rcx
  LONGLONG v12; // rdx
  LONGLONG v13; // rdi
  SHORT v14; // ax
  USHORT *v15; // rax
  ULONGLONG **v16; // rcx

  v8 = AllocatePoolObject(0x230u, 0, 0x75417953u);
  v9 = (ULONGLONG *)v8;
  if ( v8 != nullptr )
  {
    RtlFillMemory(v8, 0, 0x230u);
    v11 = v9 + 2;
    v12 = 260;
    v13 = a2 - (ULONGLONG)(v9 + 2);
    do
    {
      if ( v12 == -2147483386 )
        break;
      v14 = *(USHORT *)((char *)v11 + (long)v13);
      if ( v14 == 0 )
        break;
      *v11++ = v14;
      --v12;
    }
    while ( v12 != 0 );
    v15 = v11 - 1;
    if ( v12 != 0 )
      v15 = v11;
    *v15 = 0;
    v10 = v12 == 0 ? 0x80000005 : 0;
    if ( v12 != 0 )
    {
      v9[67] = a3;
      (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)a3 + 8LL))(a3);
      v9[68] = a4;
      (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)a4 + 8LL))(a4);
      (**(void (__fastcall ***)(ULONGLONG, LONGLONG *, LONGLONG))a4)(a4, &qword_1400234C0, (LONGLONG)(v9 + 69));
      v16 = *(ULONGLONG ***)(a1 + 112);
      if ( *v16 != (ULONGLONG *)(a1 + 104) )
        __fastfail(3u);
      *v9 = a1 + 104;
      v9[1] = (ULONGLONG)v16;
      *v16 = v9;
      *(ULONGLONG *)(a1 + 112) = v9;
    }
    else
    {
      FreePoolTag_SASM(v9);
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v10;
}


// ===== sub_140030B40 @ 0x140030b40 =====
// attributes: thunk
LONGLONG __fastcall sub_140030B40(LONGLONG a1)
{
  sub_140031470(a1);
  return 0;
}


// ===== sub_140030B50 @ 0x140030b50 =====
LONGLONG __fastcall sub_140030B50(PDEVICE_OBJECT *a1, IUnknown *a2, IUnknown *a3, LONGLONG a4, unsigned int a5)
{
  NTSTATUS v5; // edi
  unsigned int v6; // esi
  ULONG *v11; // rbx
  ULONG v12; // ecx
  ULONG ToPin; // eax
  IUnknown *v14; // r9
  ULONG v15; // r8d
  IUnknown *v16; // rdx

  v5 = 0;
  v6 = 0;
  if ( a5 != 0 )
  {
    v11 = (ULONG *)(a4 + 4);
    while ( 1 )
    {
      if ( v5 < 0 )
      {
LABEL_11:
        _mm_lfence();
        ((void (__fastcall *)(PDEVICE_OBJECT *, IUnknown *, IUnknown *, LONGLONG, unsigned int))(*a1)->Dpc.DeferredRoutine)(
          a1,
          a2,
          a3,
          a4,
          a5);
        return (unsigned int)v5;
      }
      v12 = v11[1];
      if ( v12 == 0 )
        break;
      if ( v12 == 1 )
      {
        ToPin = *(v11 - 1);
        v14 = a2;
        v15 = *v11;
        v16 = a3;
LABEL_8:
        v5 = PcRegisterPhysicalConnection(a1[6], v16, v15, v14, ToPin);
      }
      ++v6;
      v11 += 3;
      if ( v6 >= a5 )
      {
        if ( v5 >= 0 )
          return (unsigned int)v5;
        goto LABEL_11;
      }
    }
    ToPin = *v11;
    v14 = a3;
    v15 = *(v11 - 1);
    v16 = a2;
    goto LABEL_8;
  }
  return (unsigned int)v5;
}


// ===== sub_140030C18 @ 0x140030c18 =====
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
  RtlFillMemory(PoolWithTag, 0, 0x118u);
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
        RtlFillMemory(v12, 0, Length);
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
      RtlFillMemory(v15, 0, v14 + 2);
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


// ===== sub_140030F8C @ 0x140030f8c =====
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
  RtlFillMemory(PoolWithTag, 0, 0x118u);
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
        RtlFillMemory(v16, 0, Length);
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
        RtlFillMemory(v12, 0, v11 + 4);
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


// ===== sub_14003122C @ 0x14003122c =====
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


// ===== sub_1400312F8 @ 0x1400312f8 =====
LONGLONG __fastcall sub_1400312F8(LONGLONG a1, unsigned int a2, LONGLONG a3)
{
  int v5; // edi
  LONGLONG i; // rbx
  LONGLONG result; // rax

  if ( a3 == 0 )
    return 0;
  v5 = 0;
  if ( a2 == 0 )
    return 0;
  for ( i = a3 + 12; ; i += 24 )
  {
    result = IoSetDeviceInterfacePropertyData(
               a1,
               *(ULONGLONG *)(i - 12),
               0,
               1,
               *(ULONG *)(i - 4),
               *(ULONG *)i,
               *(ULONGLONG *)(i + 4));
    if ( (int)result < 0 )
      break;
    if ( ++v5 >= a2 )
      return 0;
  }
  _mm_lfence();
  return result;
}


// ===== sub_140031380 @ 0x140031380 =====
LONGLONG __fastcall sub_140031380(
        LONGLONG a1,
        LONGLONG (__fastcall ***a2)(ULONGLONG, void *, LONGLONG *),
        LONGLONG a3,
        LONGLONG a4,
        unsigned int a5)
{
  LONGLONG (__fastcall **v5)(ULONGLONG, void *, LONGLONG *); // rax
  int v10; // ebx
  unsigned int *v11; // rdi
  LONGLONG v12; // rsi
  unsigned int v13; // ecx
  int v14; // eax
  int v15; // eax
  LONGLONG v17; // [rsp+68h] [rbp+10h] BYREF

  v5 = *a2;
  v17 = 0;
  v10 = (*v5)(a2, &unk_140023500, &v17);
  if ( v10 >= 0 )
  {
    _mm_lfence();
    if ( a5 != 0 )
    {
      v11 = (unsigned int *)(a4 + 4);
      v12 = a5;
      while ( 1 )
      {
        v13 = v11[1];
        if ( v13 == 0 )
          break;
        if ( v13 == 1 )
        {
          v14 = (*(LONGLONG (__fastcall **)(LONGLONG, ULONGLONG, LONGLONG, ULONGLONG, LONGLONG (__fastcall ***)(ULONGLONG, void *, LONGLONG *), ULONG))(*(ULONGLONG *)v17 + 24LL))(
                  v17,
                  *(ULONGLONG *)(a1 + 48),
                  a3,
                  *v11,
                  a2,
                  *(v11 - 1));
LABEL_8:
          v10 = v14;
        }
        v15 = 0;
        if ( v10 < 0 )
          v15 = v10;
        v11 += 3;
        v10 = v15;
        if ( --v12 == 0 )
          goto LABEL_12;
      }
      v14 = (*(LONGLONG (__fastcall **)(LONGLONG, ULONGLONG, LONGLONG (__fastcall ***)(ULONGLONG, void *, LONGLONG *), ULONGLONG, LONGLONG, ULONG))(*(ULONGLONG *)v17 + 24LL))(
              v17,
              *(ULONGLONG *)(a1 + 48),
              a2,
              *(v11 - 1),
              a3,
              *v11);
      goto LABEL_8;
    }
  }
LABEL_12:
  if ( v17 != 0 )
    (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v17 + 16LL))(v17);
  return (unsigned int)v10;
}


// ===== sub_140031470 @ 0x140031470 =====
void __fastcall sub_140031470(LONGLONG a1)
{
  __m128 **v1; // rdi
  __m128 *v2; // rax
  ULONGLONG v3; // rcx
  ULONGLONG v4; // rcx
  ULONGLONG v5; // rcx
  __m128 *v6; // rbx

  v1 = (__m128 **)(a1 + 104);
  while ( 1 )
  {
    v6 = *v1;
    if ( *v1 == (__m128 *)v1 )
      break;
    if ( (__m128 **)v6->m128_u64[1] != v1 || (v2 = (__m128 *)v6->m128_u64[0], *(__m128 **)(v6->m128_u64[0] + 8) != v6) )
      __fastfail(3u);
    *v1 = v2;
    v2->m128_u64[1] = (ULONGLONG)v1;
    v3 = v6[33].m128_u64[1];
    if ( v3 != 0 )
    {
      (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)v3 + 16LL))(v3);
      v6[33].m128_u64[1] = 0;
    }
    v4 = v6[34].m128_u64[0];
    if ( v4 != 0 )
    {
      (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)v4 + 16LL))(v4);
      v6[34].m128_u64[0] = 0;
    }
    v5 = v6[34].m128_u64[1];
    if ( v5 != 0 )
    {
      (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)v5 + 16LL))(v5);
      v6[34].m128_u64[1] = 0;
    }
    RtlFillMemory(v6 + 1, 0, 0x208u);
    FreePoolTag_SASM(v6);
  }
}


// ===== ParseIpcResponse @ 0x14003154c =====
LONGLONG __fastcall ParseIpcResponse(LONGLONG a1, char *a2, ULONGLONG *a3, ULONGLONG *a4)
{
  ULONGLONG *v4; // rdi
  ULONGLONG *v6; // rbx
  int v9; // eax
  char *v10; // rcx
  int v11; // r9d
  int v12; // edx
  LONGLONG v13; // rcx
  LONGLONG v14; // rcx

  v4 = (ULONGLONG *)(a1 + 104);
  v6 = *(ULONGLONG **)(a1 + 104);
  v9 = 0;
  while ( v6 != v4 && v9 == 0 )
  {
    v10 = a2;
    do
    {
      v11 = *(USHORT *)&v10[(char *)(v6 + 2) - a2];
      v12 = *(USHORT *)v10 - v11;
      if ( v12 != 0 )
        break;
      v10 += 2;
    }
    while ( v11 != 0 );
    if ( v12 == 0 )
    {
      if ( a3 != nullptr )
      {
        v13 = v6[67];
        *a3 = v13;
        (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v13 + 8LL))(v13);
      }
      if ( a4 != nullptr )
      {
        v14 = v6[68];
        *a4 = v14;
        (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v14 + 8LL))(v14);
      }
      v9 = 1;
    }
    v6 = (ULONGLONG *)*v6;
  }
  return v9 == 0 ? 0xC0000034 : 0;
}


// ===== GetConnected_CBasePin@@XZ @ 0x140031610 =====
struct IPin *__fastcall CBasePin_GetConnected(CBasePin *This)
{
  return *((struct IPin **)This + 6);
}


// ===== sub_140031620 @ 0x140031620 =====
LONGLONG __fastcall sub_140031620(LONGLONG a1, LONGLONG a2, ULONGLONG *a3, ULONGLONG *a4, ULONGLONG *a5, ULONGLONG *a6)
{
  int v8; // r9d
  ULONGLONG *v11; // rdi
  ULONGLONG *v12; // rbx
  LONGLONG v14; // [rsp+20h] [rbp-20h] BYREF
  LONGLONG v15; // [rsp+28h] [rbp-18h] BYREF
  LONGLONG v16; // [rsp+30h] [rbp-10h] BYREF
  LONGLONG v17; // [rsp+70h] [rbp+30h] BYREF

  v8 = 0;
  v17 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  if ( a3 != nullptr || a4 != nullptr )
  {
    v8 = ParseIpcResponse(a1, *(char **)(a2 + 8), &v17, &v14);
    if ( v8 < 0 )
      return (unsigned int)v8;
    if ( a3 != nullptr )
      *a3 = v17;
    if ( a4 != nullptr )
      *a4 = v14;
  }
  v11 = a5;
  v12 = a6;
  if ( a5 != nullptr || a6 != nullptr )
  {
    _mm_lfence();
    v8 = ParseIpcResponse(a1, *(char **)(a2 + 56), &v15, &v16);
    if ( v8 >= 0 )
    {
      if ( v11 != nullptr )
        *v11 = v15;
      if ( v12 != nullptr )
        *v12 = v16;
    }
  }
  return (unsigned int)v8;
}


// ===== sub_1400316F0 @ 0x1400316f0 =====
LONGLONG __fastcall sub_1400316F0(LONGLONG a1)
{
  return *(ULONGLONG *)(a1 + 56);
}


// ===== sub_140031700 @ 0x140031700 =====
LONGLONG __fastcall sub_140031700(LONGLONG a1)
{
  return *(ULONGLONG *)(a1 + 64);
}


// ===== sub_140031710 @ 0x140031710 =====
LONGLONG __fastcall sub_140031710(LONGLONG a1, struct _DEVICE_OBJECT *a2)
{
  LONGLONG *v3; // rsi
  NTSTATUS PhysicalDeviceObject; // ebx
  __m128 *v6; // rax
  char *v7; // rax
  int v8; // eax
  ULONG *v9; // rcx
  int v11; // [rsp+20h] [rbp-B8h]
  int v12; // [rsp+28h] [rbp-B0h]
  UCHAR v13[144]; // [rsp+40h] [rbp-98h] BYREF

  *(ULONGLONG *)(a1 + 80) = 0;
  *(ULONGLONG *)(a1 + 48) = a2;
  v3 = (LONGLONG *)(a1 + 64);
  *(ULONGLONG *)(a1 + 40) = 0;
  *(ULONGLONG *)(a1 + 64) = 0;
  *(ULONGLONG *)(a1 + 88) = 0;
  *(ULONGLONG *)(a1 + 56) = 0;
  *(ULONG *)(a1 + 72) = 1;
  *(ULONGLONG *)(a1 + 112) = a1 + 104;
  *(ULONGLONG *)(a1 + 104) = a1 + 104;
  PhysicalDeviceObject = PcGetPhysicalDeviceObject(a2, (PDEVICE_OBJECT *)(a1 + 56));
  if ( PhysicalDeviceObject >= 0 )
  {
    _mm_lfence();
    PhysicalDeviceObject = (*(LONGLONG (__fastcall **)(LONGLONG, ULONGLONG, ULONGLONG, struct _DEVICE_OBJECT *, ULONGLONG, ULONGLONG, LONGLONG *))(qword_14002DBB8 + 1600))(
                             qword_14002DBC0,
                             *(ULONGLONG *)qword_14002DBC0,
                             0,
                             a2,
                             0,
                             0,
                             v3);
    if ( PhysicalDeviceObject >= 0 )
    {
      _mm_lfence();
      v12 = (USHORT)(1);
      v11 = (USHORT)(144);
      PhysicalDeviceObject = (*(LONGLONG (__fastcall **)(LONGLONG, LONGLONG, void *, UCHAR *, int, int, ULONGLONG))(qword_14002DBB8 + 1048))(
                               qword_14002DBC0,
                               *v3,
                               &unk_140023960,
                               v13,
                               v11,
                               v12,
                               0);
      if ( PhysicalDeviceObject >= 0 )
      {
        v6 = AllocatePoolObject(0xDD8u, 0, 0x5341534Du);
        if ( v6 != nullptr )
        {
          v7 = (char *)sub_140034198((LONGLONG)v6, (LONGLONG)v13, *v3);
          *(ULONGLONG *)(a1 + 80) = v7;
          if ( v7 != nullptr && sub_140002164(v7) )
          {
            _mm_lfence();
            v8 = LoadSofFirmware(*(char **)(a1 + 80));
            v9 = *(ULONG **)(a1 + 80);
            PhysicalDeviceObject = v8;
            if ( v8 >= 0 )
              sub_140034458((LONGLONG)v9);
            else
              sub_140007CA8(v9);
            return (unsigned int)PhysicalDeviceObject;
          }
        }
        else
        {
          *(ULONGLONG *)(a1 + 80) = 0;
        }
        return (unsigned int)-1073741670;
      }
    }
  }
  return (unsigned int)PhysicalDeviceObject;
}


// ===== sub_1400318B0 @ 0x1400318b0 =====
LONGLONG __fastcall sub_1400318B0(
        LONGLONG a1,
        LONGLONG a2,
        LONGLONG a3,
        LONGLONG a4,
        ULONGLONG *a5,
        ULONGLONG *a6,
        ULONGLONG *a7,
        ULONGLONG *a8)
{
  int v11; // esi
  ULONGLONG v12; // rdx
  int v13; // eax
  ULONGLONG v14; // rcx
  int v16; // [rsp+98h] [rbp-29h]
  ULONGLONG v17; // [rsp+A0h] [rbp-21h] BYREF
  ULONGLONG v18; // [rsp+A8h] [rbp-19h] BYREF
  ULONGLONG v19; // [rsp+B0h] [rbp-11h] BYREF
  ULONGLONG v20[8]; // [rsp+B8h] [rbp-9h] BYREF
  int v22; // [rsp+118h] [rbp+57h]

  v17 = 0;
  v19 = 0;
  v22 = 0;
  v16 = 0;
  v18 = 0;
  v20[0] = 0;
  if ( a5 != nullptr )
    *a5 = 0;
  if ( a6 != nullptr )
    *a6 = 0;
  if ( a7 != nullptr )
    *a7 = 0;
  if ( a8 != nullptr )
    *a8 = 0;
  if ( (int)ParseIpcResponse(a1, *(char **)(a3 + 8), &v17, &v18) < 0 || v17 == 0 || v18 == 0 )
  {
    v22 = 1;
    if ( (*(int (__fastcall **)(LONGLONG, LONGLONG, ULONGLONG, ULONGLONG, void *, void *, ULONGLONG, ULONG, ULONGLONG, LONGLONG, LONGLONG, ULONGLONG, void *, ULONGLONG, ULONGLONG *, ULONGLONG *))(*(ULONGLONG *)a1 + 200LL))(
           a1,
           a2,
           *(ULONGLONG *)(a3 + 8),
           *(ULONGLONG *)(a3 + 16),
           &unk_140023510,
           &unk_140023510,
           *(ULONGLONG *)(a3 + 24),
           *(ULONG *)(a3 + 40),
           *(ULONGLONG *)(a3 + 48),
           a4,
           a3,
           0,
           &unk_140023420,
           0,
           &v17,
           &v18) >= 0 )
    {
      _mm_lfence();
      sub_1400309E8(a1, *(ULONGLONG *)(a3 + 8), v17, v18);
    }
  }
  v11 = ParseIpcResponse(a1, *(char **)(a3 + 56), &v19, v20);
  if ( v11 < 0 || v19 == 0 || v20[0] == 0 )
  {
    v16 = 1;
    v11 = (*(LONGLONG (__fastcall **)(LONGLONG, LONGLONG, ULONGLONG, ULONGLONG, void *, void *, ULONGLONG, ULONG, ULONGLONG, LONGLONG, LONGLONG, ULONGLONG, void *, ULONGLONG, ULONGLONG *, ULONGLONG *))(*(ULONGLONG *)a1 + 200LL))(
            a1,
            a2,
            *(ULONGLONG *)(a3 + 56),
            *(ULONGLONG *)(a3 + 64),
            &unk_140023520,
            &unk_140023520,
            *(ULONGLONG *)(a3 + 72),
            *(ULONG *)(a3 + 88),
            *(ULONGLONG *)(a3 + 96),
            a4,
            a3,
            0,
            &unk_140023440,
            0,
            &v19,
            v20);
    if ( v11 >= 0 )
    {
      _mm_lfence();
      v11 = sub_1400309E8(a1, *(ULONGLONG *)(a3 + 56), v19, v20[0]);
    }
  }
  v12 = v17;
  if ( v17 != 0 && v19 != 0 )
  {
    v13 = (*(LONGLONG (__fastcall **)(LONGLONG, ULONGLONG, ULONGLONG, ULONGLONG, ULONG))(*(ULONGLONG *)a1 + 216LL))(
            a1,
            v17,
            v19,
            *(ULONGLONG *)(a3 + 128),
            *(ULONG *)(a3 + 136));
    v12 = v17;
    v11 = v13;
  }
  if ( v11 < 0 )
  {
    if ( v22 != 0 && v12 != 0 )
    {
      _mm_lfence();
      (*(void (__fastcall **)(LONGLONG, ULONGLONG))(*(ULONGLONG *)a1 + 208LL))(a1, v17);
      FreeIpcWindow(a1, *(char **)(a3 + 8));
      v12 = v17;
    }
    if ( v16 != 0 && v19 != 0 )
    {
      _mm_lfence();
      (*(void (__fastcall **)(LONGLONG, ULONGLONG))(*(ULONGLONG *)a1 + 208LL))(a1, v19);
      FreeIpcWindow(a1, *(char **)(a3 + 56));
LABEL_41:
      v12 = v17;
    }
    v14 = v18;
    goto LABEL_43;
  }
  if ( a5 != nullptr && v12 != 0 )
  {
    (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)v12 + 8LL))(v12);
    v12 = v17;
    *a5 = v17;
  }
  if ( a6 != nullptr && v19 != 0 )
  {
    (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)v19 + 8LL))(v19);
    v12 = v17;
    *a6 = v19;
  }
  v14 = v18;
  if ( a7 != nullptr && v18 != 0 )
  {
    (*(void (**)(void))(*(ULONGLONG *)v18 + 8LL))();
    v14 = v18;
    v12 = v17;
    *a7 = v18;
  }
  if ( a8 != nullptr && v20[0] != 0 )
  {
    (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)v20[0] + 8LL))(v20[0]);
    *a8 = v20[0];
    goto LABEL_41;
  }
LABEL_43:
  if ( v14 != 0 )
  {
    (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)v14 + 16LL))(v14);
    v12 = v17;
    v18 = 0;
  }
  if ( v12 != 0 )
  {
    (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)v12 + 16LL))(v12);
    v17 = 0;
  }
  if ( v20[0] != 0 )
  {
    (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)v20[0] + 16LL))(v20[0]);
    v20[0] = 0;
  }
  if ( v19 != 0 )
    (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)v19 + 16LL))(v19);
  return (unsigned int)v11;
}


// ===== sub_140031CB0 @ 0x140031cb0 =====
LONGLONG __fastcall sub_140031CB0(
        LONGLONG a1,
        LONGLONG a2,
        WCHAR *a3,
        const WCHAR *a4,
        IID *ClassID,
        IID *a6,
        LONGLONG (__fastcall *a7)(PMINIPORT *, IID *, ULONGLONG, ULONGLONG, LONGLONG, LONGLONG, LONGLONG),
        unsigned int a8,
        LONGLONG a9,
        LONGLONG a10,
        LONGLONG a11,
        LONGLONG a12,
        LONGLONG a13,
        LONGLONG a14,
        LONGLONG a15,
        LONGLONG a16)
{
  int v19; // ebx
  NTSTATUS v20; // eax
  PMINIPORT OutMiniPort; // [rsp+40h] [rbp-20h] BYREF
  struct _UNICODE_STRING UnicodeString; // [rsp+48h] [rbp-18h] BYREF
  PPORT OutPort; // [rsp+80h] [rbp+20h] BYREF

  OutPort = nullptr;
  OutMiniPort = nullptr;
  memset(&UnicodeString, 0, sizeof(UnicodeString));
  v19 = sub_14003122C(a1, a3, a4, a8, a9, &UnicodeString);
  if ( v19 >= 0 )
  {
    RtlFreeUnicodeString(&UnicodeString);
    v19 = PcNewPort(&OutPort, ClassID);
    if ( v19 >= 0 )
    {
      if ( a7 != nullptr )
      {
        _mm_lfence();
        v20 = a7(&OutMiniPort, a6, 0, 0, a1, a10, a11);
      }
      else
      {
        v20 = PcNewMiniport(&OutMiniPort, a6);
      }
      v19 = v20;
      if ( v20 >= 0 )
      {
        _mm_lfence();
        v19 = ((LONGLONG (__fastcall *)(PPORT, ULONGLONG, LONGLONG, PMINIPORT, LONGLONG, LONGLONG))OutPort->lpVtbl->Init)(
                OutPort,
                *(ULONGLONG *)(a1 + 48),
                a2,
                OutMiniPort,
                a1,
                a12);
        if ( v19 >= 0 )
        {
          _mm_lfence();
          v19 = PcRegisterSubdevice(*(PDEVICE_OBJECT *)(a1 + 48), a3, (PUNKNOWN)OutPort);
          if ( v19 >= 0 )
          {
            if ( a15 != 0 )
              v19 = ((LONGLONG (__fastcall *)(PPORT, LONGLONG *))OutPort->lpVtbl->QueryInterface)(
                      OutPort,
                      &qword_1400233F0);
            if ( a14 != 0 )
              v19 = ((LONGLONG (__fastcall *)(PPORT, LONGLONG))OutPort->lpVtbl->QueryInterface)(OutPort, a13);
            if ( a16 != 0 )
              v19 = ((LONGLONG (__fastcall *)(PMINIPORT, LONGLONG *))OutMiniPort->lpVtbl->QueryInterface)(
                      OutMiniPort,
                      &qword_1400233F0);
          }
        }
      }
    }
  }
  if ( OutPort != nullptr )
    ((void (__fastcall *)(PPORT))OutPort->lpVtbl->Release)(OutPort);
  if ( OutMiniPort != nullptr )
    ((void (__fastcall *)(PMINIPORT))OutMiniPort->lpVtbl->Release)(OutMiniPort);
  return (unsigned int)v19;
}


// ===== sub_140031E84 @ 0x140031e84 =====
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


// ===== IsSupportedControllerDevice @ 0x1400322b0 =====
LONGLONG __fastcall IsSupportedControllerDevice(LONGLONG a1)
{
  LONGLONG v1; // rcx
  LONGLONG result; // rax

  v1 = *(ULONGLONG *)(a1 + 80);
  if ( v1 != 0 )
    return sub_140034458(v1);
  return result;
}


// ===== CreateAdapterContext @ 0x1400322c8 =====
LONGLONG __fastcall CreateAdapterContext(ULONGLONG **a1, LONGLONG a2, LONGLONG a3, int a4)
{
  unsigned int v6; // edi
  __m128 *v7; // rax
  ULONGLONG *v8; // rsi

  if ( _InterlockedCompareExchange(&dword_14002D980, 1, 0) != 0 )
  {
    return (unsigned int)-2147483631;
  }
  else
  {
    v7 = AllocatePoolObject(0x78u, a4, 0x75417953u);
    v6 = 0;
    v8 = (ULONGLONG *)v7;
    if ( v7 != nullptr )
    {
      sub_140001FB4((LONGLONG)&v7[1], a3);
      *v8 = (ULONGLONG)off_140023970;
      v8[1] = (ULONGLONG)off_140023A80;
      v8[2] = (ULONGLONG)&off_140023AB0;
      *a1 = v8;
      (*(void (__fastcall **)(ULONGLONG *))(*v8 + 8))(v8);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v6;
}


// ===== sub_140032380 @ 0x140032380 =====
LONGLONG __fastcall sub_140032380(LONGLONG a1, LONGLONG *a2, LONGLONG *a3)
{
  LONGLONG v3; // r9
  LONGLONG v4; // rcx

  v3 = *a2;
  if ( *a2 == 0 && a2[1] == 0x4600000000C00000LL || v3 == 0x11D0BF9F7EDA2950LL && a2[1] == 0x44B511C9A0001F87LL )
  {
    v4 = a1 - 16;
  }
  else
  {
    if ( v3 != 0x11D135FE793417D0LL || a2[1] != 0xB0B10AC9A00008ADuLL )
    {
      *a3 = 0;
      return 3221225485LL;
    }
    v4 = (a1 - 8) & -(LONGLONG)(a1 != 16);
  }
  *a3 = v4;
  if ( v4 != 0 )
  {
    (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v4 + 8LL))(v4);
    return 0;
  }
  return 3221225485LL;
}


// ===== FreeIpcWindow @ 0x14003240c =====
LONGLONG __fastcall FreeIpcWindow(LONGLONG a1, char *a2)
{
  int v2; // edi
  __m128 **v4; // rcx
  __m128 *i; // rbx
  char *v6; // rax
  int v7; // r8d
  int v8; // edx
  ULONGLONG v10; // rcx
  ULONGLONG v11; // rcx
  ULONGLONG v12; // rcx
  ULONGLONG v13; // rcx
  ULONGLONG *v14; // rax

  v2 = 0;
  v4 = (__m128 **)(a1 + 104);
  for ( i = *v4; i != (__m128 *)v4; i = (__m128 *)i->m128_u64[0] )
  {
    v6 = a2;
    do
    {
      v7 = *(USHORT *)&v6[(char *)&i[1] - a2];
      v8 = *(USHORT *)v6 - v7;
      if ( v8 != 0 )
        break;
      v6 += 2;
    }
    while ( v7 != 0 );
    if ( v8 == 0 )
    {
      v10 = i[33].m128_u64[1];
      if ( v10 != 0 )
      {
        (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)v10 + 16LL))(v10);
        i[33].m128_u64[1] = 0;
      }
      v11 = i[34].m128_u64[0];
      if ( v11 != 0 )
      {
        (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)v11 + 16LL))(v11);
        i[34].m128_u64[0] = 0;
      }
      v12 = i[34].m128_u64[1];
      if ( v12 != 0 )
      {
        (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)v12 + 16LL))(v12);
        i[34].m128_u64[1] = 0;
      }
      RtlFillMemory(i + 1, 0, 0x208u);
      v13 = i->m128_u64[0];
      if ( *(__m128 **)(i->m128_u64[0] + 8) != i || (__m128 *)*(v14 = (ULONGLONG *)i->m128_u64[1]) != i )
        __fastfail(3u);
      *v14 = v13;
      *(ULONGLONG *)(v13 + 8) = v14;
      v2 = 1;
      FreePoolTag_SASM(i);
      return v2 == 0 ? 0xC0000034 : 0;
    }
  }
  return v2 == 0 ? 0xC0000034 : 0;
}


// ===== sub_140032520 @ 0x140032520 =====
LONGLONG __fastcall sub_140032520(LONGLONG a1, LONGLONG a2, LONGLONG a3, LONGLONG a4)
{
  if ( a3 != 0 && a4 != 0 )
    (*(void (__fastcall **)(LONGLONG, LONGLONG, LONGLONG, ULONGLONG, ULONG))(*(ULONGLONG *)a1 + 224LL))(
      a1,
      a3,
      a4,
      *(ULONGLONG *)(a2 + 128),
      *(ULONG *)(a2 + 136));
  FreeIpcWindow(a1, *(char **)(a2 + 56));
  (*(void (__fastcall **)(LONGLONG, LONGLONG))(*(ULONGLONG *)a1 + 208LL))(a1, a4);
  FreeIpcWindow(a1, *(char **)(a2 + 8));
  (*(void (__fastcall **)(LONGLONG, LONGLONG))(*(ULONGLONG *)a1 + 208LL))(a1, a3);
  return 0;
}


// ===== sub_1400325D0 @ 0x1400325d0 =====
LONGLONG __fastcall sub_1400325D0(LONGLONG a1, LONGLONG a2)
{
  LONGLONG v4; // rcx
  LONGLONG result; // rax

  v4 = *(ULONGLONG *)(a1 + 88);
  if ( v4 != 0 )
    result = (*(LONGLONG (__fastcall **)(LONGLONG))(*(ULONGLONG *)v4 + 16LL))(v4);
  *(ULONGLONG *)(a1 + 88) = a2;
  if ( a2 != 0 )
    return (*(LONGLONG (__fastcall **)(LONGLONG))(*(ULONGLONG *)a2 + 8LL))(a2);
  return result;
}


// ===== sub_140032620 @ 0x140032620 =====
LONGLONG __fastcall sub_140032620(LONGLONG *a1, LONGLONG a2, int a3)
{
  LONGLONG v3; // rax
  LONGLONG (__fastcall *v6)(LONGLONG *, LONGLONG, ULONGLONG, ULONGLONG, LONGLONG *, ULONGLONG); // rax
  int v7; // edi
  LONGLONG v8; // r8
  int v9; // eax
  int v10; // eax
  LONGLONG v12; // [rsp+50h] [rbp+8h] BYREF
  LONGLONG v13; // [rsp+68h] [rbp+20h] BYREF

  v3 = *a1;
  v12 = 0;
  v6 = *(LONGLONG (__fastcall **)(LONGLONG *, LONGLONG, ULONGLONG, ULONGLONG, LONGLONG *, ULONGLONG))(v3 + 248);
  v13 = 0;
  v7 = v6(a1, a2, 0, 0, &v12, 0);
  if ( v7 >= 0 )
  {
    v7 = (**(LONGLONG (__fastcall ***)(LONGLONG, void *, LONGLONG *))v12)(v12, &unk_140023470, &v13);
    if ( v7 >= 0 )
    {
      v9 = *((ULONG *)a1 + 24);
      if ( a3 != 0 )
      {
        v10 = v9 - 1;
        *((ULONG *)a1 + 24) = v10;
        if ( v10 == 0 )
        {
          _mm_lfence();
          v8 = (UCHAR)(1);
          (*(void (__fastcall **)(LONGLONG, LONGLONG, LONGLONG))(*(ULONGLONG *)v13 + 40LL))(v13, a1[6], v8);
        }
      }
      else
      {
        if ( v9 == 0 )
        {
          _mm_lfence();
          (*(void (__fastcall **)(LONGLONG, LONGLONG, ULONGLONG))(*(ULONGLONG *)v13 + 40LL))(v13, a1[6], 0);
        }
        ++*((ULONG *)a1 + 24);
      }
    }
  }
  if ( v12 != 0 )
  {
    (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v12 + 16LL))(v12);
    v12 = 0;
  }
  if ( v13 != 0 )
    (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v13 + 16LL))(v13);
  return (unsigned int)v7;
}


// ===== sub_140032740 @ 0x140032740 =====
LONGLONG __fastcall sub_140032740(LONGLONG a1, LONGLONG a2)
{
  LONGLONG v4; // rcx
  LONGLONG result; // rax

  v4 = *(ULONGLONG *)(a1 + 40);
  if ( v4 != 0 )
    result = (*(LONGLONG (__fastcall **)(LONGLONG))(*(ULONGLONG *)v4 + 16LL))(v4);
  *(ULONGLONG *)(a1 + 40) = a2;
  if ( a2 != 0 )
    return (*(LONGLONG (__fastcall **)(LONGLONG))(*(ULONGLONG *)a2 + 8LL))(a2);
  return result;
}


// ===== sub_140032790 @ 0x140032790 =====
LONGLONG __fastcall sub_140032790(LONGLONG a1, LONGLONG (__fastcall ***a2)(ULONGLONG, void *, LONGLONG *))
{
  int v5; // edi
  LONGLONG v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0;
  if ( a2 == nullptr )
    return 0;
  v5 = (**a2)(a2, &unk_1400234F0, &v6);
  if ( v5 >= 0 )
  {
    _mm_lfence();
    v5 = (*(LONGLONG (__fastcall **)(LONGLONG, ULONGLONG, ULONGLONG))(*(ULONGLONG *)v6 + 24LL))(v6, *(ULONGLONG *)(a1 + 48), a2);
    (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v6 + 16LL))(v6);
  }
  return (unsigned int)v5;
}


// ===== sub_14003281C @ 0x14003281c =====
LONGLONG __fastcall sub_14003281C(ULONGLONG *a1)
{
  ULONGLONG *v2; // rcx

  *a1 = off_140023AD0;
  v2 = a1 + 1;
  *v2 = &off_140023B00;
  sub_140001FD4(v2);
  return sub_1400307B8(a1 + 4);
}


// ===== sub_140032850 @ 0x140032850 =====
LONGLONG __fastcall sub_140032850(__m128 **a1, LONGLONG a2, LONGLONG a3, int a4, int a5, ULONGLONG a6, int *a7)
{
  __m128 *v9; // rax
  __m128 *v10; // rsi
  LONG v11; // edi
  LONGLONG (__fastcall *v12)(LONGLONG); // rax

  v9 = AllocatePoolObject(0x50u, a4, 0x52574E4Du);
  v10 = v9;
  if ( v9 == nullptr )
    return 3221225626LL;
  v11 = *a7;
  sub_14003079C((LONGLONG)&v9[2], *((ULONGLONG *)a7 + 4), *((USHORT *)a7 + 52));
  sub_140001FB4((LONGLONG)&v10->m128_i64[1], a3);
  v10[4].m128_i32[0] = v11;
  v10->m128_u64[0] = (ULONGLONG)off_140023AD0;
  v10->m128_u64[1] = (ULONGLONG)&off_140023B00;
  v10[4].m128_u64[1] = a6;
  v12 = *(LONGLONG (__fastcall **)(LONGLONG))(v10->m128_u64[0] + 8);
  if ( v12 == sub_1400013C0 )
    (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)v10[1].m128_u64[1] + 8LL))(v10[1].m128_u64[1]);
  else
    v12((LONGLONG)v10);
  *a1 = v10;
  return 0;
}


// ===== sub_140032920 @ 0x140032920 =====
LONGLONG sub_140032920()
{
  return sub_140030810();
}


// ===== sub_140032930 @ 0x140032930 =====
LONGLONG __fastcall sub_140032930(LONGLONG a1, ULONGLONG *a2)
{
  *a2 = *(ULONGLONG *)(a1 + 40);
  return 0;
}


// ===== sub_140032940 @ 0x140032940 =====
LONGLONG __fastcall sub_140032940(
        LONGLONG a1,
        LONGLONG (__fastcall ***a2)(ULONGLONG, LONGLONG *, ULONGLONG *),
        LONGLONG a3,
        LONGLONG (__fastcall ***a4)(ULONGLONG, void *, LONGLONG))
{
  return sub_140030824((ULONGLONG *)(a1 + 32), a2, a4);
}


// ===== sub_140032950 @ 0x140032950 =====
LONGLONG __fastcall sub_140032950(LONGLONG a1, LONGLONG *a2, ULONGLONG *a3)
{
  LONGLONG v3; // r9
  bool v4; // zf
  LONGLONG v5; // rcx

  v3 = *a2;
  if ( *a2 == 0 && a2[1] == 0x4600000000C00000LL
    || v3 == 0x11D05791B4C90A24LL && a2[1] == 0x44B511C9A000F986LL
    || v3 == 0x11D05791B4C90A31LL && a2[1] == 0x44B511C9A000F986LL )
  {
    v4 = a1 == 8;
    v5 = a1 - 8;
    *a3 = v5;
    if ( !v4 )
    {
      (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v5 + 8LL))(v5);
      return 0;
    }
  }
  else
  {
    *a3 = 0;
  }
  return 3221225485LL;
}


// ===== sub_1400329CC @ 0x1400329cc =====
LONGLONG __fastcall sub_1400329CC(LONGLONG a1, LONGLONG a2, unsigned int a3, LONGLONG a4, int a5)
{
  unsigned int v6; // ecx
  LONGLONG v7; // rdx
  int v8; // eax
  unsigned int v9; // edx
  LONGLONG v10; // rcx

  v6 = -1073741808;
  if ( *(ULONG *)(a2 + 36) >= 4u )
  {
    v7 = **(unsigned int **)(a2 + 40);
    if ( (unsigned int)v7 < a3 && *(ULONGLONG *)(a4 + 8 * v7) != 0 )
    {
      v8 = *(ULONG *)(a2 + 32);
      if ( (v8 & 0x200) != 0 )
      {
        return (unsigned int)DspSetPowerState(a2, 513, 0xFFFF);
      }
      else
      {
        v9 = *(ULONG *)(a2 + 48);
        if ( v9 != 0 )
        {
          if ( v9 >= 0x10 )
          {
            if ( (v8 & 1) != 0 )
            {
              v10 = *(ULONGLONG *)(a2 + 56);
              *(ULONG *)v10 = 16;
              *(ULONG *)(v10 + 4) = 1;
              *(ULONGLONG *)(v10 + 8) = 0;
              *(ULONG *)(v10 + 12) = a5;
              return 0;
            }
          }
          else
          {
            return (unsigned int)-1073741789;
          }
        }
        else
        {
          *(ULONG *)(a2 + 48) = 16;
          return (unsigned int)-2147483643;
        }
      }
    }
  }
  return v6;
}


// ===== sub_140032A60 @ 0x140032a60 =====
LONGLONG __fastcall sub_140032A60(LONGLONG a1, LONGLONG a2, unsigned int a3, LONGLONG a4)
{
  unsigned int v5; // ecx
  LONGLONG v6; // rdx
  LONGLONG v7; // r8
  int v8; // eax
  unsigned int v9; // edx
  LONGLONG v10; // rcx
  LONGLONG v11; // rax

  v5 = -1073741808;
  if ( *(ULONG *)(a2 + 36) >= 4u )
  {
    v6 = **(unsigned int **)(a2 + 40);
    if ( (unsigned int)v6 < a3 )
    {
      v7 = (unsigned int)v6;
      if ( *(ULONGLONG *)(a4 + 8 * v6) != 0 )
      {
        v8 = *(ULONG *)(a2 + 32);
        if ( (v8 & 0x200) != 0 )
        {
          return (unsigned int)DspSetPowerState(a2, 513, 0xFFFF);
        }
        else
        {
          v9 = *(ULONG *)(a2 + 48);
          if ( v9 != 0 )
          {
            if ( v9 >= 0x24 )
            {
              if ( (v8 & 1) != 0 )
              {
                _mm_lfence();
                v10 = *(ULONGLONG *)(a2 + 56);
                *(ULONG *)v10 = 36;
                *(ULONG *)(v10 + 4) = 1;
                v11 = *(ULONGLONG *)(a4 + 8 * v7);
                *(_OWORD *)(v10 + 8) = *(_OWORD *)v11;
                *(ULONGLONG *)(v10 + 24) = *(ULONGLONG *)(v11 + 16);
                *(ULONG *)(v10 + 32) = *(ULONG *)(v11 + 24);
                return 0;
              }
            }
            else
            {
              return (unsigned int)-1073741789;
            }
          }
          else
          {
            *(ULONG *)(a2 + 48) = 36;
            return (unsigned int)-2147483643;
          }
        }
      }
    }
  }
  return v5;
}


// ===== sub_140032B10 @ 0x140032b10 =====
LONGLONG __fastcall sub_140032B10(LONGLONG *a1)
{
  LONGLONG v1; // rbx
  unsigned int v3; // esi
  LONGLONG v5; // rdx
  LONGLONG v6; // r8
  ULONGLONG *v7; // rcx
  unsigned int v8; // eax

  v1 = *a1;
  v3 = -1073741808;
  if ( *a1 == 0 )
    return 3221225485LL;
  (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v1 + 8LL))(*a1);
  v5 = a1[3];
  v6 = **(ULONGLONG **)v5;
  v7 = (ULONGLONG *)(*(ULONGLONG *)v5 + 8LL);
  if ( v6 == 0x4329D7ACBEC8976ELL && *v7 == 0xF436A890F7E3D090uLL )
  {
    if ( *(ULONG *)(v5 + 8) == 0 )
    {
      v8 = sub_14003369C(v1, (LONGLONG)a1);
LABEL_13:
      v3 = v8;
    }
  }
  else
  {
    if ( v6 != 0x11CF51AD8C134960LL || *v7 != 0xC101F8948A87LL )
      goto LABEL_14;
    if ( *(ULONG *)(v5 + 8) == 14 )
    {
      v8 = sub_1400338E0(v1, (LONGLONG)a1);
      goto LABEL_13;
    }
    if ( *(ULONG *)(v5 + 8) == 15 )
    {
      v8 = sub_140033724(v1, (LONGLONG)a1);
      goto LABEL_13;
    }
  }
LABEL_14:
  (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v1 + 16LL))(v1);
  return v3;
}


// ===== sub_140032BDC @ 0x140032bdc =====
LONGLONG __fastcall sub_140032BDC(LONGLONG a1, LONGLONG a2, LONGLONG a3, LONGLONG a4)
{
  _OWORD *v8; // rax
  bool v9; // cf
  bool v10; // zf
  unsigned int v11; // ecx
  LONGLONG v12; // rcx
  int v13; // ecx

  sub_140001FB4(a1 + 8, 0);
  *(ULONG *)(a1 + 36) = 0;
  *(ULONGLONG *)a1 = off_140023C38;
  *(ULONGLONG *)(a1 + 8) = &off_140023C78;
  *(ULONGLONG *)(a1 + 152) = *(ULONGLONG *)(a3 + 112);
  *(ULONG *)(a1 + 172) = *(ULONG *)(a3 + 120);
  *(USHORT *)(a1 + 176) = *(USHORT *)(a3 + 104);
  *(ULONGLONG *)(a1 + 208) = a4;
  *(ULONG *)(a1 + 224) = *(ULONG *)(a3 + 140);
  *(ULONG *)(a1 + 228) = *(ULONG *)a3;
  *(ULONGLONG *)(a1 + 240) = a3;
  *(ULONGLONG *)(a1 + 216) = a2;
  if ( a2 != 0 )
    (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)a2 + 8LL))(a2);
  v8 = *(_OWORD **)(a3 + 80);
  if ( v8 != nullptr )
  {
    *(_OWORD *)(a1 + 72) = *v8;
    *(_OWORD *)(a1 + 88) = v8[1];
    *(_OWORD *)(a1 + 104) = v8[2];
    *(_OWORD *)(a1 + 120) = v8[3];
    v9 = *(ULONG *)(a1 + 228) == 0;
    v10 = *(ULONG *)(a1 + 228) == 1;
    *(_OWORD *)(a1 + 136) = v8[4];
    v11 = *(ULONG *)(a1 + 92);
    if ( v9 || v10 )
    {
      if ( v11 > 2 )
      {
        v12 = *(ULONGLONG *)(a1 + 96);
        *(ULONG *)(a1 + 36) = *(ULONG *)(v12 + 4);
        *(ULONG *)(a1 + 44) = *(ULONG *)(v12 + 116);
        goto LABEL_12;
      }
      if ( v11 <= 1 )
        goto LABEL_12;
      v13 = *(ULONG *)(*(ULONGLONG *)(a1 + 96) + 4LL);
    }
    else
    {
      if ( v11 <= 1 )
        goto LABEL_12;
      v13 = *(ULONG *)(*(ULONGLONG *)(a1 + 96) + 116LL);
    }
    *(ULONG *)(a1 + 36) = v13;
  }
LABEL_12:
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 160));
  *(UCHAR *)(a1 + 168) = 0;
  return a1;
}


// ===== sub_140032D38 @ 0x140032d38 =====
LONGLONG  __fastcall sub_140032D38(ULONGLONG *a1)
{
  void *v2; // rcx
  void *v3; // rcx
  LONGLONG v4; // rcx
  LONGLONG v5; // rcx
  void *v6; // rcx
  LONGLONG v7; // rcx

  *a1 = off_140023C38;
  a1[1] = &off_140023C78;
  v2 = (void *)a1[8];
  if ( v2 != nullptr )
  {
    ExFreePoolWithTag(v2, 0x52574E4Du);
    a1[8] = 0;
  }
  v3 = (void *)a1[7];
  if ( v3 != nullptr )
  {
    ExFreePoolWithTag(v3, 0x52574E4Du);
    a1[7] = 0;
  }
  v4 = a1[23];
  if ( v4 != 0 )
  {
    (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v4 + 16LL))(v4);
    a1[23] = 0;
  }
  v5 = a1[29];
  if ( v5 != 0 )
  {
    (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v5 + 16LL))(v5);
    a1[29] = 0;
  }
  v6 = (void *)a1[6];
  if ( v6 != nullptr )
  {
    ExFreePoolWithTag(v6, 0x52574E4Du);
    a1[6] = 0;
  }
  v7 = a1[27];
  if ( v7 != 0 )
  {
    (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v7 + 16LL))(v7);
    a1[27] = 0;
  }
  return sub_140001FD4(a1 + 1);
}


// ===== sub_140032E30 @ 0x140032e30 =====
LONGLONG __fastcall sub_140032E30(LONGLONG *a1, LONGLONG a2, LONGLONG a3, int a4, LONGLONG a5, LONGLONG a6, LONGLONG a7)
{
  __m128 *v8; // rax
  LONGLONG v9; // rax
  LONGLONG v10; // rbx

  v8 = AllocatePoolObject(0xF8u, a4, 0x52574E4Du);
  if ( v8 == nullptr )
    return 3221225626LL;
  v9 = sub_140032BDC((LONGLONG)v8, a5, a7, a6);
  v10 = v9;
  if ( v9 == 0 )
    return 3221225626LL;
  (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v9 + 8LL))(v9);
  *a1 = v10;
  return 0;
}


// ===== sub_140032EA0 @ 0x140032ea0 =====
LONGLONG __fastcall sub_140032EA0(
        LONGLONG a1,
        LONGLONG a2,
        LONGLONG a3,
        LONGLONG a4,
        unsigned int a5,
        _OWORD *a6,
        unsigned int *a7)
{
  int v8; // eax
  unsigned int v9; // r10d
  unsigned int v10; // r8d
  LONGLONG result; // rax
  _OWORD *v12; // rax
  LONGLONG v13; // xmm0_8

  if ( *(ULONGLONG *)(a3 + 48) != 0x11CEC35605589F81LL || *(ULONGLONG *)(a3 + 56) != 0x5A595500AA0001BFLL )
    return 3221225474LL;
  v8 = *(ULONG *)(a1 + 228);
  v9 = 104;
  if ( (v8 & 0xFFFFFFFD) == 0 )
    v9 = 208;
  v10 = 0;
  if ( a5 == 0 )
  {
    v10 = -2147483643;
LABEL_18:
    *a7 = v9;
    return v10;
  }
  if ( a5 < v9 )
    return 3221225507LL;
  if ( v8 == 2 )
  {
    if ( *(USHORT *)(a1 + 176) != 4 )
    {
      *a6 = unk_14002C220;
      a6[1] = unk_14002C230;
      a6[2] = unk_14002C240;
      a6[3] = unk_14002C250;
      a6[4] = unk_14002C260;
      a6[5] = unk_14002C270;
      a6[6] = unk_14002C280;
      a6[7] = unk_14002C290;
      a6[8] = unk_14002C2A0;
      a6[9] = unk_14002C2B0;
      a6[10] = unk_14002C2C0;
      a6[11] = unk_14002C2D0;
      a6[12] = unk_14002C2E0;
      goto LABEL_18;
    }
    v12 = a6;
    *a6 = *(_OWORD *)&xmmword_14002C5D0;
    a6[1] = *(_OWORD *)&xmmword_14002C5E0;
    a6[2] = *(_OWORD *)&xmmword_14002C5F0;
    a6[3] = *(_OWORD *)&xmmword_14002C600;
    a6[4] = *(_OWORD *)&xmmword_14002C610;
    a6[5] = *(_OWORD *)&xmmword_14002C620;
    v13 = qword_14002C630;
LABEL_16:
    *((ULONGLONG *)v12 + 12) = v13;
    goto LABEL_18;
  }
  if ( v8 == 0 )
  {
    if ( *(USHORT *)(a1 + 176) != 4 )
    {
      *a6 = unk_14002C900;
      a6[1] = unk_14002C910;
      a6[2] = unk_14002C920;
      a6[3] = unk_14002C930;
      a6[4] = unk_14002C940;
      a6[5] = unk_14002C950;
      a6[6] = unk_14002C960;
      a6[7] = unk_14002C970;
      a6[8] = unk_14002C980;
      a6[9] = unk_14002C990;
      a6[10] = unk_14002C9A0;
      a6[11] = unk_14002C9B0;
      a6[12] = unk_14002C9C0;
      goto LABEL_18;
    }
    v12 = a6;
    *a6 = *(_OWORD *)&xmmword_14002CBF0;
    a6[1] = *(_OWORD *)&xmmword_14002CC00;
    a6[2] = *(_OWORD *)&xmmword_14002CC10;
    a6[3] = *(_OWORD *)&xmmword_14002CC20;
    a6[4] = *(_OWORD *)&xmmword_14002CC30;
    a6[5] = *(_OWORD *)&xmmword_14002CC40;
    v13 = qword_14002CC50;
    goto LABEL_16;
  }
  result = 3221225474LL;
  if ( *(ULONG *)(a4 + 64) != *(ULONG *)(a3 + 64) )
    return 3221226098LL;
  return result;
}


// ===== sub_140033104 @ 0x140033104 =====
LONGLONG __fastcall sub_140033104(LONGLONG a1, ULONGLONG a2, _OWORD *a3)
{
  unsigned int v3; // r10d
  ULONGLONG v4; // r9
  LONGLONG v5; // rdx
  LONGLONG v6; // rax

  *a3 = *(_OWORD *)&xmmword_140023D40;
  if ( a2 >= 8 )
  {
    v3 = 0;
    v4 = a2 - 8;
    v5 = a1 + 8;
    if ( *(ULONG *)(a1 + 4) == 0 )
      return 0;
    while ( v4 >= 0x18 )
    {
      if ( *(ULONGLONG *)(v5 + 8) != 0x419B5F46E1F89EB5LL || *(ULONGLONG *)(v5 + 16) != 0x184B97067FF7B96LL )
        return 3221225659LL;
      if ( v4 < 0x28 || *(ULONG *)v5 != 40 )
        return 3221225485LL;
      ++v3;
      *a3 = *(_OWORD *)(v5 + 24);
      v6 = (*(ULONG *)v5 + 7) & 0xFFFFFFF8;
      v5 += v6;
      v4 -= v6;
      if ( v3 >= *(ULONG *)(a1 + 4) )
        return 0;
    }
  }
  return 3221225485LL;
}


// ===== sub_140033190 @ 0x140033190 =====
LONGLONG __fastcall sub_140033190(LONGLONG a1, ULONGLONG *a2)
{
  *a2 = a1 + 72;
  return 0;
}


// ===== sub_1400331A0 @ 0x1400331a0 =====
LONGLONG __fastcall sub_1400331A0(LONGLONG a1, __m128 *a2)
{
  RtlFillMemory(a2, 0, 0x40u);
  a2->m128_i16[2] = 257;
  a2->m128_i8[8] = 1;
  a2[1].m128_i32[1] = 5;
  a2[2].m128_i32[0] = -1;
  return 0;
}


// ===== sub_1400331E0 @ 0x1400331e0 =====
LONGLONG __fastcall sub_1400331E0(LONGLONG a1, LONGLONG a2, LONGLONG a3, int (__fastcall ***a4)(ULONGLONG, void *, LONGLONG))
{
  LONGLONG v6; // rax
  ULONGLONG v8; // rsi
  __m128 *PoolWithTag; // rax
  __m128 *v10; // rdi

  *(ULONG *)(a1 + 32) = 0;
  *(ULONGLONG *)(a1 + 48) = 0;
  *(ULONGLONG *)(a1 + 56) = 0;
  *(ULONGLONG *)(a1 + 64) = 0;
  *(ULONGLONG *)(a1 + 200) = 0;
  *(ULONGLONG *)(a1 + 192) = 0;
  if ( *(ULONG *)(a1 + 228) <= 1u )
  {
    v6 = *(unsigned int *)(a1 + 36);
    if ( (ULONG)v6 == 0 )
      return 3221225860LL;
    v8 = 8 * v6;
    PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 8 * v6, 0x52574E4Du);
    v10 = PoolWithTag;
    if ( byte_14002D960 != 0 || PoolWithTag == nullptr )
    {
      *(ULONGLONG *)(a1 + 48) = PoolWithTag;
      if ( PoolWithTag == nullptr )
        return 3221225626LL;
    }
    else
    {
      RtlFillMemory(PoolWithTag, 0, v8);
      *(ULONGLONG *)(a1 + 48) = v10;
    }
    if ( (**a4)(a4, &unk_1400234E0, a1 + 184) < 0 )
      *(ULONGLONG *)(a1 + 184) = 0;
  }
  if ( (**a4)(a4, &unk_1400234D0, a1 + 232) < 0 )
    *(ULONGLONG *)(a1 + 232) = 0;
  return 0;
}


// ===== sub_140033310 @ 0x140033310 =====
LONGLONG __fastcall sub_140033310(LONGLONG a1, unsigned int a2, LONGLONG a3, LONGLONG a4)
{
  LONGLONG v4; // rax
  unsigned int v6; // edi
  unsigned int v8; // eax
  unsigned int v9; // r8d
  LONGLONG v10; // rcx
  SHORT v11; // dx
  LONGLONG v12; // [rsp+30h] [rbp+8h] BYREF

  v4 = *(ULONGLONG *)(a1 + 240);
  v6 = -1073741198;
  v12 = 0;
  if ( a2 >= *(ULONG *)(*(ULONGLONG *)(v4 + 80) + 20LL) )
    return 3221225485LL;
  _mm_lfence();
  v8 = sub_140001550(a1, a2, &v12);
  v9 = 0;
  if ( v8 != 0 )
  {
    while ( 1 )
    {
      v10 = v12 + 104LL * v9;
      if ( *(ULONGLONG *)(v10 + 16) == *(ULONGLONG *)(a4 + 16)
        && *(ULONGLONG *)(v10 + 24) == *(ULONGLONG *)(a4 + 24)
        && *(ULONGLONG *)(v10 + 32) == *(ULONGLONG *)(a4 + 32)
        && *(ULONGLONG *)(v10 + 40) == *(ULONGLONG *)(a4 + 40)
        && *(ULONGLONG *)(v10 + 48) == *(ULONGLONG *)(a4 + 48)
        && *(ULONGLONG *)(v10 + 56) == *(ULONGLONG *)(a4 + 56)
        && *(ULONG *)v10 >= 0x52u )
      {
        v11 = *(USHORT *)(a4 + 64);
        if ( (v11 == -2 || v11 == *(USHORT *)(v10 + 88))
          && *(USHORT *)(a4 + 66) == *(USHORT *)(v10 + 66)
          && *(ULONG *)(a4 + 68) == *(ULONG *)(v10 + 68)
          && *(USHORT *)(a4 + 76) == *(USHORT *)(v10 + 76)
          && *(USHORT *)(a4 + 78) == *(USHORT *)(v10 + 78)
          && (v11 != -2
           || *(USHORT *)(a4 + 80) >= 0x16u
           && *(USHORT *)(a4 + 82) == *(USHORT *)(v10 + 82)
           && *(ULONG *)(a4 + 84) == *(ULONG *)(v10 + 84)
           && *(ULONGLONG *)(a4 + 88) == *(ULONGLONG *)(v10 + 88)
           && *(ULONGLONG *)(a4 + 96) == *(ULONGLONG *)(v10 + 96)) )
        {
          break;
        }
      }
      if ( ++v9 >= v8 )
        return v6;
    }
    return 0;
  }
  return v6;
}


// ===== sub_140033450 @ 0x140033450 =====
LONGLONG __fastcall sub_140033450(LONGLONG a1, LONGLONG *a2, LONGLONG a3, unsigned int a4, char a5, ULONG *a6)
{
  _OWORD v8; // xmm6
  unsigned int *v11; // rcx
  int v12; // ebx
  LONGLONG v13; // r8
  __m128 *v14; // rax
  LONGLONG v15; // rdi
  LONGLONG (__fastcall *v16)(LONGLONG); // rax
  LONGLONG (__fastcall *v17)(LONGLONG); // rax
  _OWORD v19; // [rsp+40h] [rbp-48h] BYREF

  v8 = *(_OWORD *)&xmmword_140023D40;
  *a2 = 0;
  v19 = *(_OWORD *)&xmmword_140023D40;
  if ( (a6[1] & 2) != 0 )
  {
    v11 = (ULONG *)((char *)a6 + ((*a6 + 7) & 0xFFFFFFF8));
    v12 = sub_140033104((LONGLONG)v11, *v11, &v19);
    if ( v12 < 0 )
      return (unsigned int)v12;
    v8 = v19;
  }
  v12 = sub_140033C40(a1, a4, a5);
  if ( v12 >= 0 )
  {
    _mm_lfence();
    v13 = (UCHAR)(a5);
    v12 = sub_140033310(a1, a4, v13, (LONGLONG)a6);
    if ( v12 >= 0 )
    {
      v14 = AllocatePoolObject(0x78u, 0, 0x52574E4Du);
      v15 = (LONGLONG)v14;
      if ( v14 != nullptr )
      {
        sub_140001FB4((LONGLONG)&v14[1], 0);
        *(ULONGLONG *)v15 = off_140023C98;
        *(ULONGLONG *)(v15 + 8) = off_140023CF0;
        *(ULONGLONG *)(v15 + 16) = &off_140023D10;
        _mm_lfence();
        v16 = *(LONGLONG (__fastcall **)(LONGLONG))(*(ULONGLONG *)v15 + 8LL);
        if ( v16 == sub_140001050 )
          (*(void (__fastcall **)(ULONGLONG))(**(ULONGLONG **)(v15 + 32) + 8LL))(*(ULONGLONG *)(v15 + 32));
        else
          v16(v15);
        v19 = v8;
        v12 = sub_140033E10(v15, a1, a3, a4, a5, (LONGLONG)a6);
        if ( v12 >= 0 )
        {
          _mm_lfence();
          *a2 = v15;
          (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v15 + 8LL))(v15);
        }
        v17 = *(LONGLONG (__fastcall **)(LONGLONG))(*(ULONGLONG *)v15 + 16LL);
        if ( v17 == sub_140001240 )
          v17 = *(LONGLONG (__fastcall **)(LONGLONG))(**(ULONGLONG **)(v15 + 32) + 16LL);
        ((void (*)(void))v17)();
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
  }
  return (unsigned int)v12;
}


// ===== sub_140033620 @ 0x140033620 =====
LONGLONG __fastcall sub_140033620(LONGLONG a1, LONGLONG *a2, ULONGLONG *a3)
{
  LONGLONG v3; // r9
  bool v4; // zf
  LONGLONG v5; // rcx

  v3 = *a2;
  if ( *a2 == 0 && a2[1] == 0x4600000000C00000LL
    || v3 == 0x11D05791B4C90A24LL && a2[1] == 0x44B511C9A000F986LL
    || v3 == 0x4F3C60610F9FC4D6LL && a2[1] == 0xA96F7355E07FCB1LL )
  {
    v4 = a1 == 8;
    v5 = a1 - 8;
    *a3 = v5;
    if ( !v4 )
    {
      (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v5 + 8LL))(v5);
      return 0;
    }
  }
  else
  {
    *a3 = 0;
  }
  return 3221225485LL;
}


// ===== sub_14003369C @ 0x14003369c =====
LONGLONG __fastcall sub_14003369C(LONGLONG a1, LONGLONG a2)
{
  int v2; // ecx
  unsigned int v5; // ecx
  unsigned int v6; // edx
  LONGLONG v7; // rcx

  v2 = *(ULONG *)(a2 + 32);
  if ( (v2 & 0x200) != 0 )
    return DspSetPowerState(a2, *(unsigned int *)(*(ULONGLONG *)(a2 + 24) + 12LL), 0xFFFF);
  if ( *(ULONG *)(a2 + 36) < 8u )
    return 3221225485LL;
  if ( (v2 & 1) == 0 )
    return 3221225488LL;
  v5 = *(ULONG *)(a2 + 48);
  v6 = 0;
  if ( v5 != 0 )
  {
    if ( v5 < 0x28 )
      return 3221225507LL;
    v7 = *(ULONGLONG *)(a2 + 56);
    *(_OWORD *)(v7 + 8)  = *(_OWORD *)&xmmword_140023D60;
    *(_OWORD *)(v7 + 24)  = *(_OWORD *)&xmmword_140023D70;
    *(ULONG *)v7 = 40;
    *(ULONG *)(v7 + 4) = 2;
  }
  else
  {
    v6 = -2147483643;
  }
  *(ULONG *)(a2 + 48) = 40;
  return v6;
}


// ===== sub_140033724 @ 0x140033724 =====
LONGLONG __fastcall sub_140033724(LONGLONG a1, LONGLONG a2)
{
  bool v2; // cf
  unsigned int *v4; // r14
  unsigned int v5; // eax
  LONGLONG v6; // rsi
  unsigned int v7; // edi
  int v8; // ecx
  ULONGLONG *i; // rdx
  LONGLONG result; // rax
  char *v11; // r15
  ULONGLONG v12; // rbp
  unsigned int v13; // ecx
  ULONG *v14; // rax
  unsigned int v15; // eax
  char *v16; // r14
  unsigned int v17; // edi
  unsigned int v18; // eax
  LONGLONG v19; // [rsp+20h] [rbp-48h] BYREF
  _OWORD v20; // [rsp+28h] [rbp-40h] BYREF

  v2 = *(ULONG *)(a2 + 36) < 8u;
  v20 = 0;
  v19 = 0;
  if ( !v2 )
  {
    v4 = *(unsigned int **)(a2 + 40);
    if ( *v4 < *(ULONG *)(*(ULONGLONG *)(*(ULONGLONG *)(a1 + 240) + 80LL) + 20LL) )
    {
      v5 = sub_1400015BC(a1, *v4, &v19);
      v6 = v19;
      v7 = v5;
      if ( v19 == 0 )
        return 3221225659LL;
      v8 = 0;
      if ( v5 == 0 )
        return 3221225659LL;
      for ( i = (ULONGLONG *)(v19 + 16); *i == 0; i += 3 )
      {
        if ( ++v8 >= v5 )
          return 3221225659LL;
      }
      if ( (*(ULONG *)(a2 + 32) & 0x200) != 0 )
        return DspSetPowerState(a2, *(ULONG *)(*(ULONGLONG *)(a2 + 24) + 12LL), 0xFFFF);
      v11 = (char *)(v4 + 2);
      v12 = *(ULONGLONG *)(a2 + 40) + *(unsigned int *)(a2 + 36) - (ULONGLONG)(v4 + 2);
      result = sub_140033104((LONGLONG)(v4 + 2), v12, &v20);
      if ( (int)result < 0 )
      {
        _mm_lfence();
        return result;
      }
      v13 = 0;
      while ( *(_OWORD *)v6 != v20 )
      {
        ++v13;
        v6 += 24;
        if ( v13 >= v7 )
          return 3221225659LL;
      }
      v14 = *(ULONG **)(v6 + 16);
      if ( v14 == nullptr )
        return 3221225659LL;
      v15 = (*v14 + 7) & 0xFFFFFFF8;
      v16 = (char *)(*(ULONGLONG *)(a2 + 56) + v15);
      if ( v12 <= 0xFFFFFFFF )
      {
        v17 = v15 + v12;
        if ( v15 + (unsigned int)v12 >= v15 )
        {
          if ( v17 == 0 )
            return 3221225659LL;
          v18 = *(ULONG *)(a2 + 48);
          if ( v18 != 0 )
          {
            if ( v18 >= v17 )
            {
              if ( (*(ULONG *)(a2 + 32) & 1) != 0 )
              {
                _mm_lfence();
                RtlCopyMemory(*(char **)(a2 + 56), *(char **)(v6 + 16), **(unsigned int **)(v6 + 16));
                *(ULONG *)(*(ULONGLONG *)(a2 + 56) + 4LL) = 2;
                RtlCopyMemory(v16, v11, v12);
                *(ULONG *)(a2 + 48) = v17;
                return 0;
              }
              else
              {
                return 3221225488LL;
              }
            }
            else
            {
              return 3221225507LL;
            }
          }
          else
          {
            *(ULONG *)(a2 + 48) = v17;
            return 2147483653LL;
          }
        }
      }
    }
  }
  return 3221225485LL;
}


// ===== sub_1400338E0 @ 0x1400338e0 =====
LONGLONG __fastcall sub_1400338E0(LONGLONG a1, LONGLONG a2)
{
  LONGLONG result; // rax
  unsigned int *v5; // rsi
  int v6; // ecx
  unsigned int v7; // edx
  LONGLONG v8; // rbx
  LONGLONG v9; // r8

  if ( *(ULONG *)(a2 + 36) < 8u )
    return 3221225485LL;
  v5 = *(unsigned int **)(a2 + 40);
  if ( sub_1400016B8(a1, *v5) || sub_140001670(a1, *v5) )
  {
    v6 = *(ULONG *)(a2 + 32);
    result = 0;
    if ( (v6 & 0x200) != 0 )
      return DspSetPowerState(a2, *(ULONG *)(*(ULONGLONG *)(a2 + 24) + 12LL), 0xFFFF);
    v7 = *(ULONG *)(a2 + 48);
    if ( v7 == 0 )
    {
      *(ULONG *)(a2 + 48) = 104;
      return 2147483653LL;
    }
    if ( v7 < 0x68 )
      return 3221225507LL;
    if ( (v6 & 1) != 0 )
    {
      result = 3221225488LL;
    }
    else if ( (v6 & 2) != 0 )
    {
      v8 = *(ULONGLONG *)(a2 + 56);
      v9 = (UCHAR)(sub_140001670(a1, *v5));
      result = sub_140033310(a1, *v5, v9, v8);
    }
  }
  else
  {
    result = sub_140001628(a1, *v5) ? -1073741637 : -1073741811;
  }
  _mm_lfence();
  return result;
}


// ===== sub_1400339C4 @ 0x1400339c4 =====
LONGLONG __fastcall sub_1400339C4(LONGLONG a1, unsigned int a2, LONGLONG a3)
{
  LONGLONG v6; // rdx
  unsigned int v7; // r8d
  LONGLONG v8; // rax
  ULONGLONG *v9; // rcx

  if ( sub_140001670(a1, a2) )
  {
    --*(ULONG *)(a1 + 32);
  }
  else if ( sub_1400016B8(a1, a2) )
  {
    --*(ULONG *)(a1 + 32);
    v6 = *(ULONGLONG *)(a1 + 48);
    v7 = *(ULONG *)(a1 + 36);
    if ( v6 != 0 )
    {
      v8 = 0;
      if ( v7 != 0 )
      {
        v9 = *(ULONGLONG **)(a1 + 48);
        while ( *v9 != a3 )
        {
          v8 = (unsigned int)(v8 + 1);
          ++v9;
          if ( (unsigned int)v8 >= v7 )
            goto LABEL_11;
        }
        *(ULONGLONG *)(v6 + 8 * v8) = 0;
      }
    }
LABEL_11:
    sub_140033ABC(a1);
  }
  return 0;
}


// ===== sub_140033A48 @ 0x140033a48 =====
LONGLONG __fastcall sub_140033A48(LONGLONG a1, unsigned int a2, LONGLONG a3)
{
  LONGLONG v6; // rcx
  unsigned int v7; // r8d
  LONGLONG v8; // rax
  ULONGLONG *i; // rdx

  ++*(ULONG *)(a1 + 32);
  if ( !sub_140001670(a1, a2) && sub_1400016B8(a1, a2) )
  {
    v6 = *(ULONGLONG *)(a1 + 48);
    v7 = *(ULONG *)(a1 + 36);
    if ( v6 != 0 )
    {
      v8 = 0;
      if ( v7 != 0 )
      {
        for ( i = *(ULONGLONG **)(a1 + 48); *i != 0; ++i )
        {
          v8 = (unsigned int)(v8 + 1);
          if ( (unsigned int)v8 >= v7 )
            return 0;
        }
        *(ULONGLONG *)(v6 + 8 * v8) = a3;
      }
    }
  }
  return 0;
}


// ===== sub_140033ABC @ 0x140033abc =====
LONGLONG __fastcall sub_140033ABC(LONGLONG a1)
{
  int v1; // ebp
  LONGLONG v2; // rsi
  int v4; // edi
  SIZE_T v5; // rax
  __m128 *v6; // r14
  LONGLONG v8; // rdx
  LONGLONG v9; // rax
  LONGLONG v10; // xmm0_8
  int v11; // eax
  unsigned int v12; // [rsp+30h] [rbp-38h] BYREF
  LONGLONG v13; // [rsp+38h] [rbp-30h] BYREF
  int v14; // [rsp+40h] [rbp-28h]

  v1 = 0;
  v12 = 0;
  v2 = 0;
  v13 = 0;
  v4 = -1073741823;
  v14 = 0;
  if ( *(ULONGLONG *)(a1 + 184) != 0 )
  {
    v5 = 4LL * (unsigned int)(*(ULONG *)(a1 + 36) + *(ULONG *)(a1 + 40));
    if ( !is_mul_ok((unsigned int)(*(ULONG *)(a1 + 36) + *(ULONG *)(a1 + 40)), 4u) )
      v5 = -1;
    v6 = AllocatePoolObject(v5, 0, 0x52574E4Du);
    if ( v6 == nullptr )
      return 3221225626LL;
    v8 = 0;
    if ( *(ULONG *)(a1 + 36) != 0 )
    {
      do
      {
        v9 = *(ULONGLONG *)(*(ULONGLONG *)(a1 + 48) + 8 * v8);
        if ( v9 != 0 )
        {
          v6->m128_i32[v2] = *(ULONG *)(v9 + 88);
          v2 = (unsigned int)(v2 + 1);
        }
        v8 = (unsigned int)(v8 + 1);
      }
      while ( (unsigned int)v8 < *(ULONG *)(a1 + 36) );
      if ( (ULONG)v2 != 0 )
      {
        v4 = (*(LONGLONG (__fastcall **)(ULONGLONG, __m128 *, ULONGLONG, unsigned int *))(**(ULONGLONG **)(a1 + 184) + 24LL))(
               *(ULONGLONG *)(a1 + 184),
               v6,
               (unsigned int)v2,
               &v12);
        if ( v4 >= 0 )
        {
          v1 = 1;
          v4 = (*(LONGLONG (__fastcall **)(ULONGLONG, ULONGLONG, LONGLONG *))(**(ULONGLONG **)(a1 + 184) + 56LL))(
                 *(ULONGLONG *)(a1 + 184),
                 v12,
                 &v13);
        }
        if ( v4 < 0 )
        {
          if ( v1 != 0 )
            (*(void (__fastcall **)(ULONGLONG, ULONGLONG))(**(ULONGLONG **)(a1 + 184) + 32LL))(*(ULONGLONG *)(a1 + 184), v12);
        }
        else
        {
          (*(void (__fastcall **)(ULONGLONG, ULONGLONG))(**(ULONGLONG **)(a1 + 184) + 32LL))(
            *(ULONGLONG *)(a1 + 184),
            *(unsigned int *)(a1 + 204));
          v10 = v13;
          *(ULONG *)(a1 + 204) = v12;
          v11 = v14;
          *(ULONGLONG *)(a1 + 192) = v10;
          *(ULONG *)(a1 + 200) = v11;
        }
      }
    }
    FreePoolTag_SASM(v6);
  }
  return (unsigned int)v4;
}


// ===== sub_140033C40 @ 0x140033c40 =====
LONGLONG __fastcall sub_140033C40(LONGLONG a1, unsigned int a2, char a3)
{
  unsigned int v4; // ebx
  BOOL v5; // eax

  v4 = -1073741637;
  if ( a3 != 0 )
    v5 = sub_140001670(a1, a2);
  else
    v5 = sub_1400016B8(a1, a2);
  if ( v5 )
    return *(ULONG *)(a1 + 32) >= *(ULONG *)(a1 + 36) ? 0xC000009A : 0;
  return v4;
}


// ===== sub_140033C84 @ 0x140033c84 =====
LONGLONG  __fastcall sub_140033C84(LONGLONG a1)
{
  LONGLONG v2; // rcx
  void *v3; // rcx

  *(ULONGLONG *)a1 = off_140023C98;
  *(ULONGLONG *)(a1 + 8) = off_140023CF0;
  *(ULONGLONG *)(a1 + 16) = &off_140023D10;
  v2 = *(ULONGLONG *)(a1 + 64);
  if ( v2 != 0 )
  {
    if ( *(UCHAR *)(a1 + 77) != 0 )
    {
      sub_1400339C4(v2, *(ULONG *)(a1 + 72), a1);
      *(UCHAR *)(a1 + 77) = 0;
    }
    (*(void (__fastcall **)(ULONGLONG))(**(ULONGLONG **)(a1 + 64) + 16LL))(*(ULONGLONG *)(a1 + 64));
    *(ULONGLONG *)(a1 + 64) = 0;
  }
  v3 = *(void **)(a1 + 56);
  if ( v3 != nullptr )
  {
    ExFreePoolWithTag(v3, 0x5352574Du);
    *(ULONGLONG *)(a1 + 56) = 0;
  }
  KeFlushQueuedDpcs();
  return sub_140001FD4((ULONGLONG *)(a1 + 16));
}


// ===== sub_140033D20 @ 0x140033d20 =====
LONGLONG __fastcall sub_140033D20(LONGLONG a1, unsigned int a2, LONGLONG *a3, unsigned int *a4, ULONG *a5, ULONG *a6)
{
  unsigned int v9; // edi
  unsigned int v10; // edi
  LONGLONG v11; // rax

  if ( a2 == 0 || a2 < *(USHORT *)(*(ULONGLONG *)(a1 + 56) + 12LL) )
    return 3221225473LL;
  _mm_lfence();
  v9 = 1044480;
  if ( a2 <= 0xFF000 )
    v9 = a2;
  v10 = v9 - v9 % *(USHORT *)(*(ULONGLONG *)(a1 + 56) + 12LL);
  v11 = (*(LONGLONG (__fastcall **)(ULONGLONG, LONGLONG, ULONGLONG))(**(ULONGLONG **)(a1 + 40) + 24LL))(
          *(ULONGLONG *)(a1 + 40),
          0xFFFFFFFFLL,
          v10);
  if ( v11 == 0 )
    return 3221225473LL;
  *(ULONGLONG *)(a1 + 48) = v11;
  *a3 = v11;
  *a4 = v10;
  *a5 = 0;
  *a6 = 0;
  return 0;
}


// ===== sub_140033DE0 @ 0x140033de0 =====
LONGLONG __fastcall sub_140033DE0(LONGLONG a1, LONGLONG a2)
{
  LONGLONG result; // rax

  if ( a2 != 0 )
    return (*(LONGLONG (__fastcall **)(ULONGLONG))(**(ULONGLONG **)(a1 + 40) + 56LL))(*(ULONGLONG *)(a1 + 40));
  return result;
}


// ===== sub_140033E00 @ 0x140033e00 =====
void __fastcall sub_140033E00(LONGLONG a1, LONGLONG a2)
{
  *(ULONGLONG *)(a2 + 4) = 0;
  *(ULONG *)a2 = 1;
}


// ===== sub_140033E10 @ 0x140033e10 =====
LONGLONG __fastcall sub_140033E10(LONGLONG a1, LONGLONG a2, LONGLONG a3, int a4, char a5, ULONGLONG *a6)
{
  ULONGLONG *v9; // rsi
  LONGLONG result; // rax
  LONGLONG v11; // rbp
  __m128 *PoolWithTag; // rax
  char *v13; // rdi

  *(ULONGLONG *)(a1 + 64) = 0;
  *(ULONG *)(a1 + 72) = 0;
  *(USHORT *)(a1 + 76) = 0;
  *(ULONGLONG *)(a1 + 80) = 0;
  *(ULONGLONG *)(a1 + 56) = 0;
  *(ULONG *)(a1 + 88) = 0;
  *(ULONGLONG *)(a1 + 40) = a3;
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 96));
  v9 = sub_140034058(a6);
  if ( v9 == nullptr )
    return 3221225473LL;
  *(ULONGLONG *)(a1 + 64) = a2;
  if ( a2 == 0 )
    return 3221225485LL;
  (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)a2 + 8LL))(a2);
  *(UCHAR *)(a1 + 76) = a5;
  *(ULONG *)(a1 + 72) = a4;
  *(ULONG *)(a1 + 84) = *((ULONG *)v9 + 2);
  v11 = *((USHORT *)v9 + 8);
  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, v11 + 18, 0x5352574Du);
  v13 = (char *)PoolWithTag;
  if ( byte_14002D960 != 0 || PoolWithTag == nullptr )
  {
    *(ULONGLONG *)(a1 + 56) = PoolWithTag;
    if ( PoolWithTag == nullptr )
      return 3221225626LL;
  }
  else
  {
    RtlFillMemory(PoolWithTag, 0, v11 + 18);
    *(ULONGLONG *)(a1 + 56) = v13;
  }
  RtlCopyMemory(v13, (char *)v9, *((USHORT *)v9 + 8) + 18LL);
  result = sub_140033A48(*(ULONGLONG *)(a1 + 64), *(ULONG *)(a1 + 72), a1);
  if ( (int)result >= 0 )
    *(UCHAR *)(a1 + 77) = 1;
  return result;
}


// ===== sub_140033F50 @ 0x140033f50 =====
LONGLONG __fastcall sub_140033F50(LONGLONG a1, LONGLONG *a2, LONGLONG *a3)
{
  LONGLONG v3; // r9
  LONGLONG v4; // rcx

  v3 = *a2;
  if ( *a2 == 0 && a2[1] == 0x4600000000C00000LL || v3 == 0x4F3DFAAB000AC9ABLL && a2[1] == 0xA0746A30F86F5594uLL )
  {
    v4 = a1 - 16;
  }
  else
  {
    if ( v3 != 0x48CB32991915C967LL || a2[1] != 0x6E301B1DFD69E4A3LL )
    {
      *a3 = 0;
      return 3221225485LL;
    }
    v4 = (a1 - 8) & -(LONGLONG)(a1 != 16);
  }
  *a3 = v4;
  if ( v4 != 0 )
  {
    (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v4 + 8LL))(v4);
    return 0;
  }
  return 3221225485LL;
}


// ===== sub_140033FE0 @ 0x140033fe0 =====
LONGLONG __fastcall sub_140033FE0(LONGLONG a1, int a2)
{
  LONGLONG result; // rax

  *(ULONG *)(a1 + 80) = a2;
  result = sub_140033ABC(*(ULONGLONG *)(a1 + 56));
  if ( (int)result < 0 )
    *(ULONG *)(a1 + 80) = a2;
  return result;
}


// ===== sub_140034010 @ 0x140034010 =====
LONGLONG __fastcall sub_140034010(LONGLONG a1, ULONGLONG *a2)
{
  char *v4; // rax

  if ( *(ULONG *)(a1 + 80) == 3 )
    return 3221225485LL;
  v4 = (char *)sub_140034058(a2);
  if ( v4 == nullptr )
    return 3221225473LL;
  RtlCopyMemory(*(char **)(a1 + 56), v4, *((USHORT *)v4 + 8) + 18LL);
  return 0;
}


// ===== sub_140034058 @ 0x140034058 =====
ULONGLONG *__fastcall sub_140034058(ULONGLONG *a1)
{
  ULONGLONG *v1; // rdx
  LONGLONG v2; // r8

  v1 = nullptr;
  if ( a1 != nullptr
    && a1[2] == 0x10000073647561LL
    && a1[3] == 0x719B3800AA000080LL
    && ((v2 = a1[6]) == 0x11CEC35605589F81LL && a1[7] == 0x5A595500AA0001BFLL
     || v2 == 0x11D0A184518590A2LL && a1[7] == 0xF3BAD94FC0002285uLL) )
  {
    v1 = a1 + 8;
    if ( v2 == 0x11D0A184518590A2LL && a1[7] == 0xF3BAD94FC0002285uLL )
      return a1 + 9;
  }
  return v1;
}


// ===== DspSetPowerState @ 0x1400340c4 =====
LONGLONG __fastcall DspSetPowerState(LONGLONG a1, int a2, int a3)
{
  unsigned int v3; // eax
  LONGLONG v4; // r9
  LONGLONG result; // rax
  _OWORD v6; // xmm0

  v3 = *(ULONG *)(a1 + 48);
  if ( v3 < 0x28 )
  {
    if ( v3 < 4 )
    {
      *(ULONG *)(a1 + 48) = 0;
      return 3221225507LL;
    }
    else
    {
      **(ULONG **)(a1 + 56) = a2;
      *(ULONG *)(a1 + 48) = 4;
      return 0;
    }
  }
  else
  {
    v4 = *(ULONGLONG *)(a1 + 56);
    result = 0;
    *(ULONG *)v4 = a2;
    *(ULONG *)(v4 + 4) = 40;
    if ( a3 == 0xFFFF )
    {
      v6 = *(_OWORD *)&xmmword_140023940;
      a3 = 0;
    }
    else
    {
      v6 = *(_OWORD *)&xmmword_140023950;
    }
    *(_OWORD *)(v4 + 8) = v6;
    *(ULONG *)(v4 + 24) = a3;
    *(ULONGLONG *)(v4 + 28) = 0;
    *(ULONG *)(v4 + 36) = 0;
    *(ULONG *)(a1 + 48) = 40;
  }
  return result;
}


// ===== sub_140034134 @ 0x140034134 =====
LONGLONG __fastcall sub_140034134(LONGLONG a1, unsigned int a2, unsigned int a3)
{
  LONGLONG result; // rax
  unsigned int *v5; // r9
  unsigned int v6; // r8d

  result = 3221225473LL;
  if ( a1 != 0 && a2 != 0 )
  {
    v5 = (unsigned int *)(a1 + 48);
    v6 = *(ULONG *)(a1 + 48);
    if ( v6 != 0 )
    {
      if ( v6 >= a2 && *(ULONG *)(a1 + 36) >= a3 )
      {
        if ( *(ULONGLONG *)(a1 + 56) != 0 )
          result = 0;
      }
      else
      {
        result = 3221225507LL;
      }
    }
    else
    {
      *v5 = a2;
      result = 2147483653LL;
    }
  }
  else
  {
    v5 = (unsigned int *)(a1 + 48);
    result = 3221225485LL;
    if ( a1 == 0 )
      return result;
  }
  if ( (ULONG)result != 0 && (ULONG)result != -2147483643 )
    *v5 = 0;
  return result;
}


// ===== sub_140034198 @ 0x140034198 =====
LONGLONG __fastcall sub_140034198(LONGLONG a1, LONGLONG a2, LONGLONG a3)
{
  void (__fastcall *v6)(LONGLONG, LONGLONG, LONGLONG, LONGLONG, _OWORD *, LONGLONG); // rax
  LONGLONG v7; // rcx
  _OWORD v8; // xmm1
  SHORT v9; // ax
  ULONGLONG v10; // r8
  ULONGLONG v11; // rax
  ULONG *v12; // rdi
  LONGLONG i; // rcx
  _OWORD v15; // [rsp+48h] [rbp+7h] BYREF
  _OWORD v16; // [rsp+58h] [rbp+17h] BYREF
  LONGLONG v17; // [rsp+68h] [rbp+27h]
  LONGLONG v18; // [rsp+70h] [rbp+2Fh]
  _OWORD v19; // [rsp+78h] [rbp+37h]
  LONGLONG v20; // [rsp+88h] [rbp+47h]

  ((struct CSAUDIO_CONTEXT *)a1)->f_B44 = 0;
  ((struct CSAUDIO_CONTEXT *)a1)->f_B4C = 0;
  ((struct CSAUDIO_CONTEXT *)a1)->f_B60 = 0;
  ((struct CSAUDIO_CONTEXT *)a1)->u32FirmwareLoaded = 0;
  RtlFillMemory((__m128 *)(a1 + 2924), 0, 0x68u);
  ((struct CSAUDIO_CONTEXT *)a1)->f_BD4 = 0;
  ((struct CSAUDIO_CONTEXT *)a1)->f_BD8 = 0;
  v6 = *(void (__fastcall **)(LONGLONG, LONGLONG, LONGLONG, LONGLONG, _OWORD *, LONGLONG))(a2 + 40);
  v7 = *(ULONGLONG *)(a2 + 8);
  v15 = 0;
  v6(v7, a1 + 2296, a1 + 2312, a1 + 2328, &v15, a1 + 2336);
  *(_OWORD *)(a1 + 2152) = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 2168) = *(_OWORD *)(a2 + 16);
  *(_OWORD *)(a1 + 2184) = *(_OWORD *)(a2 + 32);
  *(_OWORD *)(a1 + 2200) = *(_OWORD *)(a2 + 48);
  *(_OWORD *)(a1 + 2216) = *(_OWORD *)(a2 + 64);
  *(_OWORD *)(a1 + 2232) = *(_OWORD *)(a2 + 80);
  *(_OWORD *)(a1 + 2248) = *(_OWORD *)(a2 + 96);
  *(_OWORD *)(a1 + 2264) = *(_OWORD *)(a2 + 112);
  v8 = *(_OWORD *)(a2 + 128);
  ((struct CSAUDIO_CONTEXT *)a1)->f_860 = a3;
  ((struct CSAUDIO_CONTEXT *)a1)->f_B60 = 0;
  *(_OWORD *)(a1 + 2280) = v8;
  ((struct CSAUDIO_CONTEXT *)a1)->f_BD8 = 0;
  ((struct CSAUDIO_CONTEXT *)a1)->pCallbackCtx = 0;
  v9 = *(USHORT *)(a2 + 32);
  switch ( v9 )
  {
    case 20938:
      ((struct CSAUDIO_CONTEXT *)a1)->u32PanicCount = 6;
      break;
    case 20936:
    case 21708:
    case 21704:
      ((struct CSAUDIO_CONTEXT *)a1)->u32PanicCount = 5;
      break;
    case -24376:
      ((struct CSAUDIO_CONTEXT *)a1)->u32PanicCount = 4;
      break;
    case 712:
      ((struct CSAUDIO_CONTEXT *)a1)->u32PanicCount = 2;
      break;
    case 19912:
      ((struct CSAUDIO_CONTEXT *)a1)->u32PanicCount = 3;
      break;
    case 12696:
      ((struct CSAUDIO_CONTEXT *)a1)->u32PanicCount = 1;
      break;
    case 23192:
      ((struct CSAUDIO_CONTEXT *)a1)->u32PanicCount = 0;
      break;
    default:
      break;
  }
  (*(void (__fastcall **)(ULONGLONG, LONGLONG (__fastcall *)(LONGLONG), LONGLONG))(a1 + 2208))(
    ((struct CSAUDIO_CONTEXT *)a1)->pIpcWindow,
    CUnknown_CheckFirmwarePanic,
    a1);
  if ( (ULONGLONG)v15 != 0 && *((ULONGLONG *)&v15 + 1) > 4u )
  {
    if ( *(ULONG *)v15 == 609439558 )
    {
      v10 = 104;
      if ( *((ULONGLONG *)&v15 + 1) < 0x68u )
        v10 = *((ULONGLONG *)&v15 + 1);
      RtlCopyMemory((char *)(a1 + 2404), (char *)v15, v10);
    }
    *(ULONG *)(a1 + 2404) = 609439558;
    *(ULONG *)(a1 + 2408) = 104;
  }
  v20 = 0;
  v11 = ((struct CSAUDIO_CONTEXT *)a1)->f_860;
  v17 = 0;
  v18 = 0x100000001LL;
  v19 = v11;
  v16 = 0;
  v16 = (ULONG)(56);
  (*(void (__fastcall **)(LONGLONG, _OWORD *, LONGLONG))(qword_14002DBB8 + 2496))(qword_14002DBC0, &v16, a1 + 3208);
  v12 = (ULONG *)(a1 + 2804);
  for ( i = 20; i != 0; --i )
    *v12++ = 0x3FFFFFFF;
  ((struct CSAUDIO_CONTEXT *)a1)->f_B44 = 2;
  return a1;
}


// ===== sub_140034458 @ 0x140034458 =====
LONGLONG __fastcall sub_140034458(LONGLONG a1)
{
  ULONG *v2; // rdi
  LONGLONG v3; // rcx
  LONGLONG result; // rax

  v2 = (ULONG *)(a1 + 2804);
  v3 = 20;
  result = 0x3FFFFFFF;
  while ( v3 != 0 )
  {
    *v2++ = 0x3FFFFFFF;
    --v3;
  }
  ((struct CSAUDIO_CONTEXT *)a1)->f_B44 = 2;
  return result;
}


// ===== sub_140034490 @ 0x140034490 =====
LONGLONG __fastcall sub_140034490(LONGLONG *a1)
{
  LONGLONG v1; // r8
  unsigned int v2; // edx
  int v3; // eax

  v1 = a1[3];
  v2 = -1073741808;
  if ( *(_OWORD *)*(ULONGLONG *)v1 == __PAIR128__(0x7BF544B97DCE628ELL, 0x46372D464509F757LL) )
  {
    v3 = *(ULONG *)(v1 + 8);
    if ( v3 == 1 )
      return (unsigned int)sub_140032A60(*a1, (LONGLONG)a1, 2u, (LONGLONG)&unk_14002D3A0);
    if ( v3 == 2 )
      return (unsigned int)sub_1400329CC(*a1, (LONGLONG)a1, 2u, (LONGLONG)&unk_14002D3A0, 0);
  }
  return v2;
}


// ===== sub_140034510 @ 0x140034510 =====
LONGLONG __fastcall sub_140034510(LONGLONG *a1)
{
  LONGLONG v1; // r8
  unsigned int v2; // edx
  int v3; // eax

  v1 = a1[3];
  v2 = -1073741808;
  if ( *(_OWORD *)*(ULONGLONG *)v1 == __PAIR128__(0x7BF544B97DCE628ELL, 0x46372D464509F757LL) )
  {
    v3 = *(ULONG *)(v1 + 8);
    if ( v3 == 1 )
      return (unsigned int)sub_140032A60(*a1, (LONGLONG)a1, 2u, (LONGLONG)&unk_14002D560);
    if ( v3 == 2 )
      return (unsigned int)sub_1400329CC(*a1, (LONGLONG)a1, 2u, (LONGLONG)&unk_14002D560, 0);
  }
  return v2;
}


// ===== sub_140034590 @ 0x140034590 =====
LONGLONG __fastcall sub_140034590(LONGLONG *a1)
{
  LONGLONG v1; // rdx
  unsigned int v2; // r8d
  int v3; // edx

  v1 = a1[3];
  v2 = -1073741808;
  if ( *(_OWORD *)*(ULONGLONG *)v1 == __PAIR128__(0x7BF544B97DCE628ELL, 0x46372D464509F757LL) )
  {
    v3 = *(ULONG *)(v1 + 8) - 1;
    if ( v3 == 0 )
      return (unsigned int)sub_140032A60(*a1, (LONGLONG)a1, 2u, (LONGLONG)&off_14002D720);
    if ( v3 == 1 )
      return (unsigned int)sub_1400329CC(*a1, (LONGLONG)a1, 2u, (LONGLONG)&off_14002D720, 0);
  }
  return v2;
}


// ===== sub_140034610 @ 0x140034610 =====
LONGLONG __fastcall sub_140034610(LONGLONG *a1)
{
  LONGLONG v1; // r10
  unsigned int v2; // edx
  LONGLONG v3; // r11
  ULONGLONG *v4; // r9
  int v5; // eax
  int v7; // eax

  v1 = a1[3];
  v2 = -1073741808;
  v3 = **(ULONGLONG **)v1;
  v4 = (ULONGLONG *)(*(ULONGLONG *)v1 + 8LL);
  if ( v3 == 0x11D06E1B45FFAAA0LL && *v4 == 0x54534544F2BCLL )
  {
    v5 = *(ULONG *)(v1 + 8);
    if ( v5 == 51 )
      return (unsigned int)sub_1400348E4(*a1, (LONGLONG)a1);
    if ( v5 == 60 || v5 == 59 )
      return (unsigned int)sub_14003499C(*a1, (LONGLONG)a1);
  }
  else if ( v3 == 0x46372D464509F757LL && *v4 == 0x7BF544B97DCE628ELL )
  {
    v7 = *(ULONG *)(v1 + 8);
    if ( v7 == 1 )
      return (unsigned int)sub_140034850(*a1, (LONGLONG)a1);
    if ( v7 == 2 )
      return (unsigned int)sub_1400347CC(*a1, (LONGLONG)a1);
  }
  return v2;
}


// ===== sub_1400346B4 @ 0x1400346b4 =====
LONGLONG __fastcall sub_1400346B4(ULONGLONG *a1)
{
  ULONGLONG *v2; // rcx

  *a1 = off_140028530;
  v2 = a1 + 1;
  *v2 = &off_140028560;
  sub_140001FD4(v2);
  return sub_1400307B8(a1 + 4);
}


// ===== sub_1400346F0 @ 0x1400346f0 =====
LONGLONG __fastcall sub_1400346F0(__m128 **a1, LONGLONG a2, LONGLONG a3, int a4, int a5, int a6, int *a7)
{
  __m128 *v9; // rax
  __m128 *v10; // rsi
  LONG v11; // edi
  LONGLONG (__fastcall *v12)(LONGLONG); // rax

  v9 = AllocatePoolObject(0x48u, a4, 0x52544E4Du);
  v10 = v9;
  if ( v9 == nullptr )
    return 3221225626LL;
  v11 = *a7;
  sub_14003079C((LONGLONG)&v9[2], *((ULONGLONG *)a7 + 4), *((USHORT *)a7 + 52));
  sub_140001FB4((LONGLONG)&v10->m128_i64[1], a3);
  v10[4].m128_i32[0] = v11;
  v10->m128_u64[0] = (ULONGLONG)off_140028530;
  v10->m128_u64[1] = (ULONGLONG)&off_140028560;
  v12 = *(LONGLONG (__fastcall **)(LONGLONG))(v10->m128_u64[0] + 8);
  if ( v12 == sub_1400013C0 )
    (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)v10[1].m128_u64[1] + 8LL))(v10[1].m128_u64[1]);
  else
    v12((LONGLONG)v10);
  *a1 = v10;
  return 0;
}


// ===== sub_1400347C0 @ 0x1400347c0 =====
LONGLONG __fastcall sub_1400347C0(
        LONGLONG a1,
        LONGLONG (__fastcall ***a2)(ULONGLONG, LONGLONG *, ULONGLONG *),
        LONGLONG a3,
        LONGLONG (__fastcall ***a4)(ULONGLONG, void *, LONGLONG))
{
  return sub_140030824((ULONGLONG *)(a1 + 32), a2, a4);
}


// ===== sub_1400347CC @ 0x1400347cc =====
LONGLONG __fastcall sub_1400347CC(LONGLONG a1, LONGLONG a2)
{
  unsigned int v3; // ecx
  int v4; // eax
  unsigned int v5; // edx
  LONGLONG v6; // rax

  v3 = -1073741808;
  if ( *(ULONG *)(a2 + 36) >= 4u && **(ULONG **)(a2 + 40) == 0 )
  {
    v4 = *(ULONG *)(a2 + 32);
    if ( (v4 & 0x200) != 0 )
    {
      return (unsigned int)DspSetPowerState(a2, 513, 0xFFFF);
    }
    else
    {
      v5 = *(ULONG *)(a2 + 48);
      if ( v5 != 0 )
      {
        if ( v5 >= 0x10 )
        {
          if ( (v4 & 1) != 0 )
          {
            v6 = *(ULONGLONG *)(a2 + 56);
            v3 = 0;
            *(ULONG *)v6 = 16;
            *(ULONG *)(v6 + 4) = 1;
            *(ULONGLONG *)(v6 + 8) = 0;
            *(ULONG *)(v6 + 12) = 0;
          }
        }
        else
        {
          return (unsigned int)-1073741789;
        }
      }
      else
      {
        *(ULONG *)(a2 + 48) = 16;
        return (unsigned int)-2147483643;
      }
    }
  }
  return v3;
}


// ===== sub_140034850 @ 0x140034850 =====
LONGLONG __fastcall sub_140034850(LONGLONG a1, LONGLONG a2)
{
  unsigned int v3; // ecx
  int v4; // eax
  unsigned int v5; // edx
  LONGLONG v6; // rax

  v3 = -1073741808;
  if ( *(ULONG *)(a2 + 36) >= 4u && **(ULONG **)(a2 + 40) == 0 )
  {
    v4 = *(ULONG *)(a2 + 32);
    if ( (v4 & 0x200) != 0 )
    {
      return (unsigned int)DspSetPowerState(a2, 513, 0xFFFF);
    }
    else
    {
      v5 = *(ULONG *)(a2 + 48);
      if ( v5 != 0 )
      {
        if ( v5 >= 0x24 )
        {
          if ( (v4 & 1) != 0 )
          {
            v6 = *(ULONGLONG *)(a2 + 56);
            v3 = 0;
            *(ULONG *)v6 = 36;
            *(ULONGLONG *)(v6 + 4) = 1;
            *(ULONGLONG *)(v6 + 12) = 0;
            *(ULONGLONG *)(v6 + 20) = 2;
            *(ULONG *)(v6 + 28) = 1;
            *(ULONG *)(v6 + 32) = 1;
          }
        }
        else
        {
          return (unsigned int)-1073741789;
        }
      }
      else
      {
        *(ULONG *)(a2 + 48) = 36;
        return (unsigned int)-2147483643;
      }
    }
  }
  return v3;
}


// ===== sub_1400348E4 @ 0x1400348e4 =====
LONGLONG __fastcall sub_1400348E4(LONGLONG a1, LONGLONG a2)
{
  unsigned int v3; // ecx
  int v4; // eax
  unsigned int v5; // edx
  LONGLONG v6; // rax

  v3 = -1073741808;
  if ( *(ULONG *)(a2 + 36) >= 4u && **(ULONG **)(a2 + 40) == 0 )
  {
    v4 = *(ULONG *)(a2 + 32);
    if ( (v4 & 0x200) != 0 )
    {
      return (unsigned int)DspSetPowerState(a2, 513, 0xFFFF);
    }
    else
    {
      v5 = *(ULONG *)(a2 + 48);
      if ( v5 != 0 )
      {
        if ( v5 >= 0x2A )
        {
          if ( (v4 & 1) != 0 )
          {
            v6 = *(ULONGLONG *)(a2 + 56);
            v3 = 0;
            *(ULONG *)v6 = 256;
            *(ULONGLONG *)(v6 + 4) = 514777426;
            *(ULONG *)(v6 + 12) = 524288100;
            *(ULONG *)(v6 + 16) = 131074;
            *(ULONGLONG *)(v6 + 20) = 6553600;
            *(ULONG *)(v6 + 28) = 0x20000;
            *(ULONG *)(v6 + 32) = -6553600;
            *(ULONG *)(v6 + 36) = 0;
            *(USHORT *)(v6 + 40) = 0;
          }
        }
        else
        {
          return (unsigned int)-1073741789;
        }
      }
      else
      {
        *(ULONG *)(a2 + 48) = 42;
        return (unsigned int)-2147483643;
      }
    }
  }
  return v3;
}


// ===== sub_14003499C @ 0x14003499c =====
LONGLONG __fastcall sub_14003499C(LONGLONG a1, LONGLONG a2)
{
  int v3; // ecx
  bool v4; // zf

  v3 = -1073741808;
  if ( *(ULONG *)(a2 + 36) >= 4u && **(ULONG **)(a2 + 40) == 0 )
  {
    if ( (*(ULONG *)(a2 + 32) & 0x200) != 0 )
    {
      return (unsigned int)DspSetPowerState(a2, 513, 0xFFFF);
    }
    else
    {
      v3 = sub_140034134(a2, 4u, 0);
      if ( v3 >= 0 )
      {
        if ( (*(ULONG *)(a2 + 32) & 1) == 0 )
          return (unsigned int)-1073741808;
        _mm_lfence();
        v4 = *(ULONG *)(*(ULONGLONG *)(a2 + 24) + 8LL) == 59;
        _mm_lfence();
        if ( v4 )
        {
          **(ULONG **)(a2 + 56) = 4325376;
        }
        else
        {
          if ( *(ULONG *)(*(ULONGLONG *)(a2 + 24) + 8LL) != 60 )
            return (unsigned int)v3;
          _mm_lfence();
          **(ULONG **)(a2 + 56) = -1540096;
        }
        return 0;
      }
    }
  }
  return (unsigned int)v3;
}


// ===== DriverInitMain @ 0x140035000 =====
LONGLONG __fastcall DriverInitMain(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPathName)
{
  LONGLONG L;  // auto-injected

  int (__fastcall *SystemRoutineAddress)(LONGLONG, UCHAR *, LONGLONG); // rax
  NTSTATUS v5; // ebx
  UCHAR v7[8]; // [rsp+40h] [rbp-C0h] BYREF
  struct _UNICODE_STRING SystemRoutineName; // [rsp+48h] [rbp-B8h] BYREF
  ULONGLONG v9[3]; // [rsp+58h] [rbp-A8h] BYREF
  int v10; // [rsp+70h] [rbp-90h]
  int v11; // [rsp+74h] [rbp-8Ch]
  struct _OSVERSIONINFOW VersionInformation; // [rsp+80h] [rbp-80h] BYREF

  SystemRoutineName.Length = (3276848);
  VersionInformation.dwOSVersionInfoSize = 276;
  SystemRoutineName.Buffer = L"NtQuerySystemInformation";
  RtlGetVersion(&VersionInformation);
  SystemRoutineAddress = (int (__fastcall *)(LONGLONG, UCHAR *, LONGLONG))MmGetSystemRoutineAddress(&SystemRoutineName);
  if ( SystemRoutineAddress != nullptr && SystemRoutineAddress(227, v7, 1) >= 0 && v7[0] != 0 )
    byte_14002D960 = 1;
  v9[0] = 32;
  v9[1] = 0;
  v9[2] = 0;
  v10 = 2;
  v11 = 1967225171;
  v5 = (*(LONGLONG (__fastcall **)(LONGLONG, PDRIVER_OBJECT, PUNICODE_STRING, ULONGLONG, ULONGLONG *, ULONGLONG))(qword_14002DBB8 + 928))(
         qword_14002DBC0,
         DriverObject,
         RegistryPathName,
         0,
         v9,
         0);
  if ( v5 < 0
    || (_mm_lfence(), (v5 = PcInitializeAdapterDriver(DriverObject, RegistryPathName, (PDRIVER_ADD_DEVICE)AddDevice)) < 0) )
  {
    if ( *(ULONGLONG *)qword_14002DBC0 != 0 )
      ((void (*)(void))qword_14002DB98)();
    sub_140030614();
  }
  else
  {
    v5 = 0;
    DriverObject->MajorFunction[27] = (PDRIVER_DISPATCH)sub_140030590;
    qword_14002D978 = (LONGLONG (__fastcall *)(ULONGLONG))DriverObject->DriverUnload;
    DriverObject->DriverUnload = (PDRIVER_UNLOAD)sub_140030750;
  }
  return (unsigned int)v5;
}


// ===== sub_14003517C @ 0x14003517c =====
uintptr_t sub_14003517C()
{
  if ( _security_cookie == 0 || _security_cookie == 0x2B992DDFA232LL )
    __fastfail(6u);
  qword_14002D158 = ~_security_cookie;
  return ~_security_cookie;
}

