// csaudiointcsof - rebuilt from csaudiointcsof.sys v1.0.5.0 (PDB 6CFFA426-A2A9-4BC4-945A-03AD96CDE0921)
// dsp_core.cpp: DSP core reset/start/stop, largest TU
// NOTE: machine-generated from IDA decompilation; semantics preserved, names normalized.

// cluster 4: 0x140007818-0x140007e00  (8 functions)
// Heuristic source-file split: functions within 0x400 bytes of each other
// likely came from the same original .cpp (linker groups TUs contiguously).
#include "csaudiointcsof.h"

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

  v4 = sub_14000233C(a1, 4u);
  sub_14000234C(a1, 4u, v4 & ~a2);
  v5 = sub_140002370(a1, (int *)(((struct CSAUDIO_CONTEXT *)a1)->u32HdaRegOffset + 4LL), 0, a2, 0x1F4u, 0xC350u);
  _mm_lfence();
  if ( v5 >= 0 )
  {
    v6 = sub_14000233C(a1, 4u);
    _mm_lfence();
    if ( (v6 & a2) != 0 )
    {
      DbgPrint("error: reset leave failed: core_mask %x adspcs 0x%x\n", a2, v6);
      return 3221225630LL;
    }
    v8 = sub_14000233C(a1, 4u);
    sub_14000234C(a1, 4u, v8 & ~(a2 << 8));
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
  v6 = sub_14000233C(a1, 4u);
  sub_14000234C(a1, 4u, v3 | v4 & v6);
  v7 = sub_14000233C(a1, 4u);
  sub_14000234C(a1, 4u, a2 | ~a2 & v7);
  v8 = sub_14000233C(a1, 4u);
  sub_14000234C(a1, 4u, v3 | v4 & v8);
  v9 = sub_140002370(a1, (int *)(((struct CSAUDIO_CONTEXT *)a1)->u32HdaRegOffset + 4LL), a2, a2, 0x1F4u, 0xC350u);
  _mm_lfence();
  if ( v9 >= 0 )
  {
    v10 = sub_14000233C(a1, 4u);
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
  v6 = sub_14000233C((LONGLONG)a1, 0x1030u);
  sub_14000234C((LONGLONG)a1, 0x1030u, (a2 != 0 ? 0x2000 : 0) | v6 & 0xFFFFDFFF);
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

  v2 = sub_14000233C(a1, 8u);
  sub_14000234C(a1, 8u, v2 & 0xFFFFFFFE);
  v3 = sub_14000233C(a1, ((struct CSAUDIO_CONTEXT *)a1)->f_9E8);
  return sub_14000234C(a1, ((struct CSAUDIO_CONTEXT *)a1)->f_9E8, v3 & 0xFFFFFFFC);
}



// ===== sub_140007C58 @ 0x140007c58 =====

LONGLONG __fastcall sub_140007C58(LONGLONG a1)
{
  int v2; // eax
  int v3; // eax

  v2 = sub_14000233C(a1, ((struct CSAUDIO_CONTEXT *)a1)->f_9E8);
  sub_14000234C(a1, ((struct CSAUDIO_CONTEXT *)a1)->f_9E8, v2 | 3);
  v3 = sub_14000233C(a1, 8u);
  return sub_14000234C(a1, 8u, v3 | 1u);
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
    sub_14001FC34(v3);
    *((ULONGLONG *)Argument2 + 364) = 0;
    Argument2[757] = 0;
    sub_140021A40((__m128 *)(Argument2 + 730), 0, 0x6Cu);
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
    if ( (int)sub_14001FC64((ULONGLONG *)v1 + 42, (const WCHAR *)v1 + 1020) < 0 )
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
      sub_140021C40(v1318, *v367, v376);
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
        sub_140021C40(v1318, (char *)v1191 + (unsigned int)(v400 << 6), v377);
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
      sub_140021A40((__m128 *)&v1318[v377], 0, (v424 << 6) - v377);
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
      v459 = dword_14002DEE0[0];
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
      sub_140021A40((__m128 *)&dword_14002DFE0[0], 0, 0x100u);
      v465 = (unsigned int *)(Pa + 268);
      v466 = dword_14002DEE0[0];
      for ( ii = 64; ii != 0; --ii )
      {
        v468 = &dword_14002DFE0[0];
        v469 = 63;
        v470 = *((unsigned int *)v450 + 2);
        v471 = (unsigned int)*v466 * (ULONGLONG)*v464;
        v1179 = (unsigned int)*v466;
        v472 = v1179;
        v473 = (unsigned int)dword_14002DFE0[0] + v471;
        v474 = (unsigned int)(*((ULONG *)v450 + 1) * v473);
        v1242 = (ULONG *)v474;
        v475 = (unsigned int)v474;
        v476 = (unsigned int)v473 + v474 * v470;
        do
        {
          v477 = *(unsigned int *)((char *)v465 + (long)(char *)&dword_14002DFE0[0] - (Pa + 264));
          v478 = *v465++;
          v473 = v477 + v472 * v478 + HIDWORD(v473);
          v476 = (unsigned int)v473 + v475 * *(v465 - 65) + HIDWORD(v476);
          *v468++ = v476;
          --v469;
        }
        while ( v469 != 0 );
        v450 = Pa;
        v479 = HIDWORD(v473) + HIDWORD(v476);
        dword_14002E0DC[0] = v479;
        v464 = (unsigned int *)(Pa + 264);
        if ( (v479 & 0x100000000LL) != 0 )
        {
          v480 = 64;
          v481 = 0;
          v482 = &dword_14002DFE0[0];
          do
          {
            v483 = (unsigned int)*v482
                 - (ULONGLONG)*(unsigned int *)((char *)v482 + (long)Pa - (char *)&dword_14002DFE0[0] + 8)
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
        sub_140021A40((__m128 *)&dword_14002E0E0[0], 0, 0x100u);
        v485 = &dword_14002DFE0[0];
        for ( jj = 64; jj != 0; --jj )
        {
          v487 = (unsigned int)*v485;
          v488 = (unsigned int *)&unk_14002DFE4;
          v489 = *((unsigned int *)v450 + 2);
          v490 = &dword_14002E0E0[0];
          v491 = 63;
          v1242 = (ULONG *)v487;
          v492 = v487;
          v493 = (unsigned int)dword_14002E0E0[0] + v487 * (unsigned int)dword_14002DFE0[0];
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
          dword_14002E1DC[0] = v499;
          if ( (v499 & 0x100000000LL) != 0 )
          {
            v500 = 0;
            v501 = &dword_14002E0E0[0];
            for ( kk = 64; kk != 0; --kk )
            {
              v503 = (unsigned int)*v501
                   - (ULONGLONG)*(unsigned int *)((char *)v501 + (long)Pa - (char *)&dword_14002E0E0[0] + 8)
                   + v500;
              *v501++ = v503;
              v500 = v503 >> 32;
            }
          }
          ++v485;
        }
        v504 = &dword_14002DFE0[0];
        sub_140021A40((__m128 *)&dword_14002DFE0[0], 0, 0x100u);
        v505 = v1247;
        v506 = &dword_14002E0E0[0];
        for ( mm = 64; mm != 0; --mm )
        {
          v508 = (unsigned int)*v506;
          v509 = (unsigned int *)&unk_14002E0E4;
          v510 = *((unsigned int *)v450 + 2);
          v511 = &dword_14002DFE0[0];
          v512 = 63;
          v1242 = (ULONG *)v508;
          v513 = (unsigned int)dword_14002DFE0[0] + v508 * (unsigned int)dword_14002E0E0[0];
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
          dword_14002E0DC[0] = v520;
          if ( (v520 & 0x100000000LL) != 0 )
          {
            v521 = 64;
            v522 = 0;
            v523 = &dword_14002DFE0[0];
            do
            {
              v524 = (unsigned int)*v523
                   - (ULONGLONG)*(unsigned int *)((char *)v523 + (long)Pa - (char *)&dword_14002DFE0[0] + 8)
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
      sub_140021A40((__m128 *)&dword_14002E0E0[0], 0, 0x100u);
      v526 = (unsigned int *)&unk_14002DEE4;
      for ( nn = 64; nn != 0; --nn )
      {
        v528 = &dword_14002E0E0[0];
        v529 = *((unsigned int *)v450 + 2);
        v530 = (unsigned int)*v504;
        v531 = (unsigned int)dword_14002E0E0[0] + v530 * (unsigned int)dword_14002DEE0[0];
        v532 = (unsigned int)(*((ULONG *)v450 + 1) * v531);
        v533 = 63;
        v1179 = v532;
        v534 = (unsigned int)v532;
        v535 = (unsigned int)(dword_14002E0E0[0] + v530 * dword_14002DEE0[0]) + v532 * v529;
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
        dword_14002E1DC[0] = v538;
        if ( (v538 & 0x100000000LL) != 0 )
        {
          v539 = 0;
          v540 = &dword_14002E0E0[0];
          for ( i1 = 64; i1 != 0; --i1 )
          {
            v542 = (unsigned int)*v540
                 - (ULONGLONG)*(unsigned int *)((char *)v540 + (long)Pa - (char *)&dword_14002E0E0[0] + 8)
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
          v547 = &dword_14002E0E0[0];
          for ( i2 = 64; i2 != 0; --i2 )
          {
            v549 = (unsigned int)*v547
                 - (ULONGLONG)*(unsigned int *)((char *)v547 + (long)Pa - (char *)&dword_14002E0E0[0] + 8)
                 + v546;
            *v547++ = v549;
            v546 = v549 >> 32;
          }
          break;
        }
      }
      v550 = &dword_14002E1DC[0];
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
      while ( (LONGLONG)v550 >= (LONGLONG)&dword_14002E0E0[0] );
      v553 = (ULONGLONG *)&v1362;
      v554 = v1361[0] | v1361[1] ^ 1;
      for ( i3 = 202; i3 != 0; --i3 )
      {
        v556 = *(UCHAR *)v553;
        v553 = (ULONGLONG *)((char *)v553 + 1);
        v554 |= (UCHAR)~v556;
      }
      if ( (v554 | (unsigned int)sub_140021F00(v553, (LONGLONG)(v1 + 24), 0x14u)) != 0
        || (unsigned int)sub_140021F00((ULONGLONG *)v1363, (LONGLONG)v1319, 0x20u) != 0 )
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
  sub_140021C40(v1324, v567, v565);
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
    sub_140021C40(v1324, (char *)v1191 + (unsigned int)(v591 << 6), v568);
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
  sub_140021A40((__m128 *)&v1324[v568], 0, (v1181 << 6) - v568);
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
  v648 = dword_14002E1E0[0];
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
  sub_140021A40((__m128 *)&dword_14002E2E0[0], 0, 0x100u);
  v654 = (unsigned int *)(Pb + 268);
  v655 = dword_14002E1E0[0];
  v1179 = (char *)&dword_14002E2E0[0] - (Pb + 264);
  for ( i9 = 64; i9 != 0; --i9 )
  {
    v657 = &dword_14002E2E0[0];
    v658 = *((unsigned int *)v638 + 2);
    v659 = v1179;
    v660 = (unsigned int)*v655 * (ULONGLONG)*v653;
    v1247 = (unsigned int)*v655;
    v661 = (unsigned int)dword_14002E2E0[0] + v660;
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
    dword_14002E3DC[0] = v668;
    v653 = (unsigned int *)(Pb + 264);
    if ( (v668 & 0x100000000LL) != 0 )
    {
      v669 = 0;
      v670 = &dword_14002E2E0[0];
      for ( i10 = 64; i10 != 0; --i10 )
      {
        v672 = (unsigned int)*v670
             - (ULONGLONG)*(unsigned int *)((char *)v670 + (long)Pb - (char *)&dword_14002E2E0[0] + 8)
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
    sub_140021A40((__m128 *)&dword_14002E3E0[0], 0, 0x100u);
    v674 = v1179;
    v675 = &dword_14002E2E0[0];
    for ( i11 = 64; i11 != 0; --i11 )
    {
      v677 = (unsigned int)*v675;
      v678 = (unsigned int *)&unk_14002E2E4;
      v679 = *((unsigned int *)v638 + 2);
      v680 = &dword_14002E3E0[0];
      v681 = 63;
      v1191 = (PVOID)v677;
      v682 = (unsigned int)dword_14002E3E0[0] + v677 * (unsigned int)dword_14002E2E0[0];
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
      dword_14002E4DC[0] = v689;
      if ( (v689 & 0x100000000LL) != 0 )
      {
        v690 = 64;
        v691 = 0;
        v692 = &dword_14002E3E0[0];
        do
        {
          v693 = (unsigned int)*v692
               - (ULONGLONG)*(unsigned int *)((char *)v692 + (long)Pb - (char *)&dword_14002E3E0[0] + 8)
               + v691;
          *v692++ = v693;
          v691 = v693 >> 32;
          --v690;
        }
        while ( v690 != 0 );
      }
      ++v675;
    }
    v694 = &dword_14002E2E0[0];
    sub_140021A40((__m128 *)&dword_14002E2E0[0], 0, 0x100u);
    v695 = &dword_14002E3E0[0];
    for ( i12 = 64; i12 != 0; --i12 )
    {
      v697 = (unsigned int *)&unk_14002E3E4;
      v698 = &dword_14002E2E0[0];
      v699 = (unsigned int)*v695;
      v700 = 63;
      v701 = v1255;
      v702 = (unsigned int)dword_14002E2E0[0] + v699 * (unsigned int)dword_14002E3E0[0];
      v703 = (unsigned int)(*((ULONG *)v638 + 1) * v702);
      v704 = v703 * *((unsigned int *)v638 + 2);
      v1191 = (PVOID)v703;
      v705 = (unsigned int)v703;
      v706 = (unsigned int)(dword_14002E2E0[0] + v699 * dword_14002E3E0[0]) + v704;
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
      dword_14002E3DC[0] = v709;
      if ( (v709 & 0x100000000LL) != 0 )
      {
        v710 = 64;
        v711 = 0;
        v712 = &dword_14002E2E0[0];
        do
        {
          v713 = (unsigned int)*v712
               - (ULONGLONG)*(unsigned int *)((char *)v712 + (long)Pb - (char *)&dword_14002E2E0[0] + 8)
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
  sub_140021A40((__m128 *)&dword_14002E3E0[0], 0, 0x100u);
  v714 = (unsigned int *)&unk_14002E1E4;
  v715 = -1073700864;
  for ( i13 = 64; i13 != 0; --i13 )
  {
    v717 = (unsigned int)*v694;
    v718 = &dword_14002E3E0[0];
    v719 = *((unsigned int *)v638 + 2);
    v1179 = v717;
    v720 = v717;
    v721 = (unsigned int)dword_14002E3E0[0] + v717 * (unsigned int)dword_14002E1E0[0];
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
    dword_14002E4DC[0] = v729;
    if ( (v729 & 0x100000000LL) != 0 )
    {
      v730 = 0;
      v731 = &dword_14002E3E0[0];
      for ( i14 = 64; i14 != 0; --i14 )
      {
        v733 = (unsigned int)*v731
             - (ULONGLONG)*(unsigned int *)((char *)v731 + (long)Pb - (char *)&dword_14002E3E0[0] + 8)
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
      v739 = &dword_14002E3E0[0];
      do
      {
        v740 = (unsigned int)*v739
             - (ULONGLONG)*(unsigned int *)((char *)v739 + (long)Pb - (char *)&dword_14002E3E0[0] + 8)
             + v738;
        *v739++ = v740;
        v738 = v740 >> 32;
        --v734;
      }
      while ( v734 != 0 );
      break;
    }
  }
  v741 = &dword_14002E4DC[0];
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
  while ( (LONGLONG)v741 >= (LONGLONG)&dword_14002E3E0[0] );
  v744 = (ULONGLONG *)&v1367;
  v745 = v1366[0] | v1366[1] ^ 1;
  for ( i15 = 202; i15 != 0; --i15 )
  {
    v747 = *(UCHAR *)v744;
    v744 = (ULONGLONG *)((char *)v744 + 1);
    v745 |= (UCHAR)~v747;
  }
  v748 = (char *)v1242;
  if ( (v745 | (unsigned int)sub_140021F00(v744, (LONGLONG)(v728 + 3), 0x14u)) != 0
    || (unsigned int)sub_140021F00((ULONGLONG *)v1368, (LONGLONG)v1325, 0x20u) != 0 )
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
  sub_140021A40((__m128 *)v1358, 0, 0x100u);
  sub_140021C40(v1358, (char *)v1242 + (unsigned int)v1242[6], (unsigned int)v1242[7]);
  sub_140021A40((__m128 *)v1371, 0, 0x200u);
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
    if ( byte_14002D960[0] == 0 && PoolWithTag != nullptr )
      sub_140021A40(PoolWithTag, 0, 0x118u);
    v758 = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x110u, 0x5341534Du);
    v759 = v758;
    if ( byte_14002D960[0] == 0 && v758 != nullptr )
      sub_140021A40(v758, 0, 0x110u);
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
            sub_140021C40((char *)&i20, &v759->m128_i8[12], v761);
            sub_140021A40((__m128 *)Str1, 0, 0x200u);
            v762 = -1;
            do
              ++v762;
            while ( v1371[v762] != 0 );
            sub_140021C40((char *)Str1, (char *)v1371, 2 * v762);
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
              sub_140021A40((__m128 *)v1358, 0, 0x200u);
              sub_140021C40(v1358, (char *)Str1, 2LL * v1172);
              sub_140021C40(&v1358[2 * v1172], (char *)&Str1[v768], 2LL * (i18 - v768));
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
                  sub_140021A40((__m128 *)v1365, 0, 0x200u);
                  sub_140021C40((char *)v1365, &v759->m128_i8[12], v759->m128_u32[2]);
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
                    sub_140021A40((__m128 *)v1358, 0, 0x200u);
                    sub_140021C40(v1358, (char *)v1365, 2LL * v1173);
                    sub_140021C40(&v1358[2 * v1173], (char *)&v1365[v768], 2LL * (i18 - v768));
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
    if ( byte_14002D960[0] == 0 && v831 != nullptr )
      sub_140021A40(v831, 0, 0x118u);
    v832 = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x110u, 0x5341534Du);
    KeyValueInformation[0] = v832;
    if ( byte_14002D960[0] == 0 && v832 != nullptr )
    {
      sub_140021A40(v832, 0, 0x110u);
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
      sub_140021C40((char *)&i20, (char *)KeyValueInformation[0] + 12, v835);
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
            sub_140021A40(v1375, 0, 0x200u);
            sub_140021C40((char *)v1375, v836 + 12, *((unsigned int *)v836 + 2));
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
            sub_140021A40((__m128 *)v1358, 0, 0x200u);
            sub_140021C40(v1358, (char *)v1375 + 2 * v1174, 2 * ((LONGLONG)Pd - v1174));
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
        sub_140021A40(v1360, 0, 0x40u);
        sub_140021C40((char *)v1360, &v748[*((unsigned int *)v748 + 8)], *((unsigned int *)v748 + 9));
        sub_140021A40(&v1280, 0, 0x40u);
        KeyValueInformation[0] = (ULONG)(_mm_load_si128((const __m128i *)xmmword_140024090).m128i_u32[0]);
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
        sub_140021A40((__m128 *)v728 + 195, 0, 0x50u);
        *(_OWORD *)(v728 + 381)  = (_OWORD){0};
        *(_OWORD *)(v728 + 383)  = (_OWORD){0};
        *(_OWORD *)(v728 + 385)  = (_OWORD){0};
        *(_OWORD *)(v728 + 387)  = (_OWORD){0};
        *((ULONG *)v728 + 762) = 528384;
        *((ULONG *)v728 + 727) = 0;
        v1279 = nullptr;
        v965 = sub_14001FC64(&v1279, L"\\SystemRoot\\system32\\DRIVERS\\sof_enable4ch.txt");
        if ( v1279 != nullptr )
          sub_14001FC34(v1279);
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
          if ( (int)sub_14001FC64(&v1278, L"\\SystemRoot\\system32\\DRIVERS\\sof-tgl-waves.ri") >= 0 )
          {
            sub_14001FC34(v1278);
            DbgPrint("Loading Waves MaxxAudio firmware for Tiger Lake (mask: %d)\n", v968);
            v967 = L"\\SystemRoot\\system32\\DRIVERS\\sof-tgl-waves.ri";
            *((ULONG *)v728 + 727) = v968;
            goto LABEL_645;
          }
          if ( *((ULONG *)v728 + 600) == 4 )
            goto LABEL_644;
        }
        if ( (int)sub_14001FC64(&v1278, L"\\SystemRoot\\system32\\DRIVERS\\sof-adl-waves.ri") < 0 )
          goto LABEL_644;
        sub_14001FC34(v1278);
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
      if ( byte_14002D960[0] == 0 && v858 != nullptr )
        sub_140021A40(v858, 0, 0x118u);
      v859 = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x110u, 0x5341534Du);
      KeyValueInformation[0] = v859;
      if ( byte_14002D960[0] == 0 && v859 != nullptr )
      {
        sub_140021A40(v859, 0, 0x110u);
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
                  sub_140021A40(v1372, 0, 0x200u);
                  sub_140021C40((char *)v1372, (char *)&Pe[1], Pe->m128_u32[3]);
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
                          sub_140021A40(v1376, 0, 0x200u);
                          sub_140021C40((char *)v1376, v861 + 12, (unsigned int)v1179);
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
                                  sub_140021A40(v1372, 0, 0x200u);
                                  sub_140021C40((char *)v1372, (char *)&Pe[1], Pe->m128_u32[3]);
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
                                            sub_140021A40(v1372, 0, 0x200u);
                                            sub_140021C40((char *)v1372, (char *)&Pe[1], Pe->m128_u32[3]);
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
                                                    sub_140021A40(v1372, 0, 0x200u);
                                                    sub_140021C40((char *)v1372, (char *)&Pe[1], Pe->m128_u32[3]);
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
                                                        sub_140021A40(v1378, 0, 0x200u);
                                                        sub_140021C40(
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
    if ( byte_14002D960[0] == 0 && v892 != nullptr )
      sub_140021A40(v892, 0, 0x118u);
    v894 = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x110u, 0x5341534Du);
    KeyValueInformation[0] = v894;
    if ( byte_14002D960[0] == 0 && v894 != nullptr )
    {
      sub_140021A40(v894, 0, 0x110u);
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
                sub_140021A40(v1373, 0, 0x200u);
                sub_140021C40((char *)v1373, (char *)&Pf[1], Pf->m128_u32[3]);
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
                        sub_140021A40(v1379, 0, 0x200u);
                        sub_140021C40((char *)v1379, v896 + 12, (unsigned int)v1179);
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
                                sub_140021A40(v1373, 0, 0x200u);
                                sub_140021C40((char *)v1373, (char *)&Pf[1], Pf->m128_u32[3]);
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
                                          sub_140021A40(v1373, 0, 0x200u);
                                          sub_140021C40((char *)v1373, (char *)&Pf[1], Pf->m128_u32[3]);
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
                                                  sub_140021A40(v1373, 0, 0x200u);
                                                  sub_140021C40((char *)v1373, (char *)&Pf[1], Pf->m128_u32[3]);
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
                                                      sub_140021A40(v1380, 0, 0x200u);
                                                      sub_140021C40(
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
  if ( byte_14002D960[0] == 0 && v909 != nullptr )
    sub_140021A40(v909, 0, 0x118u);
  v911 = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x110u, 0x5341534Du);
  KeyValueInformation[0] = v911;
  if ( byte_14002D960[0] == 0 && v911 != nullptr )
  {
    sub_140021A40(v911, 0, 0x110u);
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
              sub_140021A40(v1374, 0, 0x200u);
              sub_140021C40((char *)v1374, (char *)&Pg[1], Pg->m128_u32[3]);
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
                      sub_140021A40(v1377, 0, 0x200u);
                      sub_140021C40((char *)v1377, v913 + 12, (unsigned int)v1179);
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
                              sub_140021A40(v1374, 0, 0x200u);
                              sub_140021C40((char *)v1374, (char *)&Pg[1], Pg->m128_u32[3]);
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
                                        sub_140021A40(v1374, 0, 0x200u);
                                        sub_140021C40((char *)v1374, (char *)&Pg[1], Pg->m128_u32[3]);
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
                                                sub_140021A40(v1374, 0, 0x200u);
                                                sub_140021C40((char *)v1374, (char *)&Pg[1], Pg->m128_u32[3]);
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
                                                    sub_140021A40(v1381, 0, 0x200u);
                                                    sub_140021C40((char *)v1381, v913 + 12, *((unsigned int *)v913 + 2));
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



