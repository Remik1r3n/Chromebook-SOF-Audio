// sub_140033724 @ 0x140033724  size=443
LONGLONG __fastcall sub_140033724(LONGLONG a1, LONGLONG a2)
{
  bool v2; // cf
  unsigned int *v4; // r14
  unsigned int v5; // eax
  LONGLONG v6; // rsi
  unsigned int v7; // edi
  int v8; // ecx
  ULONGLONG *i; // rdx
  LONGLONG result; // rax
  char *v11; // r15
  ULONGLONG v12; // rbp
  unsigned int v13; // ecx
  ULONG *v14; // rax
  unsigned int v15; // eax
  char *v16; // r14
  unsigned int v17; // edi
  unsigned int v18; // eax
  LONGLONG v19; // [rsp+20h] [rbp-48h] BYREF
  _OWORD v20; // [rsp+28h] [rbp-40h] BYREF

  v2 = *(ULONG *)(a2 + 36) < 8u;
  v20 = 0;
  v19 = 0;
  if ( !v2 )
  {
    v4 = *(unsigned int **)(a2 + 40);
    if ( *v4 < *(ULONG *)(*(ULONGLONG *)(*(ULONGLONG *)(a1 + 240) + 80LL) + 20LL) )
    {
      v5 = sub_1400015BC(a1, *v4, &v19);
      v6 = v19;
      v7 = v5;
      if ( v19 == 0 )
        return 3221225659LL;
      v8 = 0;
      if ( v5 == 0 )
        return 3221225659LL;
      for ( i = (ULONGLONG *)(v19 + 16); *i == 0; i += 3 )
      {
        if ( ++v8 >= v5 )
          return 3221225659LL;
      }
      if ( (*(ULONG *)(a2 + 32) & 0x200) != 0 )
        return DspSetPowerState(a2, *(ULONG *)(*(ULONGLONG *)(a2 + 24) + 12LL), 0xFFFF);
      v11 = (char *)(v4 + 2);
      v12 = *(ULONGLONG *)(a2 + 40) + *(unsigned int *)(a2 + 36) - (ULONGLONG)(v4 + 2);
      result = sub_140033104((LONGLONG)(v4 + 2), v12, &v20);
      if ( (int)result < 0 )
      {
        _mm_lfence();
        return result;
      }
      v13 = 0;
      while ( *(_OWORD *)v6 != v20 )
      {
        ++v13;
        v6 += 24;
        if ( v13 >= v7 )
          return 3221225659LL;
      }
      v14 = *(ULONG **)(v6 + 16);
      if ( v14 == nullptr )
        return 3221225659LL;
      v15 = (*v14 + 7) & 0xFFFFFFF8;
      v16 = (char *)(*(ULONGLONG *)(a2 + 56) + v15);
      if ( v12 <= 0xFFFFFFFF )
      {
        v17 = v15 + v12;
        if ( v15 + (unsigned int)v12 >= v15 )
        {
          if ( v17 == 0 )
            return 3221225659LL;
          v18 = *(ULONG *)(a2 + 48);
          if ( v18 != 0 )
          {
            if ( v18 >= v17 )
            {
              if ( (*(ULONG *)(a2 + 32) & 1) != 0 )
              {
                _mm_lfence();
                RtlCopyMemory(*(char **)(a2 + 56), *(char **)(v6 + 16), **(unsigned int **)(v6 + 16));
                *(ULONG *)(*(ULONGLONG *)(a2 + 56) + 4LL) = 2;
                RtlCopyMemory(v16, v11, v12);
                *(ULONG *)(a2 + 48) = v17;
                return 0;
              }
              else
              {
                return 3221225488LL;
              }
            }
            else
            {
              return 3221225507LL;
            }
          }
          else
          {
            *(ULONG *)(a2 + 48) = v17;
            return 2147483653LL;
          }
        }
      }
    }
  }
  return 3221225485LL;
}

