// csaudiointcsof - rebuilt from csaudiointcsof.sys v1.0.5.0 (PDB 6CFFA426-A2A9-4BC4-945A-03AD96CDE0921)
// board.cpp: SMBIOS board detect (Snappy/Bigdaddy/...) + intcsof3_vollim.bin loader
// NOTE: machine-generated from IDA decompilation; semantics preserved, names normalized.

// cluster 5: 0x1400164f4-0x1400164f4  (1 functions)
// Heuristic source-file split: functions within 0x400 bytes of each other
// likely came from the same original .cpp (linker groups TUs contiguously).
#include "csaudiointcsof.h"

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
    sub_140021A40((__m128 *)v234, 0, 0x100u);
  if ( wcscmp(Str1, L"Snappy") == 0 )
  {
    if ( wcscmp(v234, L"sku2") == 0 || wcscmp(v234, L"sku5") == 0 )
    {
      sub_140021A40((__m128 *)v237, 0, 0xEEu);
      wcscpy(Str1, L"Bigdaddy");
    }
    if ( wcscmp(v234, L"sku7") == 0 )
    {
      sub_140021A40((__m128 *)&Str1[5], 0, 0xF6u);
      wcscpy(Str1, L"Alan");
    }
  }
  v218 = 0;
  v1 = sub_14001FC64(&v218, L"\\SystemRoot\\system32\\DRIVERS\\intcsof3_vollim.bin");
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
  *(_OWORD *)v223  = *(_OWORD *)xmmword_1400242F8;
  v224 = *(_OWORD *)xmmword_140024308;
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
  sub_140021C40(v226, *v2, (unsigned int)v17);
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
    sub_140021C40(v226, &v214[v42 << 6], v18);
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
  sub_140021A40((__m128 *)&v226[v18], 0, (v65 << 6) - v18);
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
  v105 = dword_14002E7E0[0];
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
  sub_140021A40((__m128 *)&dword_14002E8E0[0], 0, 0x100u);
  v110 = v89 + 67;
  v111 = (char *)((char *)&dword_14002E8E0[0] - (char *)(v89 + 66));
  v112 = dword_14002E7E0[0];
  v212 = v111;
  for ( ii = 64; ii != 0; --ii )
  {
    v114 = &dword_14002E8E0[0];
    v115 = (unsigned int)v89[2];
    v116 = (unsigned int)*v112 * (ULONGLONG)*v109;
    v117 = (unsigned int)*v112;
    v118 = (unsigned int)dword_14002E8E0[0] + v116;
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
    dword_14002E9DC[0] = v126;
    v109 = (unsigned int *)(v220 + 264);
    if ( (v126 & 0x100000000LL) != 0 )
    {
      v127 = 0;
      v128 = &dword_14002E8E0[0];
      for ( jj = 64; jj != 0; --jj )
      {
        v130 = (unsigned int)*v128
             - (ULONGLONG)*(unsigned int *)((char *)v128 + (long)(char *)v89 - (char *)&dword_14002E8E0[0] + 8)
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
    sub_140021A40((__m128 *)&dword_14002E9E0[0], 0, 0x100u);
    v131 = &dword_14002E8E0[0];
    for ( kk = 64; kk != 0; --kk )
    {
      v133 = (unsigned int *)&unk_14002E8E4;
      v134 = (unsigned int)v89[2];
      v135 = &dword_14002E9E0[0];
      v136 = (unsigned int)*v131;
      v137 = (unsigned int)dword_14002E9E0[0] + v136 * (unsigned int)dword_14002E8E0[0];
      v138 = (unsigned int)(v89[1] * v137);
      v139 = 63;
      v140 = (unsigned int)v138;
      v141 = (unsigned int)(dword_14002E9E0[0] + v136 * dword_14002E8E0[0]) + v138 * v134;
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
      dword_14002EADC[0] = v144;
      if ( (v144 & 0x100000000LL) != 0 )
      {
        v145 = 0;
        v146 = v220 - (char *)&dword_14002E9E0[0];
        v147 = &dword_14002E9E0[0];
        for ( mm = 64; mm != 0; --mm )
        {
          v149 = (unsigned int)*v147 - (ULONGLONG)*(unsigned int *)((char *)v147 + (long)v146 + 8) + v145;
          *v147++ = v149;
          v145 = v149 >> 32;
        }
      }
      ++v131;
    }
    v150 = &dword_14002E8E0[0];
    sub_140021A40((__m128 *)&dword_14002E8E0[0], 0, 0x100u);
    v151 = &dword_14002E9E0[0];
    for ( nn = 64; nn != 0; --nn )
    {
      v153 = (unsigned int *)&unk_14002E9E4;
      v154 = (unsigned int)v89[2];
      v155 = &dword_14002E8E0[0];
      v156 = (unsigned int)*v151;
      v157 = v219;
      v158 = (unsigned int)dword_14002E8E0[0] + v156 * (unsigned int)dword_14002E9E0[0];
      v159 = (unsigned int)(v89[1] * v158);
      v160 = 63;
      v161 = (unsigned int)v159;
      v162 = (unsigned int)(dword_14002E8E0[0] + v156 * dword_14002E9E0[0]) + v159 * v154;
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
      dword_14002E9DC[0] = v165;
      if ( (v165 & 0x100000000LL) != 0 )
      {
        v166 = 0;
        v167 = v220 - (char *)&dword_14002E8E0[0];
        v168 = &dword_14002E8E0[0];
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
  sub_140021A40((__m128 *)&dword_14002E9E0[0], 0, 0x100u);
  v171 = (unsigned int *)&unk_14002E7E4;
  for ( i2 = 64; i2 != 0; --i2 )
  {
    v173 = &dword_14002E9E0[0];
    v174 = (unsigned int)*v150;
    v175 = 63;
    v176 = (unsigned int)dword_14002E9E0[0] + v174 * (unsigned int)dword_14002E7E0[0];
    v177 = (unsigned int)(v89[1] * v176);
    v178 = (unsigned int)v177;
    v179 = (unsigned int)(dword_14002E9E0[0] + v174 * dword_14002E7E0[0]) + v177 * (unsigned int)v89[2];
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
    dword_14002EADC[0] = v182;
    if ( (v182 & 0x100000000LL) != 0 )
    {
      v183 = 0;
      v184 = &dword_14002E9E0[0];
      for ( i3 = 64; i3 != 0; --i3 )
      {
        v186 = (unsigned int)*v184
             - (ULONGLONG)*(unsigned int *)((char *)v184 + (long)(char *)v89 - (char *)&dword_14002E9E0[0] + 8)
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
      v191 = &dword_14002E9E0[0];
      v192 = (char *)v89 - (char *)&dword_14002E9E0[0];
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
  v194 = &dword_14002EADC[0];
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
  while ( (LONGLONG)v194 >= (LONGLONG)&dword_14002E9E0[0] );
  v197 = (ULONGLONG *)&v231;
  v198 = v230[0] | v230[1] ^ 1;
  for ( i4 = 202; i4 != 0; --i4 )
  {
    v200 = *(UCHAR *)v197;
    v197 = (ULONGLONG *)((char *)v197 + 1);
    v198 |= (UCHAR)~v200;
  }
  if ( (v198 | (unsigned int)sub_140021F00(v197, (LONGLONG)&unk_1400242E0, 0x14u)) != 0
    || (unsigned int)sub_140021F00((ULONGLONG *)v232, (LONGLONG)v227, 0x20u) != 0 )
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
    sub_14001FC34((void **)v2);
  return v209;
}



