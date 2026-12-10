// sub_140020E60 @ 0x140020e60  size=744
double __fastcall sub_140020E60(double result)
{
  double v1; // xmm5_8
  unsigned int v2; // eax
  double v3; // xmm4_8
  float v4; // xmm1_4
  float v5; // xmm1_4
  LONGLONG v6; // rcx
  float v7; // xmm5_4
  int v8; // r8d
  float v9; // xmm3_4
  double v10; // xmm4_8

  v1 = ((ULONGLONG)(ULONG)v1) | ((ULONGLONG)(HIDWORD(result)) << 32);
  v2 = LODWORD(result) & 0x7FFFFFFF;
  if ( (LODWORD(result) & 0x7FFFFFFFu) < 0x42B17218 )
  {
    if ( v2 < 0x3C800000 )
    {
      if ( v2 >= 0x32800000 )
      {
        v3 = ((ULONGLONG)(ULONG)v3) | ((ULONGLONG)(HIDWORD(result)) << 32);
        *(float *)&v3 = (float)((float)((float)((float)((float)((float)((float)((float)((float)((float)((float)((float)((float)(*(float *)&result * 0.0001984127) + 0.0013888889) * *(float *)&result) + 0.0083333338)
                                                                                              * *(float *)&result)
                                                                                      + 0.041666668)
                                                                              * *(float *)&result)
                                                                      + 0.16666667)
                                                              * *(float *)&result)
                                                      + 0.5)
                                              * *(float *)&result)
                                      + 1.0)
                              * *(float *)&result)
                      + 1.0;
        return v3;
      }
      else
      {
        *(float *)&v1 = *(float *)&result + 1.0;
        return v1;
      }
    }
  }
  else
  {
    if ( v2 >= 0x7F800000 )
    {
      if ( (LODWORD(result) & 0x7FFFFF) != 0 )
      {
        *(float *)&result = sub_140021280(
                              (LONGLONG)"expf",
                              20,
                              LODWORD(result) | 0x400000,
                              1,
                              0,
                              0x21u,
                              *(float *)&result,
                              0.0,
                              1);
      }
      else if ( SLODWORD(result) < 0 )
      {
        return 0.0;
      }
      return result;
    }
    if ( *(float *)&result >= 88.722839 )
    {
      *(float *)&result = sub_140021280((LONGLONG)"expf", 20, 2139095040, 3, 17, 0x22u, *(float *)&result, 0.0, 1);
      return result;
    }
    if ( *(float *)&result < -103.27893 )
    {
      *(float *)&result = sub_140021280((LONGLONG)"expf", 20, 0, 4, 18, 0x22u, *(float *)&result, 0.0, 1);
      return result;
    }
  }
  v4 = *(float *)&result * 46.166241;
  if ( (float)(*(float *)&result * 46.166241) <= 0.0 )
    v5 = v4 - 0.5;
  else
    v5 = v4 + 0.5;
  v6 = (int)v5 & 0x1F;
  v10 = ((unsigned int)dword_140028580[v6]);
  v7 = *(float *)&result - (float)((float)(int)v5 * 0.021659851);
  v8 = ((int)v5 - (int)v6) / 32;
  v9 = (float)-(int)v5 * 0.00000099831823;
  *(float *)&v10 = *(float *)&v10
                 + (float)((float)((float)((float)((float)((float)((float)((float)(v9 + v7) * 0.16666667) + 0.5)
                                                         * (float)((float)(v9 + v7) * (float)(v9 + v7)))
                                                 + v9)
                                         + v7)
                                 * (float)(dword_140028600[v6] + *(float *)&v10))
                         + dword_140028600[v6]);
  if ( (unsigned int)(v8 + 126) > 0xFD )
    *(float *)&v10 = (float)(*(float *)&v10 * COERCE_FLOAT((((int)v5 - (int)v6) / 64 + 127) << 23))
                   * COERCE_FLOAT((v8 - ((int)v5 - (int)v6) / 64 + 127) << 23);
  else
    *(float *)&v10 = *(float *)&v10 * COERCE_FLOAT((v8 + 127) << 23);
  return v10;
}

