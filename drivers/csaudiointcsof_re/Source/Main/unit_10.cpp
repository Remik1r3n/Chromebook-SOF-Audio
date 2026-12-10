// csaudiointcsof - rebuilt from csaudiointcsof.sys v1.0.5.0 (PDB 6CFFA426-A2A9-4BC4-945A-03AD96CDE0921)
// unit_10.cpp: reconstructed TU
// NOTE: machine-generated from IDA decompilation; semantics preserved, names normalized.

// cluster 10: 0x14001ca94-0x14001ca94  (1 functions)
// Heuristic source-file split: functions within 0x400 bytes of each other
// likely came from the same original .cpp (linker groups TUs contiguously).
#include "csaudiointcsof.h"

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
    result = sub_140018D38(a1, v9, *(ULONG *)(a2 + 20));
    if ( (int)result < 0 )
      goto LABEL_21;
  }
  v17 = sub_140018960(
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
  v17 = sub_1400188C8(a1, *(ULONG *)(a2 + 36) + 3, *(ULONG *)(a2 + 20), v18);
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
    v17 = sub_1400188C8(a1, *(ULONG *)(a2 + 36) + 2, *(ULONG *)(a2 + 20), v19);
    if ( v17 < 0 )
      goto LABEL_68;
    _mm_lfence();
    v17 = sub_14001A17C(a1, *(ULONG *)(a2 + 36) + 1, *(ULONG *)(a2 + 20), v14, v12);
    if ( v17 < 0 )
    {
LABEL_67:
      _mm_lfence();
      sub_14001A424(a1, *(ULONG *)(a2 + 36) + 2, 2);
LABEL_68:
      _mm_lfence();
      sub_14001A424(a1, *(ULONG *)(a2 + 36) + 3, 2);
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
      sub_14001A424(a1, *(ULONG *)(a2 + 36) + 1, 0);
      goto LABEL_67;
    }
    v20 = *(UCHAR *)(a2 + 17) == 0;
    _mm_lfence();
    v21 = *(ULONG *)(a2 + 36);
    if ( v20 )
    {
      v17 = sub_1400186E4(a1, v21 + 3, v21 + 4);
      if ( v17 < 0 )
        goto LABEL_65;
      _mm_lfence();
      v17 = sub_1400186E4(a1, *(ULONG *)(a2 + 36) + 1, *(ULONG *)(a2 + 36) + 3);
      if ( v17 < 0 )
        goto LABEL_65;
      _mm_lfence();
      v17 = sub_1400186E4(a1, *(ULONG *)(a2 + 36) + 2, *(ULONG *)(a2 + 36) + 1);
      if ( v17 < 0 )
        goto LABEL_65;
      _mm_lfence();
      v22 = *(ULONG *)(a2 + 36);
      v23 = v22 + 2;
    }
    else
    {
      v17 = sub_1400186E4(a1, v21 + 4, v21 + 2);
      if ( v17 < 0 )
        goto LABEL_65;
      _mm_lfence();
      v17 = sub_1400186E4(a1, *(ULONG *)(a2 + 36) + 2, *(ULONG *)(a2 + 36) + 1);
      if ( v17 < 0 )
        goto LABEL_65;
      _mm_lfence();
      v17 = sub_1400186E4(a1, *(ULONG *)(a2 + 36) + 1, *(ULONG *)(a2 + 36) + 3);
      if ( v17 < 0 )
        goto LABEL_65;
      _mm_lfence();
      v23 = *(ULONG *)(a2 + 36);
      v22 = v23 + 3;
    }
    v17 = sub_1400186E4(a1, v22, v23);
    if ( v17 >= 0 )
    {
      if ( ((struct CSAUDIO_CONTEXT *)a1)->u32State >= 0x3013000u
        || (_mm_lfence(), (v17 = sub_140018D38(a1, *(ULONG *)(a2 + 28), *(ULONG *)(a2 + 20))) >= 0) )
      {
        _mm_lfence();
        v17 = sub_14001A524(a1, *(ULONG *)(a2 + 28));
        if ( v17 >= 0 )
        {
          _mm_lfence();
          v40 = 0;
          sub_140021A40((__m128 *)v41, 0, 0xD4u);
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
          v17 = sub_140018204(a1, (LONGLONG)v48, 0xD8u, (LONGLONG)&v46, 12, 0);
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
          sub_14001A424(a1, *(ULONG *)(a2 + 28), 1);
        }
      }
    }
LABEL_65:
    _mm_lfence();
    sub_14001A424(a1, *(ULONG *)(a2 + 36), 0);
    goto LABEL_66;
  }
LABEL_69:
  _mm_lfence();
  sub_14001A424(a1, *(ULONG *)(a2 + 36) + 4, 0);
LABEL_70:
  if ( ((struct CSAUDIO_CONTEXT *)a1)->u32State >= 0x3013000u )
    sub_14001A424(a1, *(ULONG *)(a2 + 28), 1);
  return (unsigned int)v17;
}



