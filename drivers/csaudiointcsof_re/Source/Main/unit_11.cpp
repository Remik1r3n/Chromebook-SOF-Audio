// csaudiointcsof - rebuilt from csaudiointcsof.sys v1.0.5.0 (PDB 6CFFA426-A2A9-4BC4-945A-03AD96CDE0921)
// unit_11.cpp: reconstructed TU
// NOTE: machine-generated from IDA decompilation; semantics preserved, names normalized.

// cluster 11: 0x14001d234-0x14001d234  (1 functions)
// Heuristic source-file split: functions within 0x400 bytes of each other
// likely came from the same original .cpp (linker groups TUs contiguously).
#include "csaudiointcsof.h"

// ===== sub_14001D234 @ 0x14001d234 =====

LONGLONG __fastcall sub_14001D234(LONGLONG a1, LONGLONG a2, LONGLONG a3, LONGLONG a4, UCHAR a5, SHORT a6)
{
  int v7; // edx
  LONGLONG result; // rax
  int v10; // ecx
  LONG v11; // r14d
  USHORT v12; // r13
  LONG v13; // r15d
  int v14; // esi
  LONGLONG *v15; // r14
  LONGLONG v16; // xmm0_8
  LONGLONG v17; // rcx
  LONGLONG (__fastcall *v18)(LONGLONG, LONGLONG *, LONGLONG, LONGLONG); // rax
  LONGLONG v21; // [rsp+60h] [rbp-A0h] BYREF
  int v22; // [rsp+68h] [rbp-98h]
  ULONGLONG v23[28]; // [rsp+70h] [rbp-90h] BYREF
  LONGLONG v24; // [rsp+150h] [rbp+50h] BYREF
  int v25; // [rsp+158h] [rbp+58h]
  ULONGLONG v26[28]; // [rsp+160h] [rbp+60h] BYREF

  v7 = *(ULONG *)(a2 + 28);
  if ( *(ULONG *)(a2 + 36) != v7 - 6 )
    return 3221225485LL;
  v10 = *(ULONG *)(32LL * a5 + a1 + 2628);
  if ( v10 == 16 )
  {
    v11 = 0;
  }
  else if ( v10 == 24 )
  {
    v11 = 1;
  }
  else
  {
    v11 = 0;
    if ( v10 == 32 )
      v11 = 2;
  }
  v12 = 32;
  switch ( a6 )
  {
    case 16:
      v12 = 16;
LABEL_16:
      v13 = 0;
      break;
    case 24:
      v13 = 1;
      break;
    case 32:
      v13 = 2;
      break;
    default:
      v12 = 16;
      goto LABEL_16;
  }
  if ( ((struct CSAUDIO_CONTEXT *)a1)->u32State >= 0x3013000u )
  {
    result = sub_140018D38(a1, v7, *(ULONG *)(a2 + 20));
    if ( (int)result < 0 )
      goto LABEL_19;
  }
  v14 = sub_140018960(a1, *(ULONG *)(a2 + 36) + 5, *(ULONG *)(a2 + 20), v11, 0, a5, 1);
  if ( v14 >= 0 )
  {
    _mm_lfence();
    v14 = sub_1400188C8(a1, *(ULONG *)(a2 + 36) + 4, *(ULONG *)(a2 + 20), 1536);
    if ( v14 < 0 )
    {
LABEL_68:
      _mm_lfence();
      sub_14001A424(a1, *(ULONG *)(a2 + 36) + 5, 0);
      goto LABEL_69;
    }
    _mm_lfence();
    v14 = sub_1400188C8(a1, *(ULONG *)(a2 + 36) + 3, *(ULONG *)(a2 + 20), 1536);
    if ( v14 < 0 )
    {
LABEL_67:
      _mm_lfence();
      sub_14001A424(a1, *(ULONG *)(a2 + 36) + 4, 2);
      goto LABEL_68;
    }
    _mm_lfence();
    v14 = sub_1400188C8(a1, *(ULONG *)(a2 + 36) + 2, *(ULONG *)(a2 + 20), 768 * (v12 >> 4));
    if ( v14 < 0 )
    {
LABEL_66:
      _mm_lfence();
      sub_14001A424(a1, *(ULONG *)(a2 + 36) + 3, 2);
      goto LABEL_67;
    }
    _mm_lfence();
    v14 = sub_14001A024(a1, *(ULONG *)(a2 + 36) + 1, *(ULONG *)(a2 + 20));
    if ( v14 < 0 )
    {
LABEL_65:
      _mm_lfence();
      sub_14001A424(a1, *(ULONG *)(a2 + 36) + 2, 2);
      goto LABEL_66;
    }
    _mm_lfence();
    v14 = sub_140018C10(a1, *(ULONG *)(a2 + 36), *(ULONG *)(a2 + 20), v13, 0);
    if ( v14 < 0 )
    {
LABEL_64:
      _mm_lfence();
      sub_14001A424(a1, *(ULONG *)(a2 + 36) + 1, 0);
      goto LABEL_65;
    }
    _mm_lfence();
    v14 = sub_1400186E4(a1, *(ULONG *)(a2 + 36) + 3, *(ULONG *)(a2 + 36) + 5);
    if ( v14 < 0 )
      goto LABEL_63;
    _mm_lfence();
    v14 = sub_1400186E4(a1, *(ULONG *)(a2 + 36) + 1, *(ULONG *)(a2 + 36) + 3);
    if ( v14 < 0 )
      goto LABEL_63;
    _mm_lfence();
    v14 = sub_1400186E4(a1, *(ULONG *)(a2 + 36) + 4, *(ULONG *)(a2 + 36) + 1);
    if ( v14 < 0
      || (_mm_lfence(), (v14 = sub_1400186E4(a1, *(ULONG *)(a2 + 36) + 2, *(ULONG *)(a2 + 36) + 1)) < 0)
      || (_mm_lfence(), (v14 = sub_1400186E4(a1, *(ULONG *)(a2 + 36), *(ULONG *)(a2 + 36) + 2)) < 0)
      || ((struct CSAUDIO_CONTEXT *)a1)->u32State >= 0x3013000u
      && (_mm_lfence(), (v14 = sub_140018D38(a1, *(ULONG *)(a2 + 32), *(ULONG *)(a2 + 24))) < 0) )
    {
LABEL_63:
      _mm_lfence();
      sub_14001A424(a1, *(ULONG *)(a2 + 36), 0);
      goto LABEL_64;
    }
    _mm_lfence();
    v14 = sub_140018960(a1, *(ULONG *)(a2 + 32) - 1, *(ULONG *)(a2 + 24), v11, 1, a5, 1);
    if ( v14 < 0 )
    {
LABEL_61:
      if ( ((struct CSAUDIO_CONTEXT *)a1)->u32State >= 0x3013000u )
      {
        _mm_lfence();
        sub_14001A424(a1, *(ULONG *)(a2 + 32), 1);
      }
      goto LABEL_63;
    }
    _mm_lfence();
    v14 = sub_1400188C8(a1, *(ULONG *)(a2 + 32) - 2, *(ULONG *)(a2 + 24), 1536);
    if ( v14 < 0 )
    {
LABEL_60:
      _mm_lfence();
      sub_14001A424(a1, *(ULONG *)(a2 + 32) - 1, 0);
      goto LABEL_61;
    }
    _mm_lfence();
    v14 = sub_1400188C8(a1, *(ULONG *)(a2 + 32) - 3, *(ULONG *)(a2 + 24), 1536);
    if ( v14 < 0 )
    {
LABEL_59:
      _mm_lfence();
      sub_14001A424(a1, *(ULONG *)(a2 + 32) - 2, 2);
      goto LABEL_60;
    }
    _mm_lfence();
    v14 = sub_140018A98(a1, *(ULONG *)(a2 + 32) - 4, *(ULONG *)(a2 + 24), *(ULONG *)(a2 + 20));
    if ( v14 < 0 )
    {
LABEL_58:
      _mm_lfence();
      sub_14001A424(a1, *(ULONG *)(a2 + 32) - 3, 2);
      goto LABEL_59;
    }
    _mm_lfence();
    v14 = sub_1400186E4(a1, *(ULONG *)(a2 + 32) - 1, *(ULONG *)(a2 + 32) - 2);
    if ( v14 >= 0 )
    {
      _mm_lfence();
      v14 = sub_1400186E4(a1, *(ULONG *)(a2 + 32) - 2, *(ULONG *)(a2 + 32) - 4);
      if ( v14 >= 0 )
      {
        _mm_lfence();
        v14 = sub_1400186E4(a1, *(ULONG *)(a2 + 32) - 4, *(ULONG *)(a2 + 32) - 3);
        if ( v14 >= 0 )
        {
          _mm_lfence();
          v14 = sub_1400186E4(a1, *(ULONG *)(a2 + 32) - 4, *(ULONG *)(a2 + 36) + 4);
          if ( v14 >= 0 )
          {
            if ( ((struct CSAUDIO_CONTEXT *)a1)->u32State < 0x3013000u )
            {
              _mm_lfence();
              v14 = sub_140018D38(a1, *(ULONG *)(a2 + 32), *(ULONG *)(a2 + 24));
              if ( v14 < 0 )
                goto LABEL_57;
              _mm_lfence();
              v14 = sub_140018D38(a1, *(ULONG *)(a2 + 32), *(ULONG *)(a2 + 24));
              if ( v14 < 0 )
                goto LABEL_55;
            }
            _mm_lfence();
            v14 = sub_14001A524(a1, *(ULONG *)(a2 + 28));
            if ( v14 >= 0 )
            {
              _mm_lfence();
              v14 = sub_14001A524(a1, *(ULONG *)(a2 + 32));
              if ( v14 >= 0 )
              {
                _mm_lfence();
                v14 = LoadSmartAmpDsm(a1, *(ULONG *)(a2 + 36) + 1);
                if ( v14 >= 0 )
                {
                  _mm_lfence();
                  v23[0] = (ULONG)(0);
                  sub_140021A40((__m128 *)((char *)v23 + 4), 0, 0xD4u);
                  qmemcpy(v26, v23, 216);
                  v26[2] = (USHORT)(16389);
                  v26[7] = ((ULONGLONG)(ULONG)v26[7]) | ((ULONGLONG)(((struct CSAUDIO_CONTEXT *)a1)->u32SampleRate) << 32);
                  v26[0] = 0x80010000000000D8uLL;
                  v26[1] = (ULONG)(1);
                  v26[8] = ((ULONGLONG)(ULONG)v26[8]) | ((ULONGLONG)(*(ULONG *)(32LL * a5 + a1 + 2604)) << 32);
                  v26[1] = ((ULONGLONG)(ULONG)v26[1]) | ((ULONGLONG)(a5) << 32);
                  ((UCHAR *)&v26[2])[3] = (1);
                  v26[8] = (ULONG)(48000);
                  v26[9] = (ULONG)(*(ULONG *)(32LL * a5 + a1 + 2608));
                  v26[11] = ((ULONGLONG)(ULONG)v26[11]) | ((ULONGLONG)(1) << 32);
                  v26[9] = ((ULONGLONG)(ULONG)v26[9]) | ((ULONGLONG)(*(ULONG *)(32LL * a5 + a1 + 2616)) << 32);
                  v26[10] = (ULONG)(*(ULONG *)(32LL * a5 + a1 + 2620));
                  v26[10] = ((ULONGLONG)(ULONG)v26[10]) | ((ULONGLONG)(*(ULONG *)(32LL * a5 + a1 + 2628)) << 32);
                  v26[11] = (USHORT)(*(USHORT *)(32LL * a5 + a1 + 2612));
                  v24 = 0;
                  v25 = 0;
                  v14 = sub_140018204(a1, (LONGLONG)v26, 0xD8u, (LONGLONG)&v24, 12, 0);
                  if ( v14 < 0 || v25 != 0 )
                    goto LABEL_57;
                  _mm_lfence();
                  *(USHORT *)(a2 + 50) = v12;
                  v15 = (LONGLONG *)(a2 + 8);
                  *(USHORT *)(a2 + 52) = 2;
                  *(ULONG *)(a2 + 44) = 48000;
                  *(USHORT *)(a2 + 48) = a6;
                  v16 = *(ULONGLONG *)(a2 + 44);
                  v17 = ((struct CSAUDIO_CONTEXT *)a1)->pIpcWindow;
                  v22 = *(ULONG *)(a2 + 52);
                  v18 = *(LONGLONG (__fastcall **)(LONGLONG, LONGLONG *, LONGLONG, LONGLONG))(a1 + 2224);
                  v21 = v16;
                  v14 = v18(v17, &v21, a2 + 8, a2 + 40);
                  if ( v14 >= 0 )
                  {
                    _mm_lfence();
                    v14 = sub_140002438(a1, *v15, a3, a4);
                    if ( v14 >= 0 )
                    {
                      _mm_lfence();
                      result = ValidateValidBits(a1, a2, *(UCHAR *)(a2 + 17), a3, a4);
                      v14 = result;
                      if ( (int)result >= 0 )
                      {
LABEL_19:
                        _mm_lfence();
                        return result;
                      }
                    }
                    _mm_lfence();
                    (*(void (__fastcall **)(ULONGLONG, LONGLONG))(a1 + 2240))(((struct CSAUDIO_CONTEXT *)a1)->pIpcWindow, *v15);
                  }
                }
              }
            }
            if ( ((struct CSAUDIO_CONTEXT *)a1)->u32State < 0x3013000u )
            {
              _mm_lfence();
              sub_14001A424(a1, *(ULONG *)(a2 + 32), 1);
LABEL_55:
              if ( ((struct CSAUDIO_CONTEXT *)a1)->u32State < 0x3013000u )
              {
                _mm_lfence();
                sub_14001A424(a1, *(ULONG *)(a2 + 28), 1);
              }
            }
          }
        }
      }
    }
LABEL_57:
    _mm_lfence();
    sub_14001A424(a1, *(ULONG *)(a2 + 32) - 4, 0);
    goto LABEL_58;
  }
LABEL_69:
  if ( ((struct CSAUDIO_CONTEXT *)a1)->u32State >= 0x3013000u )
    sub_14001A424(a1, *(ULONG *)(a2 + 28), 1);
  return (unsigned int)v14;
}



