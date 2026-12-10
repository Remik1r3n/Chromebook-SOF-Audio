// csaudiointcsof - rebuilt from csaudiointcsof.sys v1.0.5.0 (PDB 6CFFA426-A2A9-4BC4-945A-03AD96CDE0921)
// devtable.cpp: Supported CTLR_DEV_xxxx PCI device table (compare chain @0x1400342A6)
// NOTE: machine-generated from IDA decompilation; semantics preserved, names normalized.

// cluster 16: 0x1400322b0-0x14003499c  (60 functions)
// Heuristic source-file split: functions within 0x400 bytes of each other
// likely came from the same original .cpp (linker groups TUs contiguously).
#include "csaudiointcsof.h"

// ===== IsSupportedControllerDevice @ 0x1400322b0 =====

#pragma alloc_text("PAGE", IsSupportedControllerDevice)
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

#pragma alloc_text("PAGE", CreateAdapterContext)
LONGLONG __fastcall CreateAdapterContext(ULONGLONG **a1, LONGLONG a2, LONGLONG a3, int a4)
{
  unsigned int v6; // edi
  __m128 *v7; // rax
  ULONGLONG *v8; // rsi

  if ( _InterlockedCompareExchange(&dword_14002D980[0], 1, 0) != 0 )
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
      *v8 = (ULONGLONG)off_140023970[0];
      v8[1] = (ULONGLONG)off_140023A80[0];
      v8[2] = (ULONGLONG)&off_140023AB0[0];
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

#pragma alloc_text("PAGE", sub_140032380)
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



// ===== sub_14003240C @ 0x14003240c =====

#pragma alloc_text("PAGE", sub_14003240C)
LONGLONG __fastcall sub_14003240C(LONGLONG a1, char *a2)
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
      sub_140021A40(i + 1, 0, 0x208u);
      v13 = i->m128_u64[0];
      if ( *(__m128 **)(i->m128_u64[0] + 8) != i || (__m128 *)*(v14 = (ULONGLONG *)i->m128_u64[1]) != i )
        __fastfail(3u);
      *v14 = v13;
      *(ULONGLONG *)(v13 + 8) = v14;
      v2 = 1;
      sub_1400018D4(i);
      return v2 == 0 ? 0xC0000034 : 0;
    }
  }
  return v2 == 0 ? 0xC0000034 : 0;
}



// ===== sub_140032520 @ 0x140032520 =====

#pragma alloc_text("PAGE", sub_140032520)
LONGLONG __fastcall sub_140032520(LONGLONG a1, LONGLONG a2, LONGLONG a3, LONGLONG a4)
{
  if ( a3 != 0 && a4 != 0 )
    (*(void (__fastcall **)(LONGLONG, LONGLONG, LONGLONG, ULONGLONG, ULONG))(*(ULONGLONG *)a1 + 224LL))(
      a1,
      a3,
      a4,
      *(ULONGLONG *)(a2 + 128),
      *(ULONG *)(a2 + 136));
  sub_14003240C(a1, *(char **)(a2 + 56));
  (*(void (__fastcall **)(LONGLONG, LONGLONG))(*(ULONGLONG *)a1 + 208LL))(a1, a4);
  sub_14003240C(a1, *(char **)(a2 + 8));
  (*(void (__fastcall **)(LONGLONG, LONGLONG))(*(ULONGLONG *)a1 + 208LL))(a1, a3);
  return 0;
}



// ===== sub_1400325D0 @ 0x1400325d0 =====

#pragma alloc_text("PAGE", sub_1400325D0)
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

#pragma alloc_text("PAGE", sub_140032620)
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

#pragma alloc_text("PAGE", sub_140032740)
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

#pragma alloc_text("PAGE", sub_140032790)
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

#pragma alloc_text("PAGE", sub_14003281C)
LONGLONG __fastcall sub_14003281C(ULONGLONG *a1)
{
  ULONGLONG *v2; // rcx

  *a1 = off_140023AD0[0];
  v2 = a1 + 1;
  *v2 = &off_140023B00[0];
  sub_140001FD4(v2);
  return sub_1400307B8(a1 + 4);
}



// ===== sub_140032850 @ 0x140032850 =====

