// csaudiointcsof - rebuilt from csaudiointcsof.sys v1.0.5.0 (PDB 6CFFA426-A2A9-4BC4-945A-03AD96CDE0921)
// unit_08.cpp: reconstructed TU
// NOTE: machine-generated from IDA decompilation; semantics preserved, names normalized.

// cluster 8: 0x14001bc9c-0x14001bc9c  (1 functions)
// Heuristic source-file split: functions within 0x400 bytes of each other
// likely came from the same original .cpp (linker groups TUs contiguously).
#include "csaudiointcsof.h"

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
    result = sub_140018D38(a1, v8, *(ULONG *)(a2 + 20));
    if ( (int)result < 0 )
      goto LABEL_19;
  }
  v15 = *(UCHAR *)(a2 + 17);
  v16 = *(ULONG *)(a2 + 36) + 6;
  v17 = *(ULONG *)(a2 + 20);
  v33 = a5;
  v18 = sub_140018960(a1, v16, v17, v12, v15, a5, 1);
  if ( v18 >= 0 )
  {
    _mm_lfence();
    v18 = sub_1400188C8(a1, *(ULONG *)(a2 + 36) + 5, *(ULONG *)(a2 + 20), 5120);
    if ( v18 < 0 )
    {
LABEL_54:
      _mm_lfence();
      sub_14001A424(a1, *(ULONG *)(a2 + 36) + 6, 0);
      goto LABEL_55;
    }
    _mm_lfence();
    v19 = *(ULONG *)(a2 + 20);
    v20 = *(ULONG *)(a2 + 36) + 4;
    v32 = 768 * (v13 >> 4);
    v18 = sub_1400188C8(a1, v20, v19, v32);
    if ( v18 < 0 )
    {
LABEL_53:
      _mm_lfence();
      sub_14001A424(a1, *(ULONG *)(a2 + 36) + 5, 2);
      goto LABEL_54;
    }
    _mm_lfence();
    v18 = sub_1400188C8(a1, *(ULONG *)(a2 + 36) + 3, *(ULONG *)(a2 + 20), v32);
    if ( v18 < 0 )
    {
LABEL_52:
      _mm_lfence();
      sub_14001A424(a1, *(ULONG *)(a2 + 36) + 4, 2);
      goto LABEL_53;
    }
    _mm_lfence();
    v18 = sub_140018758(a1, *(ULONG *)(a2 + 36) + 2, *(ULONG *)(a2 + 20));
    if ( v18 < 0 )
    {
LABEL_51:
      _mm_lfence();
      sub_14001A424(a1, *(ULONG *)(a2 + 36) + 3, 2);
      goto LABEL_52;
    }
    _mm_lfence();
    v18 = sub_14001A17C(a1, *(ULONG *)(a2 + 36) + 1, *(ULONG *)(a2 + 20), v12, 2);
    if ( v18 < 0 )
    {
LABEL_50:
      _mm_lfence();
      sub_14001A424(a1, *(ULONG *)(a2 + 36) + 2, 0);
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
      sub_14001A424(a1, *(ULONG *)(a2 + 36) + 1, 0);
      goto LABEL_50;
    }
    _mm_lfence();
    v18 = sub_1400186E4(a1, *(ULONG *)(a2 + 36) + 5, *(ULONG *)(a2 + 36) + 6);
    if ( v18 >= 0 )
    {
      _mm_lfence();
      v18 = sub_1400186E4(a1, *(ULONG *)(a2 + 36) + 2, *(ULONG *)(a2 + 36) + 5);
      if ( v18 >= 0 )
      {
        _mm_lfence();
        v18 = sub_1400186E4(a1, *(ULONG *)(a2 + 36) + 4, *(ULONG *)(a2 + 36) + 2);
        if ( v18 >= 0 )
        {
          _mm_lfence();
          v18 = sub_1400186E4(a1, *(ULONG *)(a2 + 36) + 1, *(ULONG *)(a2 + 36) + 4);
          if ( v18 >= 0 )
          {
            _mm_lfence();
            v18 = sub_1400186E4(a1, *(ULONG *)(a2 + 36) + 3, *(ULONG *)(a2 + 36) + 1);
            if ( v18 >= 0 )
            {
              _mm_lfence();
              v18 = sub_1400186E4(a1, *(ULONG *)(a2 + 36), *(ULONG *)(a2 + 36) + 3);
              if ( v18 >= 0 )
              {
                if ( ((struct CSAUDIO_CONTEXT *)a1)->u32State >= 0x3013000u
                  || (_mm_lfence(), (v18 = sub_140018D38(a1, *(ULONG *)(a2 + 28), *(ULONG *)(a2 + 20))) >= 0) )
                {
                  _mm_lfence();
                  v18 = sub_14001A524(a1, *(ULONG *)(a2 + 28));
                  if ( v18 < 0 )
                  {
LABEL_46:
                    if ( ((struct CSAUDIO_CONTEXT *)a1)->u32State < 0x3013000u )
                    {
                      _mm_lfence();
                      sub_14001A424(a1, *(ULONG *)(a2 + 28), 1);
                    }
                    goto LABEL_48;
                  }
                  _mm_lfence();
                  v36 = (ULONG)(0);
                  sub_140021A40((__m128 *)((char *)&v36 + 4), 0, 0xD4u);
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
                  v18 = sub_140018204(a1, (LONGLONG)&v52, 0xD8u, (LONGLONG)&v50, 12, 0);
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
    sub_14001A424(a1, *(ULONG *)(a2 + 36), 0);
    goto LABEL_49;
  }
LABEL_55:
  if ( ((struct CSAUDIO_CONTEXT *)a1)->u32State >= 0x3013000u )
    sub_14001A424(a1, *(ULONG *)(a2 + 28), 1);
  return (unsigned int)v18;
}



