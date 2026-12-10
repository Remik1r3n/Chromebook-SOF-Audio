// csaudiointcsof - rebuilt from csaudiointcsof.sys v1.0.5.0 (PDB 6CFFA426-A2A9-4BC4-945A-03AD96CDE0921)
// unit_09.cpp: reconstructed TU
// NOTE: machine-generated from IDA decompilation; semantics preserved, names normalized.

// cluster 9: 0x14001c328-0x14001c328  (1 functions)
// Heuristic source-file split: functions within 0x400 bytes of each other
// likely came from the same original .cpp (linker groups TUs contiguously).
#include "csaudiointcsof.h"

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
    result = sub_140018D38(a1, v8, *(ULONG *)(a2 + 20));
    if ( (int)result < 0 )
      goto LABEL_20;
  }
  v15 = *(UCHAR *)(a2 + 17);
  v16 = *(ULONG *)(a2 + 36) + 8;
  v17 = *(ULONG *)(a2 + 20);
  v32 = a5;
  v18 = sub_140018960(a1, v16, v17, v12, v15, a5, 1);
  if ( v18 >= 0 )
  {
    _mm_lfence();
    v18 = sub_1400188C8(a1, *(ULONG *)(a2 + 36) + 7, *(ULONG *)(a2 + 20), 5120);
    if ( v18 < 0 )
    {
LABEL_62:
      _mm_lfence();
      sub_14001A424(a1, *(ULONG *)(a2 + 36) + 8, 0);
      goto LABEL_63;
    }
    _mm_lfence();
    v19 = 768 * (v13 >> 4);
    v18 = sub_1400188C8(a1, *(ULONG *)(a2 + 36) + 6, *(ULONG *)(a2 + 20), v19);
    if ( v18 < 0 )
    {
LABEL_61:
      _mm_lfence();
      sub_14001A424(a1, *(ULONG *)(a2 + 36) + 7, 2);
      goto LABEL_62;
    }
    _mm_lfence();
    v18 = sub_1400188C8(a1, *(ULONG *)(a2 + 36) + 5, *(ULONG *)(a2 + 20), v19);
    if ( v18 < 0 )
    {
LABEL_60:
      _mm_lfence();
      sub_14001A424(a1, *(ULONG *)(a2 + 36) + 6, 2);
      goto LABEL_61;
    }
    _mm_lfence();
    v18 = sub_1400188C8(a1, *(ULONG *)(a2 + 36) + 4, *(ULONG *)(a2 + 20), v19);
    if ( v18 < 0 )
    {
LABEL_59:
      _mm_lfence();
      sub_14001A424(a1, *(ULONG *)(a2 + 36) + 5, 2);
      goto LABEL_60;
    }
    _mm_lfence();
    v18 = sub_140018758(a1, *(ULONG *)(a2 + 36) + 3, *(ULONG *)(a2 + 20));
    if ( v18 < 0 )
    {
LABEL_58:
      _mm_lfence();
      sub_14001A424(a1, *(ULONG *)(a2 + 36) + 4, 2);
      goto LABEL_59;
    }
    _mm_lfence();
    v18 = sub_14001A17C(a1, *(ULONG *)(a2 + 36) + 2, *(ULONG *)(a2 + 20), v12, 2);
    if ( v18 < 0 )
    {
LABEL_57:
      _mm_lfence();
      sub_14001A424(a1, *(ULONG *)(a2 + 36) + 3, 0);
      goto LABEL_58;
    }
    _mm_lfence();
    v18 = sub_14001A7B4(a1, *(ULONG *)(a2 + 36) + 2, 2u, a6);
    if ( v18 < 0 || (_mm_lfence(), (v18 = sub_14001A2B8(a1, *(ULONG *)(a2 + 36) + 1, *(ULONG *)(a2 + 20), v14)) < 0) )
    {
LABEL_56:
      _mm_lfence();
      sub_14001A424(a1, *(ULONG *)(a2 + 36) + 2, 0);
      goto LABEL_57;
    }
    _mm_lfence();
    v18 = sub_140018C10(a1, *(ULONG *)(a2 + 36), *(ULONG *)(a2 + 20), v14, *(UCHAR *)(a2 + 17));
    if ( v18 < 0 )
    {
LABEL_55:
      _mm_lfence();
      sub_14001A424(a1, *(ULONG *)(a2 + 36) + 1, 0);
      goto LABEL_56;
    }
    _mm_lfence();
    v18 = sub_1400186E4(a1, *(ULONG *)(a2 + 36) + 7, *(ULONG *)(a2 + 36) + 8);
    if ( v18 >= 0 )
    {
      _mm_lfence();
      v18 = sub_1400186E4(a1, *(ULONG *)(a2 + 36) + 3, *(ULONG *)(a2 + 36) + 7);
      if ( v18 >= 0 )
      {
        _mm_lfence();
        v18 = sub_1400186E4(a1, *(ULONG *)(a2 + 36) + 6, *(ULONG *)(a2 + 36) + 3);
        if ( v18 >= 0 )
        {
          _mm_lfence();
          v18 = sub_1400186E4(a1, *(ULONG *)(a2 + 36) + 2, *(ULONG *)(a2 + 36) + 6);
          if ( v18 >= 0 )
          {
            _mm_lfence();
            v18 = sub_1400186E4(a1, *(ULONG *)(a2 + 36) + 5, *(ULONG *)(a2 + 36) + 2);
            if ( v18 >= 0 )
            {
              _mm_lfence();
              v18 = sub_1400186E4(a1, *(ULONG *)(a2 + 36) + 1, *(ULONG *)(a2 + 36) + 5);
              if ( v18 >= 0 )
              {
                _mm_lfence();
                v18 = sub_1400186E4(a1, *(ULONG *)(a2 + 36) + 4, *(ULONG *)(a2 + 36) + 1);
                if ( v18 >= 0 )
                {
                  _mm_lfence();
                  v18 = sub_1400186E4(a1, *(ULONG *)(a2 + 36), *(ULONG *)(a2 + 36) + 4);
                  if ( v18 >= 0 )
                  {
                    if ( ((struct CSAUDIO_CONTEXT *)a1)->u32State >= 0x3013000u
                      || (_mm_lfence(), (v18 = sub_140018D38(a1, *(ULONG *)(a2 + 28), *(ULONG *)(a2 + 20))) >= 0) )
                    {
                      _mm_lfence();
                      v18 = sub_14001A524(a1, *(ULONG *)(a2 + 28));
                      if ( v18 < 0 || (_mm_lfence(), (v18 = WarnWavesParamsMissing(a1, *(ULONG *)(a2 + 36) + 1, 0)) < 0) )
                      {
LABEL_52:
                        if ( ((struct CSAUDIO_CONTEXT *)a1)->u32State < 0x3013000u )
                        {
                          _mm_lfence();
                          sub_14001A424(a1, *(ULONG *)(a2 + 28), 1);
                        }
                        goto LABEL_54;
                      }
                      _mm_lfence();
                      v35 = 0;
                      sub_140021A40((__m128 *)v36, 0, 0xD4u);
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
                      v18 = sub_140018204(a1, (LONGLONG)v39, 0xD8u, (LONGLONG)&v37, 12, 0);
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
    sub_14001A424(a1, *(ULONG *)(a2 + 36), 0);
    goto LABEL_55;
  }
LABEL_63:
  if ( ((struct CSAUDIO_CONTEXT *)a1)->u32State >= 0x3013000u )
    sub_14001A424(a1, *(ULONG *)(a2 + 28), 1);
  return (unsigned int)v18;
}