#pragma alloc_text("PAGE", sub_140032850)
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
  v10->m128_u64[0] = (ULONGLONG)off_140023AD0[0];
  v10->m128_u64[1] = (ULONGLONG)&off_140023B00[0];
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

#pragma alloc_text("PAGE", sub_140032920)
LONGLONG sub_140032920()
{
  return sub_140030810();
}



// ===== sub_140032930 @ 0x140032930 =====

#pragma alloc_text("PAGE", sub_140032930)
LONGLONG __fastcall sub_140032930(LONGLONG a1, ULONGLONG *a2)
{
  *a2 = *(ULONGLONG *)(a1 + 40);
  return 0;
}



// ===== sub_140032940 @ 0x140032940 =====

#pragma alloc_text("PAGE", sub_140032940)
LONGLONG __fastcall sub_140032940(
        LONGLONG a1,
        LONGLONG (__fastcall ***a2)(ULONGLONG, LONGLONG *, ULONGLONG *),
        LONGLONG a3,
        LONGLONG (__fastcall ***a4)(ULONGLONG, void *, LONGLONG))
{
  return sub_140030824((ULONGLONG *)(a1 + 32), a2, a4);
}



// ===== sub_140032950 @ 0x140032950 =====

#pragma alloc_text("PAGE", sub_140032950)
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

#pragma alloc_text("PAGE", sub_1400329CC)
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
        return (unsigned int)sub_1400340C4(a2, 513, 0xFFFF);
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

#pragma alloc_text("PAGE", sub_140032A60)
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
          return (unsigned int)sub_1400340C4(a2, 513, 0xFFFF);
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

#pragma alloc_text("PAGE", sub_140032B10)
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

#pragma alloc_text("PAGE", sub_140032BDC)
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
  *(ULONGLONG *)a1 = off_140023C38[0];
  *(ULONGLONG *)(a1 + 8) = &off_140023C78[0];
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

#pragma alloc_text("PAGE", sub_140032D38)
LONGLONG  __fastcall sub_140032D38(ULONGLONG *a1)
{
  void *v2; // rcx
  void *v3; // rcx
  LONGLONG v4; // rcx
  LONGLONG v5; // rcx
  void *v6; // rcx
  LONGLONG v7; // rcx

  *a1 = off_140023C38[0];
  a1[1] = &off_140023C78[0];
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

#pragma alloc_text("PAGE", sub_140032E30)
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

#pragma alloc_text("PAGE", sub_140032EA0)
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
    *a6 = *(_OWORD *)xmmword_14002C5D0;
    a6[1] = *(_OWORD *)xmmword_14002C5E0;
    a6[2] = *(_OWORD *)xmmword_14002C5F0;
    a6[3] = *(_OWORD *)xmmword_14002C600;
    a6[4] = *(_OWORD *)xmmword_14002C610;
    a6[5] = *(_OWORD *)xmmword_14002C620;
    v13 = qword_14002C630[0];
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
    *a6 = *(_OWORD *)xmmword_14002CBF0;
    a6[1] = *(_OWORD *)xmmword_14002CC00;
    a6[2] = *(_OWORD *)xmmword_14002CC10;
    a6[3] = *(_OWORD *)xmmword_14002CC20;
    a6[4] = *(_OWORD *)xmmword_14002CC30;
    a6[5] = *(_OWORD *)xmmword_14002CC40;
    v13 = qword_14002CC50[0];
    goto LABEL_16;
  }
  result = 3221225474LL;
  if ( *(ULONG *)(a4 + 64) != *(ULONG *)(a3 + 64) )
    return 3221226098LL;
  return result;
}



// ===== sub_140033104 @ 0x140033104 =====

