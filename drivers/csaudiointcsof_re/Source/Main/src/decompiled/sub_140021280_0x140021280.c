// sub_140021280 @ 0x140021280  size=388
float __fastcall sub_140021280(
        LONGLONG a1,
        int a2,
        int a3,
        unsigned int a4,
        char a5,
        unsigned int a6,
        float a7,
        float a8,
        int a9)
{
  BOOL v13; // eax
  float v14; // xmm6_4
  float v16; // [rsp+40h] [rbp-C8h] BYREF
  LONGLONG v17; // [rsp+48h] [rbp-C0h] BYREF
  ULONGLONG v18[6]; // [rsp+50h] [rbp-B8h] BYREF
  _OWORD v19; // [rsp+80h] [rbp-88h]
  _OWORD v20; // [rsp+90h] [rbp-78h]
  _OWORD v21; // [rsp+A0h] [rbp-68h]
  _OWORD v22; // [rsp+B0h] [rbp-58h]

  v17 = sub_140021830(8064, 65472);
  v16 = *(float *)&a3;
  v13 = sub_1400211C0(a5, v17);
  v14 = a8;
  if ( !v13 )
  {
    memset(v18, 0, sizeof(v18));
    v19 = 0;
    v20 = 0;
    v21 = 0;
    v22 = 0;
    if ( a9 == 2 )
    {
      *(float *)&v19 = a8;
      v20 = (ULONG)(1);
    }
    raise_excf((ULONG_PTR)v18, (ULONGLONG *)&v17, a5, a2, &a7, &v16);
  }
  if ( dword_14002D914 == 0 && a4 != 0 )
    return sub_140021150(a4, a6, a1, a7, COERCE__INT64(v14), v16, v17);
  sub_140021830(v17, 65472);
  return v16;
}

