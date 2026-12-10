// sub_140020468 @ 0x140020468  size=762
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

  v7 = *(ULONGLONG *)(a1 + 2160);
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