#pragma alloc_text("PAGE", sub_140033104)
LONGLONG __fastcall sub_140033104(LONGLONG a1, ULONGLONG a2, _OWORD *a3)
{
  unsigned int v3; // r10d
  ULONGLONG v4; // r9
  LONGLONG v5; // rdx
  LONGLONG v6; // rax

  *a3 = *(_OWORD *)xmmword_140023D40;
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

#pragma alloc_text("PAGE", sub_140033190)
LONGLONG __fastcall sub_140033190(LONGLONG a1, ULONGLONG *a2)
{
  *a2 = a1 + 72;
  return 0;
}



// ===== sub_1400331A0 @ 0x1400331a0 =====

#pragma alloc_text("PAGE", sub_1400331A0)
LONGLONG __fastcall sub_1400331A0(LONGLONG a1, __m128 *a2)
{
  sub_140021A40(a2, 0, 0x40u);
  a2->m128_i16[2] = 257;
  a2->m128_i8[8] = 1;
  a2[1].m128_i32[1] = 5;
  a2[2].m128_i32[0] = -1;
  return 0;
}



// ===== sub_1400331E0 @ 0x1400331e0 =====

#pragma alloc_text("PAGE", sub_1400331E0)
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
    if ( byte_14002D960[0] != 0 || PoolWithTag == nullptr )
    {
      *(ULONGLONG *)(a1 + 48) = PoolWithTag;
      if ( PoolWithTag == nullptr )
        return 3221225626LL;
    }
    else
    {
      sub_140021A40(PoolWithTag, 0, v8);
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

#pragma alloc_text("PAGE", sub_140033310)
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

#pragma alloc_text("PAGE", sub_140033450)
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

  v8 = *(_OWORD *)xmmword_140023D40;
  *a2 = 0;
  v19 = *(_OWORD *)xmmword_140023D40;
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
        *(ULONGLONG *)v15 = off_140023C98[0];
        *(ULONGLONG *)(v15 + 8) = off_140023CF0[0];
        *(ULONGLONG *)(v15 + 16) = &off_140023D10[0];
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

#pragma alloc_text("PAGE", sub_140033620)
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

#pragma alloc_text("PAGE", sub_14003369C)
LONGLONG __fastcall sub_14003369C(LONGLONG a1, LONGLONG a2)
{
  int v2; // ecx
  unsigned int v5; // ecx
  unsigned int v6; // edx
  LONGLONG v7; // rcx

  v2 = *(ULONG *)(a2 + 32);
  if ( (v2 & 0x200) != 0 )
    return sub_1400340C4(a2, *(unsigned int *)(*(ULONGLONG *)(a2 + 24) + 12LL), 0xFFFF);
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
    *(_OWORD *)(v7 + 8)  = *(_OWORD *)xmmword_140023D60;
    *(_OWORD *)(v7 + 24)  = *(_OWORD *)xmmword_140023D70;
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

#pragma alloc_text("PAGE", sub_140033724)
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
        return sub_1400340C4(a2, *(ULONG *)(*(ULONGLONG *)(a2 + 24) + 12LL), 0xFFFF);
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
                sub_140021C40(*(char **)(a2 + 56), *(char **)(v6 + 16), **(unsigned int **)(v6 + 16));
                *(ULONG *)(*(ULONGLONG *)(a2 + 56) + 4LL) = 2;
                sub_140021C40(v16, v11, v12);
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

#pragma alloc_text("PAGE", sub_1400338E0)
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
      return sub_1400340C4(a2, *(ULONG *)(*(ULONGLONG *)(a2 + 24) + 12LL), 0xFFFF);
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

#pragma alloc_text("PAGE", sub_1400339C4)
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

#pragma alloc_text("PAGE", sub_140033A48)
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

#pragma alloc_text("PAGE", sub_140033ABC)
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
    sub_1400018D4(v6);
  }
  return (unsigned int)v4;
}



// ===== sub_140033C40 @ 0x140033c40 =====

#pragma alloc_text("PAGE", sub_140033C40)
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

#pragma alloc_text("PAGE", sub_140033C84)
LONGLONG  __fastcall sub_140033C84(LONGLONG a1)
{
  LONGLONG v2; // rcx
  void *v3; // rcx

  *(ULONGLONG *)a1 = off_140023C98[0];
  *(ULONGLONG *)(a1 + 8) = off_140023CF0[0];
  *(ULONGLONG *)(a1 + 16) = &off_140023D10[0];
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

#pragma alloc_text("PAGE", sub_140033D20)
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

#pragma alloc_text("PAGE", sub_140033DE0)
LONGLONG __fastcall sub_140033DE0(LONGLONG a1, LONGLONG a2)
{
  LONGLONG result; // rax

  if ( a2 != 0 )
    return (*(LONGLONG (__fastcall **)(ULONGLONG))(**(ULONGLONG **)(a1 + 40) + 56LL))(*(ULONGLONG *)(a1 + 40));
  return result;
}



// ===== sub_140033E00 @ 0x140033e00 =====

#pragma alloc_text("PAGE", sub_140033E00)
void __fastcall sub_140033E00(LONGLONG a1, LONGLONG a2)
{
  *(ULONGLONG *)(a2 + 4) = 0;
  *(ULONG *)a2 = 1;
}



// ===== sub_140033E10 @ 0x140033e10 =====

#pragma alloc_text("PAGE", sub_140033E10)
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
  if ( byte_14002D960[0] != 0 || PoolWithTag == nullptr )
  {
    *(ULONGLONG *)(a1 + 56) = PoolWithTag;
    if ( PoolWithTag == nullptr )
      return 3221225626LL;
  }
  else
  {
    sub_140021A40(PoolWithTag, 0, v11 + 18);
    *(ULONGLONG *)(a1 + 56) = v13;
  }
  sub_140021C40(v13, (char *)v9, *((USHORT *)v9 + 8) + 18LL);
  result = sub_140033A48(*(ULONGLONG *)(a1 + 64), *(ULONG *)(a1 + 72), a1);
  if ( (int)result >= 0 )
    *(UCHAR *)(a1 + 77) = 1;
  return result;
}



// ===== sub_140033F50 @ 0x140033f50 =====

#pragma alloc_text("PAGE", sub_140033F50)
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

#pragma alloc_text("PAGE", sub_140033FE0)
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

#pragma alloc_text("PAGE", sub_140034010)
LONGLONG __fastcall sub_140034010(LONGLONG a1, ULONGLONG *a2)
{
  char *v4; // rax

  if ( *(ULONG *)(a1 + 80) == 3 )
    return 3221225485LL;
  v4 = (char *)sub_140034058(a2);
  if ( v4 == nullptr )
    return 3221225473LL;
  sub_140021C40(*(char **)(a1 + 56), v4, *((USHORT *)v4 + 8) + 18LL);
  return 0;
}



// ===== sub_140034058 @ 0x140034058 =====

#pragma alloc_text("PAGE", sub_140034058)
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



// ===== sub_1400340C4 @ 0x1400340c4 =====

#pragma alloc_text("PAGE", sub_1400340C4)
LONGLONG __fastcall sub_1400340C4(LONGLONG a1, int a2, int a3)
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
      v6 = *(_OWORD *)xmmword_140023940;
      a3 = 0;
    }
    else
    {
      v6 = *(_OWORD *)xmmword_140023950;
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

#pragma alloc_text("PAGE", sub_140034134)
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

#pragma alloc_text("PAGE", sub_140034198)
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
  sub_140021A40((__m128 *)(a1 + 2924), 0, 0x68u);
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
      sub_140021C40((char *)(a1 + 2404), (char *)v15, v10);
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
  (*(void (__fastcall **)(LONGLONG, _OWORD *, LONGLONG))(qword_14002DBB8[0] + 2496))(qword_14002DBC0[0], &v16, a1 + 3208);
  v12 = (ULONG *)(a1 + 2804);
  for ( i = 20; i != 0; --i )
    *v12++ = 0x3FFFFFFF;
  ((struct CSAUDIO_CONTEXT *)a1)->f_B44 = 2;
  return a1;
}



