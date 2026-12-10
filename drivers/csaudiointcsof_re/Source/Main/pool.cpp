// csaudiointcsof - rebuilt from csaudiointcsof.sys v1.0.5.0 (PDB 6CFFA426-A2A9-4BC4-945A-03AD96CDE0921)
// pool.cpp: Pool alloc helpers + sample-format validation
// NOTE: machine-generated from IDA decompilation; semantics preserved, names normalized.

// cluster 7: 0x14001a024-0x14001a918  (10 functions)
// Heuristic source-file split: functions within 0x400 bytes of each other
// likely came from the same original .cpp (linker groups TUs contiguously).
#include "csaudiointcsof.h"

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
  sub_140021A40(PoolWithTag, 0, 0x8Cu);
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
  v9 = sub_140018204(a1, (LONGLONG)v7, v7->m128_u32[0], (LONGLONG)v10, 20, 0, -65280, -4244504320LL);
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
  sub_140021A40(PoolWithTag, 0, 0x64u);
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
  v12 = sub_140018204(a1, (LONGLONG)v10, 0x64u, (LONGLONG)v13, 20, 0);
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
  sub_140021A40(PoolWithTag, 0, 0x94u);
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
  v14 = sub_140018204(a1, (LONGLONG)v12, v12->m128_u32[0], (LONGLONG)v15, 20, 0);
  if ( v16 != 0 )
    v14 = -1073741438;
  ExFreePool(v12);
  return v14;
}



// ===== sub_14001A424 @ 0x14001a424 =====

LONGLONG __fastcall sub_14001A424(LONGLONG a1, int a2, int a3)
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
  result = sub_140018204(a1, (LONGLONG)&v5, 0xCu, (LONGLONG)v7, 12, 0);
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
  result = sub_140018204(a1, (LONGLONG)v3, 0xCu, (LONGLONG)v4, 20, 0);
  if ( v4[2] != 0 )
    return 3221225858LL;
  return result;
}



// ===== sub_14001A524 @ 0x14001a524 =====

