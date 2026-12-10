// sub_140020A00 @ 0x140020a00  size=205
LONGLONG sub_140020A00()
{
  unsigned int v0; // ebx
  void **v2[2]; // [rsp+20h] [rbp-428h] BYREF
  __m128 Dst[32]; // [rsp+30h] [rbp-418h] BYREF
  __m128 v4[32]; // [rsp+230h] [rbp-218h] BYREF

  RtlFillMemory(Dst, 0, 0x200u);
  RtlFillMemory(v4, 0, 0x200u);
  if ( LoadWavesParams((wchar_t *)Dst, 0) < 0 || LoadWavesParams((wchar_t *)v4, 1) < 0 )
    return 0;
  v0 = 0;
  if ( (int)AllocSofObject(v2, (const WCHAR *)Dst) >= 0 )
  {
    FreeSofObject(v2[0]);
    v0 = 1;
  }
  if ( (int)AllocSofObject(v2, (const WCHAR *)v4) >= 0 )
  {
    FreeSofObject(v2[0]);
    v0 |= 2u;
  }
  return v0;
}