// ===== sub_140034458 @ 0x140034458 =====

#pragma alloc_text("PAGE", sub_140034458)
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

#pragma alloc_text("PAGE", sub_140034490)
LONGLONG __fastcall sub_140034490(LONGLONG *a1)
{
  LONGLONG v1; // r8
  unsigned int v2; // edx
  int v3; // eax

  v1 = a1[3];
  v2 = -1073741808;
  if ( __pair128_eq(*(const unsigned long long *)&(*(_OWORD *)*(ULONGLONG *)v1), *(const unsigned long long *)&(*(_OWORD *)*(ULONGLONG *)v1) + 1, 0x7BF544B97DCE628E, 0x46372D464509F757))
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

#pragma alloc_text("PAGE", sub_140034510)
LONGLONG __fastcall sub_140034510(LONGLONG *a1)
{
  LONGLONG v1; // r8
  unsigned int v2; // edx
  int v3; // eax

  v1 = a1[3];
  v2 = -1073741808;
  if ( __pair128_eq(*(const unsigned long long *)&(*(_OWORD *)*(ULONGLONG *)v1), *(const unsigned long long *)&(*(_OWORD *)*(ULONGLONG *)v1) + 1, 0x7BF544B97DCE628E, 0x46372D464509F757))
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

#pragma alloc_text("PAGE", sub_140034590)
LONGLONG __fastcall sub_140034590(LONGLONG *a1)
{
  LONGLONG v1; // rdx
  unsigned int v2; // r8d
  int v3; // edx

  v1 = a1[3];
  v2 = -1073741808;
  if ( __pair128_eq(*(const unsigned long long *)&(*(_OWORD *)*(ULONGLONG *)v1), *(const unsigned long long *)&(*(_OWORD *)*(ULONGLONG *)v1) + 1, 0x7BF544B97DCE628E, 0x46372D464509F757))
  {
    v3 = *(ULONG *)(v1 + 8) - 1;
    if ( v3 == 0 )
      return (unsigned int)sub_140032A60(*a1, (LONGLONG)a1, 2u, (LONGLONG)&off_14002D720[0]);
    if ( v3 == 1 )
      return (unsigned int)sub_1400329CC(*a1, (LONGLONG)a1, 2u, (LONGLONG)&off_14002D720[0], 0);
  }
  return v2;
}



// ===== sub_140034610 @ 0x140034610 =====

#pragma alloc_text("PAGE", sub_140034610)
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

#pragma alloc_text("PAGE", sub_1400346B4)
LONGLONG __fastcall sub_1400346B4(ULONGLONG *a1)
{
  ULONGLONG *v2; // rcx

  *a1 = off_140028530[0];
  v2 = a1 + 1;
  *v2 = &off_140028560[0];
  sub_140001FD4(v2);
  return sub_1400307B8(a1 + 4);
}



// ===== sub_1400346F0 @ 0x1400346f0 =====

#pragma alloc_text("PAGE", sub_1400346F0)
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
  v10->m128_u64[0] = (ULONGLONG)off_140028530[0];
  v10->m128_u64[1] = (ULONGLONG)&off_140028560[0];
  v12 = *(LONGLONG (__fastcall **)(LONGLONG))(v10->m128_u64[0] + 8);
  if ( v12 == sub_1400013C0 )
    (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)v10[1].m128_u64[1] + 8LL))(v10[1].m128_u64[1]);
  else
    v12((LONGLONG)v10);
  *a1 = v10;
  return 0;
}



