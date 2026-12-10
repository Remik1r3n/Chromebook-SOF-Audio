// sub_140002768 @ 0x140002768  size=14274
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

