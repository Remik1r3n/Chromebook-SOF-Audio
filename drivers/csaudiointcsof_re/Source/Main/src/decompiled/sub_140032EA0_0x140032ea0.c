// sub_140032EA0 @ 0x140032ea0  size=611
LONGLONG __fastcall sub_140032EA0(
        LONGLONG a1,
        LONGLONG a2,
        LONGLONG a3,
        LONGLONG a4,
        unsigned int a5,
        _OWORD *a6,
        unsigned int *a7)
{
  int v8; // eax
  unsigned int v9; // r10d
  unsigned int v10; // r8d
  LONGLONG result; // rax
  _OWORD *v12; // rax
  LONGLONG v13; // xmm0_8

  if ( *(ULONGLONG *)(a3 + 48) != 0x11CEC35605589F81LL || *(ULONGLONG *)(a3 + 56) != 0x5A595500AA0001BFLL )
    return 3221225474LL;
  v8 = *(ULONG *)(a1 + 228);
  v9 = 104;
  if ( (v8 & 0xFFFFFFFD) == 0 )
    v9 = 208;
  v10 = 0;
  if ( a5 == 0 )
  {
    v10 = -2147483643;
LABEL_18:
    *a7 = v9;
    return v10;
  }
  if ( a5 < v9 )
    return 3221225507LL;
  if ( v8 == 2 )
  {
    if ( *(USHORT *)(a1 + 176) != 4 )
    {
      *a6 = unk_14002C220;
      a6[1] = unk_14002C230;
      a6[2] = unk_14002C240;
      a6[3] = unk_14002C250;
      a6[4] = unk_14002C260;
      a6[5] = unk_14002C270;
      a6[6] = unk_14002C280;
      a6[7] = unk_14002C290;
      a6[8] = unk_14002C2A0;
      a6[9] = unk_14002C2B0;
      a6[10] = unk_14002C2C0;
      a6[11] = unk_14002C2D0;
      a6[12] = unk_14002C2E0;
      goto LABEL_18;
    }
    v12 = a6;
    *a6 = *(_OWORD *)&xmmword_14002C5D0;
    a6[1] = *(_OWORD *)&xmmword_14002C5E0;
    a6[2] = *(_OWORD *)&xmmword_14002C5F0;
    a6[3] = *(_OWORD *)&xmmword_14002C600;
    a6[4] = *(_OWORD *)&xmmword_14002C610;
    a6[5] = *(_OWORD *)&xmmword_14002C620;
    v13 = qword_14002C630;
LABEL_16:
    *((ULONGLONG *)v12 + 12) = v13;
    goto LABEL_18;
  }
  if ( v8 == 0 )
  {
    if ( *(USHORT *)(a1 + 176) != 4 )
    {
      *a6 = unk_14002C900;
      a6[1] = unk_14002C910;
      a6[2] = unk_14002C920;
      a6[3] = unk_14002C930;
      a6[4] = unk_14002C940;
      a6[5] = unk_14002C950;
      a6[6] = unk_14002C960;
      a6[7] = unk_14002C970;
      a6[8] = unk_14002C980;
      a6[9] = unk_14002C990;
      a6[10] = unk_14002C9A0;
      a6[11] = unk_14002C9B0;
      a6[12] = unk_14002C9C0;
      goto LABEL_18;
    }
    v12 = a6;
    *a6 = *(_OWORD *)&xmmword_14002CBF0;
    a6[1] = *(_OWORD *)&xmmword_14002CC00;
    a6[2] = *(_OWORD *)&xmmword_14002CC10;
    a6[3] = *(_OWORD *)&xmmword_14002CC20;
    a6[4] = *(_OWORD *)&xmmword_14002CC30;
    a6[5] = *(_OWORD *)&xmmword_14002CC40;
    v13 = qword_14002CC50;
    goto LABEL_16;
  }
  result = 3221225474LL;
  if ( *(ULONG *)(a4 + 64) != *(ULONG *)(a3 + 64) )
    return 3221226098LL;
  return result;
}