// ===== sub_1400347C0 @ 0x1400347c0 =====

#pragma alloc_text("PAGE", sub_1400347C0)
LONGLONG __fastcall sub_1400347C0(
        LONGLONG a1,
        LONGLONG (__fastcall ***a2)(ULONGLONG, LONGLONG *, ULONGLONG *),
        LONGLONG a3,
        LONGLONG (__fastcall ***a4)(ULONGLONG, void *, LONGLONG))
{
  return sub_140030824((ULONGLONG *)(a1 + 32), a2, a4);
}



// ===== sub_1400347CC @ 0x1400347cc =====

#pragma alloc_text("PAGE", sub_1400347CC)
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
      return (unsigned int)sub_1400340C4(a2, 513, 0xFFFF);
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

#pragma alloc_text("PAGE", sub_140034850)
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
      return (unsigned int)sub_1400340C4(a2, 513, 0xFFFF);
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

#pragma alloc_text("PAGE", sub_1400348E4)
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
      return (unsigned int)sub_1400340C4(a2, 513, 0xFFFF);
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

#pragma alloc_text("PAGE", sub_14003499C)
LONGLONG __fastcall sub_14003499C(LONGLONG a1, LONGLONG a2)
{
  int v3; // ecx
  bool v4; // zf

  v3 = -1073741808;
  if ( *(ULONG *)(a2 + 36) >= 4u && **(ULONG **)(a2 + 40) == 0 )
  {
    if ( (*(ULONG *)(a2 + 32) & 0x200) != 0 )
    {
      return (unsigned int)sub_1400340C4(a2, 513, 0xFFFF);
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



