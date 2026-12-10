// sub_14001781C @ 0x14001781c  size=257
void __fastcall sub_14001781C(ULONGLONG *Argument2, LONGLONG a2)
{
  unsigned int v3; // edi
  void *v5; // rcx
  LONGLONG v6; // rcx
  LONGLONG v7; // rcx
  int v8; // eax
  void *v9; // rcx
  __int128 Argument1; // [rsp+20h] [rbp-30h] BYREF
  __int128 v11; // [rsp+30h] [rbp-20h]
  __int128 v12; // [rsp+40h] [rbp-10h]

  if ( *(ULONG *)(a2 + 8) == 0 )
  {
    v3 = *(ULONG *)(a2 + 4);
    Argument1 = 0;
    LODWORD(Argument1) = 48;
    v5 = (void *)Argument2[1];
    *(ULONGLONG *)((char *)&Argument1 + 4) = v3 | 0x200000000LL;
    v11 = 0;
    v12 = 0;
    ExNotifyCallback(v5, &Argument1, Argument2);
    if ( v3 != 3 && v3 != 0 )
    {
      v6 = *((unsigned __int8 *)Argument2 + 2597);
      LODWORD(Argument1) = 48;
      *(ULONGLONG *)((char *)&Argument1 + 4) = v3 | 0x400000000LL;
      if ( v3 == 1 )
        v6 = *((unsigned __int8 *)Argument2 + 2596);
      v7 = 4 * v6;
      LODWORD(v11) = *((ULONG *)Argument2 + 650);
      HIDWORD(Argument1) = 1;
      DWORD2(v11) = 48000;
      DWORD1(v11) = HIDWORD(Argument2[v7 + 325]);
      HIDWORD(v11) = Argument2[v7 + 326];
      LODWORD(v12) = WORD2(Argument2[v7 + 326]);
      *(ULONGLONG *)((char *)&v12 + 4) = Argument2[v7 + 327];
      v8 = HIDWORD(Argument2[v7 + 328]);
      v9 = (void *)Argument2[1];
      HIDWORD(v12) = v8;
      ExNotifyCallback(v9, &Argument1, Argument2);
    }
  }
}

