// WarnWavesParamsMissing @ 0x140020ad0  size=182
NTSTATUS __fastcall WarnWavesParamsMissing(LONGLONG a1, unsigned int a2, int a3)
{
  NTSTATUS result; // eax
  int v7; // ebx
  void **v8; // [rsp+20h] [rbp-238h] BYREF
  __m128 Dst[32]; // [rsp+30h] [rbp-228h] BYREF

  RtlFillMemory(Dst, 0, 0x200u);
  result = LoadWavesParams((wchar_t *)Dst, a3);
  if ( result >= 0 )
  {
    v7 = AllocSofObject(&v8, (const WCHAR *)Dst);
    if ( v7 >= 0 )
    {
      v7 = sub_14001A588(a1, a2, (LONGLONG)*v8, *((ULONG *)v8 + 2));
      FreeSofObject(v8);
    }
    else
    {
      _mm_lfence();
      DbgPrint("Warning: Waves parameters not found. Place it at %ls\n", (const wchar_t *)Dst);
    }
    return v7;
  }
  else
  {
    _mm_lfence();
  }
  return result;
}

