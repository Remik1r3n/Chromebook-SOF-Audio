// sub_14001DA50 @ 0x14001da50  size=1737
LONGLONG __fastcall sub_14001DA50(
        LONGLONG a1,
        LONGLONG a2,
        LONGLONG a3,
        LONGLONG a4,
        unsigned __int8 a5,
        int a6,
        int a7,
        SHORT a8)
{
  int v9; // edx
  LONGLONG result; // rax
  int v12; // ecx
  LONG v13; // r14d
  unsigned SHORT v14; // r12
  unsigned LONG v15; // r15d
  int v16; // eax
  LONG v17; // edx
  LONG v18; // r8d
  int v19; // esi
  int v20; // r12d
  LONGLONG v21; // r9
  bool v22; // zf
  LONGLONG *v23; // r14
  LONGLONG v24; // r8
  int v25; // eax
  LONGLONG v26; // rcx
  int v27; // eax
  LONGLONG v28; // r12
  LONGLONG v29; // r15
  SHORT v30; // [rsp+40h] [rbp-C0h]
  LONGLONG v31; // [rsp+50h] [rbp-B0h] BYREF
  int v32; // [rsp+58h] [rbp-A8h]
  int v33; // [rsp+60h] [rbp-A0h]
  LONGLONG v34; // [rsp+68h] [rbp-98h]
  LONGLONG v35; // [rsp+70h] [rbp-90h]
  int v36; // [rsp+80h] [rbp-80h]
  ULONG v37[55]; // [rsp+84h] [rbp-7Ch] BYREF
  LONGLONG v38; // [rsp+160h] [rbp+60h] BYREF
  int v39; // [rsp+168h] [rbp+68h]
  ULONG v40[4]; // [rsp+170h] [rbp+70h] BYREF
  __int128 v41; // [rsp+180h] [rbp+80h]
  __int128 v42; // [rsp+190h] [rbp+90h]
  __int128 v43; // [rsp+1A0h] [rbp+A0h]
  __int128 v44; // [rsp+1B0h] [rbp+B0h]
  __int128 v45; // [rsp+1C0h] [rbp+C0h]
  __int128 v46; // [rsp+1D0h] [rbp+D0h]
  __int128 v47; // [rsp+1E0h] [rbp+E0h]
  __int128 v48; // [rsp+1F0h] [rbp+F0h]
  __int128 v49; // [rsp+200h] [rbp+100h]
  __int128 v50; // [rsp+210h] [rbp+110h]
  __int128 v51; // [rsp+220h] [rbp+120h]
  __int128 v52; // [rsp+230h] [rbp+130h]
  LONGLONG v53; // [rsp+240h] [rbp+140h]

  v9 = *(ULONG *)(a2 + 28);
  v34 = a4;
  v35 = a3;
  if ( *(ULONG *)(a2 + 36) != v9 - 7 )
    return 3221225485LL;
  v31 = a5;
  v12 = *(ULONG *)(32LL * a5 + a1 + 2628);
  if ( v12 == 16 )
  {
    v13 = 0;
  }
  else if ( v12 == 24 )
  {
    v13 = 1;
  }
  else
  {
    v13 = 0;
    if ( v12 == 32 )
      v13 = 2;
  }
  v14 = 32;
  if ( a8 == 16 )
    v14 = 16;
  v30 = v14;
  if ( a8 == 16 )
    goto LABEL_17;
  if ( a8 != 24 )
  {
    if ( a8 == 32 )
    {
      v15 = 2;
      goto LABEL_18;
    }
    v14 = 16;
    v30 = 16;
LABEL_17:
    v15 = 0;
    goto LABEL_18;
  }
  v15 = 1;
LABEL_18:
  if ( *(ULONG *)(a1 + 2984) >= 0x3013000u )
  {
    result = sub_140018D38(a1, v9, *(ULONG *)(a2 + 20));
    if ( (int)result < 0 )
      goto LABEL_20;
  }
  v16 = *(unsigned __int8 *)(a2 + 17);
  v17 = *(ULONG *)(a2 + 36) + 6;
  v18 = *(ULONG *)(a2 + 20);
  v33 = a5;
  v19 = sub_140018960(a1, v17, v18, v13, v16, a5, 1);
  if ( v19 >= 0 )
  {
    _mm_lfence();
    v20 = 768 * (v14 >> 4);
    v19 = sub_1400188C8(a1, *(ULONG *)(a2 + 36) + 5, *(ULONG *)(a2 + 20), v20);
    if ( v19 < 0 )
    {
LABEL_56:
      _mm_lfence();
      sub_14001A424(a1, *(ULONG *)(a2 + 36) + 6, 0);
      goto LABEL_57;
    }
    _mm_lfence();
    v19 = sub_1400188C8(a1, *(ULONG *)(a2 + 36) + 4, *(ULONG *)(a2 + 20), v20);
    if ( v19 < 0 )
    {
LABEL_55:
      _mm_lfence();
      sub_14001A424(a1, *(ULONG *)(a2 + 36) + 5, 2);
      goto LABEL_56;
    }
    _mm_lfence();
    v19 = sub_1400188C8(a1, *(ULONG *)(a2 + 36) + 3, *(ULONG *)(a2 + 20), v20);
    if ( v19 < 0 )
    {
LABEL_54:
      _mm_lfence();
      sub_14001A424(a1, *(ULONG *)(a2 + 36) + 4, 2);
      goto LABEL_55;
    }
    _mm_lfence();
    v19 = sub_14001A17C(a1, *(ULONG *)(a2 + 36) + 2, *(ULONG *)(a2 + 20), v13, 2);
    if ( v19 < 0 )
    {
LABEL_53:
      _mm_lfence();
      sub_14001A424(a1, *(ULONG *)(a2 + 36) + 3, 2);
      goto LABEL_54;
    }
    _mm_lfence();
    v19 = sub_14001A7B4(a1, *(ULONG *)(a2 + 36) + 2, 2u, a7);
    if ( v19 < 0 || (_mm_lfence(), (v19 = sub_14001A2B8(a1, *(ULONG *)(a2 + 36) + 1, *(ULONG *)(a2 + 20), v15)) < 0) )
    {
LABEL_52:
      _mm_lfence();
      sub_14001A424(a1, *(ULONG *)(a2 + 36) + 2, 0);
      goto LABEL_53;
    }
    _mm_lfence();
    v19 = sub_140018C10(a1, *(ULONG *)(a2 + 36), *(ULONG *)(a2 + 20), v15, *(unsigned __int8 *)(a2 + 17));
    if ( v19 < 0 )
    {
LABEL_51:
      _mm_lfence();
      sub_14001A424(a1, *(ULONG *)(a2 + 36) + 1, 0);
      goto LABEL_52;
    }
    _mm_lfence();
    v19 = sub_1400186E4(a1, *(ULONG *)(a2 + 36) + 5, *(ULONG *)(a2 + 36) + 6);
    if ( v19 >= 0 )
    {
      _mm_lfence();
      v19 = sub_1400186E4(a1, *(ULONG *)(a2 + 36) + 2, *(ULONG *)(a2 + 36) + 5);
      if ( v19 >= 0 )
      {
        _mm_lfence();
        v19 = sub_1400186E4(a1, *(ULONG *)(a2 + 36) + 4, *(ULONG *)(a2 + 36) + 2);
        if ( v19 >= 0 )
        {
          _mm_lfence();
          v19 = sub_1400186E4(a1, *(ULONG *)(a2 + 36) + 1, *(ULONG *)(a2 + 36) + 4);
          if ( v19 >= 0 )
          {
            _mm_lfence();
            v19 = sub_1400186E4(a1, *(ULONG *)(a2 + 36) + 3, *(ULONG *)(a2 + 36) + 1);
            if ( v19 >= 0 )
            {
              _mm_lfence();
              v19 = sub_1400186E4(a1, *(ULONG *)(a2 + 36), *(ULONG *)(a2 + 36) + 3);
              if ( v19 >= 0 )
              {
                if ( *(ULONG *)(a1 + 2984) >= 0x3013000u
                  || (_mm_lfence(), (v19 = sub_140018D38(a1, *(ULONG *)(a2 + 28), *(ULONG *)(a2 + 20))) >= 0) )
                {
                  _mm_lfence();
                  v19 = sub_14001A524(a1, *(ULONG *)(a2 + 28));
                  if ( v19 < 0 || (_mm_lfence(), (v19 = sub_140020AD0(a1, *(ULONG *)(a2 + 36) + 1, a6)) < 0) )
                  {
LABEL_48:
                    if ( *(ULONG *)(a1 + 2984) < 0x3013000u )
                    {
                      _mm_lfence();
                      sub_14001A424(a1, *(ULONG *)(a2 + 28), 1);
                    }
                    goto LABEL_50;
                  }
                  _mm_lfence();
                  v36 = 0;
                  sub_140021A40((__m128 *)v37, 0, 0xD4u);
                  v41 = *(_OWORD *)&v37[3];
                  v42 = *(_OWORD *)&v37[7];
                  v43 = *(_OWORD *)&v37[11];
                  v44 = *(_OWORD *)&v37[15];
                  v45 = *(_OWORD *)&v37[19];
                  v46 = *(_OWORD *)&v37[23];
                  v47 = *(_OWORD *)&v37[27];
                  v48 = *(_OWORD *)&v37[31];
                  v49 = *(_OWORD *)&v37[35];
                  v50 = *(_OWORD *)&v37[39];
                  v51 = *(_OWORD *)&v37[43];
                  v52 = *(_OWORD *)&v37[47];
                  v53 = *(ULONGLONG *)&v37[51];
                  v40[3] = v33;
                  v40[0] = 216;
                  v40[1] = -2147418112;
                  v40[2] = 1;
                  LOWORD(v41) = *(USHORT *)(32 * (v31 + 82) + a1) | 0x4000;
                  WORD5(v43) = *(USHORT *)(a1 + 2598);
                  HIDWORD(v43) = *(ULONG *)(a1 + 2600);
                  *(ULONGLONG *)((char *)&v44 + 4) = *(ULONGLONG *)(32 * v31 + a1 + 2604);
                  HIDWORD(v44) = *(ULONG *)(32 * v31 + a1 + 2616);
                  LODWORD(v45) = *(ULONG *)(32 * v31 + a1 + 2620);
                  DWORD1(v45) = *(ULONG *)(32 * v31 + a1 + 2628);
                  WORD4(v45) = *(USHORT *)(32 * v31 + a1 + 2612);
                  v38 = 0;
                  v39 = 0;
                  BYTE3(v41) = 1;
                  LODWORD(v44) = 48000;
                  HIDWORD(v45) = 1;
                  v19 = sub_140018204(a1, (LONGLONG)v40, 0xD8u, (LONGLONG)&v38, 12, 0);
                  if ( v19 >= 0 && v39 == 0 )
                  {
                    v21 = a2 + 40;
                    v22 = *(UCHAR *)(a2 + 17) == 0;
                    *(USHORT *)(a2 + 52) = 2;
                    v23 = (LONGLONG *)(a2 + 8);
                    v24 = a2 + 8;
                    *(USHORT *)(a2 + 50) = v30;
                    *(ULONG *)(a2 + 44) = 48000;
                    *(USHORT *)(a2 + 48) = a8;
                    _mm_lfence();
                    v25 = *(ULONG *)(a2 + 52);
                    v26 = *(ULONGLONG *)(a1 + 2160);
                    v31 = *(ULONGLONG *)(a2 + 44);
                    v32 = v25;
                    v27 = v22
                        ? (*(LONGLONG (__fastcall **)(LONGLONG, LONGLONG *, LONGLONG, LONGLONG))(a1 + 2224))(
                            v26,
                            &v31,
                            v24,
                            v21)
                        : (*(unsigned LONGLONG (__fastcall **)(LONGLONG, LONGLONG *, LONGLONG, LONGLONG))(a1 + 2232))(
                            v26,
                            &v31,
                            v24,
                            v21);
                    v19 = v27;
                    if ( v27 >= 0 )
                    {
                      _mm_lfence();
                      v28 = v34;
                      v29 = v35;
                      v19 = sub_140002438(a1, *v23, v35, v34);
                      if ( v19 >= 0 )
                      {
                        _mm_lfence();
                        result = sub_14001A918(a1, a2, *(unsigned __int8 *)(a2 + 17), v29, v28);
                        v19 = result;
                        if ( (int)result >= 0 )
                        {
LABEL_20:
                          _mm_lfence();
                          return result;
                        }
                      }
                      _mm_lfence();
                      (*(void (__fastcall **)(ULONGLONG, LONGLONG))(a1 + 2240))(*(ULONGLONG *)(a1 + 2160), *v23);
                      goto LABEL_48;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LABEL_50:
    _mm_lfence();
    sub_14001A424(a1, *(ULONG *)(a2 + 36), 0);
    goto LABEL_51;
  }
LABEL_57:
  if ( *(ULONG *)(a1 + 2984) >= 0x3013000u )
    sub_14001A424(a1, *(ULONG *)(a2 + 28), 1);
  return (unsigned int)v19;
}

