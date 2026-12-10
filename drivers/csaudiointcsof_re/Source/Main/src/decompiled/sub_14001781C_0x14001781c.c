// sub_14001781C @ 0x14001781c  size=257
void __fastcall sub_14001781C(ULONGLONG *Argument2, LONGLONG a2)
{
  unsigned int v3; // edi
  void *v5; // rcx
  LONGLONG v6; // rcx
  LONGLONG v7; // rcx
  int v8; // eax
  void *v9; // rcx
  _OWORD Argument1; // [rsp+20h] [rbp-30h] BYREF
  _OWORD v11; // [rsp+30h] [rbp-20h]
  _OWORD v12; // [rsp+40h] [rbp-10h]

  if ( *(ULONG *)(a2 + 8) == 0 )
  {
    v3 = *(ULONG *)(a2 + 4);
    Argument1 = 0;
    Argument1 = (ULONG)(48);
    v5 = (void *)Argument2[1];
    *(ULONGLONG *)((char *)&Argument1 + 4) = v3 | 0x200000000LL;
    v11 = 0;
    v12 = 0;
    ExNotifyCallback(v5, &Argument1, Argument2);
    if ( v3 != 3 && v3 != 0 )
    {
      v6 = *((UCHAR *)Argument2 + 2597);
      Argument1 = (ULONG)(48);
      *(ULONGLONG *)((char *)&Argument1 + 4) = v3 | 0x400000000LL;
      if ( v3 == 1 )
        v6 = *((UCHAR *)Argument2 + 2596);
      v7 = 4 * v6;
      v11 = (ULONG)(*((ULONG *)Argument2 + 650));
      Argument1 = ((ULONGLONG)(ULONG)Argument1) | ((ULONGLONG)(1) << 32);
      ((ULONG *)&v11)[2] = (48000);
      ((ULONG *)&v11)[1] = (HIDWORD(Argument2[v7 + 325]));
      v11 = ((ULONGLONG)(ULONG)v11) | ((ULONGLONG)(Argument2[v7 + 326]) << 32);
      v12 = (ULONG)(WORD2(Argument2[v7 + 326]));
      *(ULONGLONG *)((char *)&v12 + 4) = Argument2[v7 + 327];
      v8 = HIDWORD(Argument2[v7 + 328]);
      v9 = (void *)Argument2[1];
      v12 = ((ULONGLONG)(ULONG)v12) | ((ULONGLONG)(v8) << 32);
      ExNotifyCallback(v9, &Argument1, Argument2);
    }
  }
}

