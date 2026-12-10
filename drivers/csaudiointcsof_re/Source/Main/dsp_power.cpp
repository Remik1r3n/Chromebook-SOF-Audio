// csaudiointcsof - rebuilt from csaudiointcsof.sys v1.0.5.0 (PDB 6CFFA426-A2A9-4BC4-945A-03AD96CDE0921)
// dsp_power.cpp: HDA DSP core power up/down (ADSPCS, hda_dsp_core_power_up/down)
// NOTE: machine-generated from IDA decompilation; semantics preserved, names normalized.

// cluster 3: 0x140006400-0x140006504  (6 functions)
// Heuristic source-file split: functions within 0x400 bytes of each other
// likely came from the same original .cpp (linker groups TUs contiguously).
#include "csaudiointcsof.h"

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

  v3 = sub_14000233C(a1, 4u);
  return (v3 & ((a2 | (a2 << 8)) << 16)) == (a2 | (a2 << 8)) << 16 && ((a2 | (a2 << 8)) & v3) == 0;
}



// ===== HdaDspCorePowerDown @ 0x14000647c =====

LONGLONG __fastcall HdaDspCorePowerDown(LONGLONG a1, int a2)
{
  int v4; // eax
  int v5; // ebx

  v4 = sub_14000233C(a1, 4u);
  sub_14000234C(a1, 4u, v4 & ~(a2 << 16));
  v5 = sub_140002370(a1, (int *)(((struct CSAUDIO_CONTEXT *)a1)->u32HdaRegOffset + 4LL), 0, a2 << 24, 0x1F4u, 0xC350u);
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
  sub_140021C40(v259, *v2, v18);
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
    sub_140021C40(v259, &v247[v44 << 6], v20);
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
  sub_140021A40((__m128 *)&v259[v20], 0, (v67 << 6) - v20);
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
  v106 = dword_14002E4E0[0];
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
  sub_140021A40((__m128 *)&dword_14002E5E0[0], 0, 0x100u);
  v111 = v250 + 67;
  v112 = (char *)((char *)&dword_14002E5E0[0] - (char *)(v250 + 66));
  v113 = dword_14002E4E0[0];
  for ( jj = 64; jj != 0; --jj )
  {
    v115 = 63;
    v116 = *v110;
    v117 = &dword_14002E5E0[0];
    v248 = (unsigned int)*v113;
    v118 = (unsigned int)dword_14002E5E0[0] + v248 * v116;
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
    dword_14002E6DC[0] = v124;
    if ( (v124 & 0x100000000LL) != 0 )
    {
      v125 = 0;
      v126 = 64;
      v127 = &dword_14002E5E0[0];
      do
      {
        v128 = (unsigned int)*v127
             - (ULONGLONG)*(unsigned int *)((char *)v127 + (long)(char *)v250 - (char *)&dword_14002E5E0[0] + 8)
             + v125;
        *v127++ = v128;
        v125 = v128 >> 32;
        --v126;
      }
      while ( v126 != 0 );
      v112 = (char *)((char *)&dword_14002E5E0[0] - (char *)(v250 + 66));
    }
    ++v113;
    v111 = v250 + 67;
  }
  for ( kk = 8; kk != 0; --kk )
  {
    sub_140021A40((__m128 *)&dword_14002E6E0[0], 0, 0x100u);
    v129 = &dword_14002E5E0[0];
    for ( mm = 64; mm != 0; --mm )
    {
      v131 = (unsigned int *)&unk_14002E5E4;
      v132 = (unsigned int)*v129;
      v133 = &dword_14002E6E0[0];
      v134 = 63;
      v135 = (unsigned int)dword_14002E6E0[0] + v132 * (unsigned int)dword_14002E5E0[0];
      v136 = (unsigned int)(v250[1] * v135);
      v137 = (unsigned int)v136;
      v138 = (unsigned int)(dword_14002E6E0[0] + v132 * dword_14002E5E0[0]) + v136 * (unsigned int)v250[2];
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
      dword_14002E7DC[0] = v141;
      if ( (v141 & 0x100000000LL) != 0 )
      {
        v142 = 0;
        v143 = 64;
        v144 = &dword_14002E6E0[0];
        do
        {
          v145 = (unsigned int)*v144
               - (ULONGLONG)*(unsigned int *)((char *)v144 + (long)(char *)v250 - (char *)&dword_14002E6E0[0] + 8)
               + v142;
          *v144++ = v145;
          v142 = v145 >> 32;
          --v143;
        }
        while ( v143 != 0 );
      }
      ++v129;
    }
    v146 = &dword_14002E5E0[0];
    sub_140021A40((__m128 *)&dword_14002E5E0[0], 0, 0x100u);
    v147 = &dword_14002E6E0[0];
    for ( nn = 64; nn != 0; --nn )
    {
      v149 = (unsigned int *)&unk_14002E6E4;
      v150 = (unsigned int)*v147;
      v151 = &dword_14002E5E0[0];
      v152 = 63;
      v153 = (unsigned int)dword_14002E5E0[0] + v150 * (unsigned int)dword_14002E6E0[0];
      v154 = (unsigned int)(v250[1] * v153);
      v155 = (unsigned int)v154;
      v156 = (unsigned int)(dword_14002E5E0[0] + v150 * dword_14002E6E0[0]) + v154 * (unsigned int)v250[2];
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
      dword_14002E6DC[0] = v159;
      if ( (v159 & 0x100000000LL) != 0 )
      {
        v160 = 0;
        v161 = 64;
        v162 = &dword_14002E5E0[0];
        do
        {
          v163 = (unsigned int)*v162
               - (ULONGLONG)*(unsigned int *)((char *)v162 + (long)(char *)v250 - (char *)&dword_14002E5E0[0] + 8)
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
  sub_140021A40((__m128 *)&dword_14002E6E0[0], 0, 0x100u);
  for ( i1 = 64; i1 != 0; --i1 )
  {
    v165 = &dword_14002E6E0[0];
    v166 = (unsigned int)*v146;
    v167 = (unsigned int *)&unk_14002E4E4;
    v168 = 63;
    v169 = (unsigned int)dword_14002E6E0[0] + v166 * (unsigned int)dword_14002E4E0[0];
    v170 = (unsigned int)(v250[1] * v169);
    v171 = (unsigned int)v170;
    v172 = (unsigned int)(dword_14002E6E0[0] + v166 * dword_14002E4E0[0]) + v170 * (unsigned int)v250[2];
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
    dword_14002E7DC[0] = v175;
    if ( (v175 & 0x100000000LL) != 0 )
    {
      v176 = 64;
      v177 = 0;
      v178 = &dword_14002E6E0[0];
      do
      {
        v179 = (unsigned int)*v178
             - (ULONGLONG)*(unsigned int *)((char *)v178 + (long)(char *)v250 - (char *)&dword_14002E6E0[0] + 8)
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
      v184 = &dword_14002E6E0[0];
      for ( i2 = 64; i2 != 0; --i2 )
      {
        v186 = (unsigned int)*v184
             - (ULONGLONG)*(unsigned int *)((char *)v184 + (long)(char *)v250 - (char *)&dword_14002E6E0[0] + 8)
             + v183;
        *v184++ = v186;
        v183 = v186 >> 32;
      }
      break;
    }
  }
  v187 = &dword_14002E7DC[0];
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
  while ( (LONGLONG)v187 >= (LONGLONG)&dword_14002E6E0[0] );
  v190 = (ULONGLONG *)&v265;
  v191 = v264[0] | v264[1] ^ 1;
  for ( i3 = 202; i3 != 0; --i3 )
  {
    v193 = *(UCHAR *)v190;
    v190 = (ULONGLONG *)((char *)v190 + 1);
    v191 |= (UCHAR)~v193;
  }
  if ( ((unsigned int)sub_140021F00(v190, a1 + 24, 0x14u) | v191) != 0
    || (unsigned int)sub_140021F00((ULONGLONG *)v266, (LONGLONG)v260, 0x20u) != 0
    || v251[4] != 3 )
  {
    goto LABEL_151;
  }
  if ( (v251[3] & 1) != 0 )
  {
    v194 = v251[5];
    if ( ((struct CSAUDIO_CONTEXT *)a1)->u32ChipId != v194 )
      goto LABEL_151;
    sub_140021A40((__m128 *)v268, 0, 0x100u);
    sub_140021C40(v268, (char *)v251 + (long)v251[6], v251[7]);
    sub_140021A40((__m128 *)Str1, 0, 0x200u);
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
        sub_140021A40((__m128 *)v268, 0, 0x200u);
        sub_140021C40(v268, (char *)Str1, 2LL * v213);
        sub_140021C40(&v268[2 * v213], (char *)&Str1[v216], 2LL * (v222 - v216));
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
  sub_140021A40(&v263, 0, 0x40u);
  sub_140021C40((char *)&v263, (char *)v251 + (long)v251[8], v251[9]);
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
      v242 = sub_14000233C(a1, 4u);
      sub_14000234C(a1, 4u, (v240 << 16) | ~(v240 << 16) & v242);
      sub_140006400(a1, 0x3E8u);
      v243 = sub_140002370(a1, (int *)(((struct CSAUDIO_CONTEXT *)a1)->u32HdaRegOffset + 4LL), v240 << 24, v240 << 24, 0x1F4u, 0xC350u);
      if ( v243 < 0 )
        DbgPrint("error: %s: timeout on HDA_DSP_REG_ADSPCS read\n", "hda_dsp_core_power_up");
      v244 = sub_14000233C(a1, 4u);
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