LONGLONG __fastcall sub_14001A524(LONGLONG a1, int a2)
{
  LONGLONG result; // rax
  ULONG v3[4]; // [rsp+30h] [rbp-38h] BYREF
  ULONG v4[4]; // [rsp+40h] [rbp-28h] BYREF

  v3[0] = 12;
  v3[2] = a2;
  v3[1] = 806551552;
  result = sub_140018204(a1, (LONGLONG)v3, 0xCu, (LONGLONG)v4, 12, 0);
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
  sub_140021A40(PoolWithTag, 0, 0x180u);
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
  (*(void (__fastcall **)(LONGLONG, ULONGLONG, ULONGLONG))(qword_14002DBB8[0] + 2504))(qword_14002DBC0[0], ((struct CSAUDIO_CONTEXT *)a1)->f_C88, 0);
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
    sub_140021C40(&v10[7].m128_i8[12], (char *)(v17 + v11), v16);
    v12 = sub_1400182E8(a1, (LONGLONG)v10, v10->m128_u32[0], (char *)v10, v10->m128_u32[0]);
    if ( v12 < 0 )
      break;
    ++i;
  }
  (*(void (__fastcall **)(LONGLONG, ULONGLONG))(qword_14002DBB8[0] + 2512))(qword_14002DBC0[0], ((struct CSAUDIO_CONTEXT *)a1)->f_C88);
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
  result = sub_140018204(a1, (LONGLONG)v4, 0xCu, (LONGLONG)v5, 12, 0);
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
  if ( byte_14002D960[0] != 0 )
  {
    if ( PoolWithTag != nullptr )
    {
LABEL_4:
      v11 = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, v4, 0x5341534Du);
      v12 = v11;
      if ( byte_14002D960[0] != 0 )
      {
        if ( v11 != nullptr )
          goto LABEL_7;
      }
      else if ( v11 != nullptr )
      {
        sub_140021A40(v11, 0, v4);
LABEL_7:
        sub_140021A40(v10, 0, v4);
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
        v15 = sub_140018204(a1, (LONGLONG)v10, v10->m128_u32[0], (LONGLONG)v12, v4, 0);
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
    sub_140021A40(PoolWithTag, 0, v4);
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
  sub_140021C40(v267, *v8, (unsigned int)v21);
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
    sub_140021C40(v267, &v239[v45 << 6], v24);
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
  sub_140021A40((__m128 *)&v267[v24], 0, (v67 << 6) - v24);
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
  v105 = dword_14002EAE0[0];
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
  sub_140021A40((__m128 *)&dword_14002EBE0[0], 0, 0x100u);
  v110 = v244 + 67;
  v111 = dword_14002EAE0[0];
  for ( jj = 64; jj != 0; --jj )
  {
    v113 = &dword_14002EBE0[0];
    v114 = 63;
    v115 = (unsigned int)*v111 * (ULONGLONG)*v109;
    v116 = (unsigned int)*v111;
    v117 = (unsigned int)dword_14002EBE0[0] + v115;
    v118 = (unsigned int)(v89[1] * v117);
    v119 = (unsigned int)v117 + v118 * (unsigned int)v89[2];
    do
    {
      v117 = *(unsigned int *)((char *)v110 + (long)(char *)&dword_14002EBE0[0] - (char *)(v244 + 66))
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
    dword_14002ECDC[0] = v121;
    v109 = v244 + 66;
    if ( (v121 & 0x100000000LL) != 0 )
    {
      v122 = 0;
      v123 = &dword_14002EBE0[0];
      for ( kk = 64; kk != 0; --kk )
      {
        v125 = (unsigned int)*v123
             - (ULONGLONG)*(unsigned int *)((char *)v123 + (long)(char *)v244 - (char *)&dword_14002EBE0[0] + 8)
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
    sub_140021A40((__m128 *)&dword_14002ECE0[0], 0, 0x100u);
    v126 = &dword_14002EBE0[0];
    for ( nn = 64; nn != 0; --nn )
    {
      v128 = (unsigned int)v89[2];
      v129 = (unsigned int *)&unk_14002EBE4;
      v130 = (unsigned int)*v126;
      v131 = &dword_14002ECE0[0];
      v132 = (unsigned int)dword_14002ECE0[0] + v130 * (unsigned int)dword_14002EBE0[0];
      v133 = (unsigned int)(v89[1] * v132);
      v134 = 63;
      v135 = (unsigned int)(dword_14002ECE0[0] + v130 * dword_14002EBE0[0]) + v133 * v128;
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
      dword_14002EDDC[0] = v137;
      if ( (v137 & 0x100000000LL) != 0 )
      {
        v138 = 0;
        v139 = &dword_14002ECE0[0];
        for ( i1 = 64; i1 != 0; --i1 )
        {
          v141 = (unsigned int)*v139
               - (ULONGLONG)*(unsigned int *)((char *)v139 + (long)(char *)v244 - (char *)&dword_14002ECE0[0] + 8)
               + v138;
          *v139++ = v141;
          v138 = v141 >> 32;
        }
      }
      ++v126;
    }
    v142 = &dword_14002EBE0[0];
    sub_140021A40((__m128 *)&dword_14002EBE0[0], 0, 0x100u);
    v143 = &dword_14002ECE0[0];
    for ( i2 = 64; i2 != 0; --i2 )
    {
      v145 = (unsigned int)v89[2];
      v146 = (unsigned int *)&unk_14002ECE4;
      v147 = (unsigned int)*v143;
      v148 = &dword_14002EBE0[0];
      v149 = (unsigned int)dword_14002EBE0[0] + v147 * (unsigned int)dword_14002ECE0[0];
      v150 = (unsigned int)(v89[1] * v149);
      v151 = 63;
      v152 = (unsigned int)(dword_14002EBE0[0] + v147 * dword_14002ECE0[0]) + v150 * v145;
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
      dword_14002ECDC[0] = v154;
      if ( (v154 & 0x100000000LL) != 0 )
      {
        v155 = 0;
        v156 = &dword_14002EBE0[0];
        for ( i3 = 64; i3 != 0; --i3 )
        {
          v158 = (unsigned int)*v156
               - (ULONGLONG)*(unsigned int *)((char *)v156 + (long)(char *)v244 - (char *)&dword_14002EBE0[0] + 8)
               + v155;
          *v156++ = v158;
          v155 = v158 >> 32;
        }
      }
      ++v143;
    }
  }
  sub_140021A40((__m128 *)&dword_14002ECE0[0], 0, 0x100u);
  v159 = (unsigned int *)&unk_14002EAE4;
  for ( i4 = 64; i4 != 0; --i4 )
  {
    v161 = (unsigned int)*v142;
    v162 = &dword_14002ECE0[0];
    v163 = 63;
    v164 = (unsigned int)dword_14002ECE0[0] + v161 * (unsigned int)dword_14002EAE0[0];
    v165 = (unsigned int)(v244[1] * v164);
    v166 = (unsigned int)(dword_14002ECE0[0] + v161 * dword_14002EAE0[0]) + v165 * (unsigned int)v244[2];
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
    dword_14002EDDC[0] = v168;
    if ( (v168 & 0x100000000LL) != 0 )
    {
      v169 = 64;
      v170 = 0;
      v171 = &dword_14002ECE0[0];
      do
      {
        v172 = (unsigned int)*v171
             - (ULONGLONG)*(unsigned int *)((char *)v171 + (long)(char *)v244 - (char *)&dword_14002ECE0[0] + 8)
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
      v178 = &dword_14002ECE0[0];
      do
      {
        v179 = (unsigned int)*v178
             - (ULONGLONG)*(unsigned int *)((char *)v178 + (long)(char *)v244 - (char *)&dword_14002ECE0[0] + 8)
             + v177;
        *v178++ = v179;
        v177 = v179 >> 32;
        --v176;
      }
      while ( v176 != 0 );
      break;
    }
  }
  v180 = &dword_14002EDDC[0];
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
  while ( (LONGLONG)v180 >= (LONGLONG)&dword_14002ECE0[0] );
  v184 = (ULONGLONG *)&v275;
  v185 = v274[0] | v274[1] ^ 1;
  for ( i5 = 202; i5 != 0; --i5 )
  {
    v187 = *(UCHAR *)v184;
    v184 = (ULONGLONG *)((char *)v184 + 1);
    v185 |= (UCHAR)~v187;
  }
  if ( ((unsigned int)sub_140021F00(v184, a1 + 24, 0x14u) | v185) == 0
    && (unsigned int)sub_140021F00((ULONGLONG *)v276, (LONGLONG)v268, 0x20u) == 0 )
  {
    v188 = v245;
    if ( v245[4] == 3 )
    {
      if ( (v245[3] & 1) == 0 )
        goto LABEL_143;
      v189 = v245[5];
      if ( ((struct CSAUDIO_CONTEXT *)a1)->u32ChipId == v189 )
      {
        sub_140021A40((__m128 *)v278, 0, 0x100u);
        sub_140021C40(v278, (char *)v245 + (long)v245[6], v245[7]);
        sub_140021A40((__m128 *)Str1, 0, 0x200u);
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
            sub_140021A40((__m128 *)v278, 0, 0x200u);
            sub_140021C40(v278, (char *)Str1, 2LL * v208);
            sub_140021C40(&v278[2 * v208], (char *)&Str1[v211], 2LL * (v217 - v211));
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
          sub_140021A40(&v273, 0, 0x40u);
          sub_140021C40((char *)&v273, (char *)v188 + (long)v188[8], v188[9]);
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
            sub_140021A40(&v250, 0, 0x6Cu);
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
            result = sub_140018204(a1, (LONGLONG)&v250, 0x6Cu, (LONGLONG)v269, 20, 0);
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



