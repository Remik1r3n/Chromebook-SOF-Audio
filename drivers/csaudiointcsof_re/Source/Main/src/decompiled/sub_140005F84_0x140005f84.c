// sub_140005F84 @ 0x140005f84  size=1147
LONGLONG __fastcall sub_140005F84(ULONG *Argument2, int a2, char a3)
{
  LONGLONG v6; // rax
  LONGLONG v7; // rsi
  char v8; // al
  char v9; // bp
  int v10; // eax
  void *v11; // rcx
  ULONG *v12; // rbp
  ULONG *v13; // r15
  bool v14; // cf
  int v15; // edx
  LONGLONG v16; // rbx
  ULONGLONG Argument1[6]; // [rsp+20h] [rbp-48h] BYREF

  v6 = sub_140002568((LONGLONG)Argument2, a2);
  v7 = v6;
  if ( *(UCHAR *)v6 != 0 )
  {
    if ( a3 != 0 )
    {
      v8 = 1;
    }
    else
    {
      *(ULONGLONG *)(v6 + 56) = 0;
      *(ULONGLONG *)(v6 + 64) = 0;
      v8 = 0;
    }
    *(UCHAR *)(v7 + 76) = v8;
    if ( a2 != 0 )
    {
      if ( a2 != 1 || (Argument2[727] & 2) == 0 )
        goto LABEL_7;
    }
    else if ( (Argument2[727] & 1) == 0 )
    {
LABEL_7:
      v9 = 0;
      goto LABEL_8;
    }
    v9 = 1;
LABEL_8:
    memset(Argument1, 0, sizeof(Argument1));
    Argument1[0] = (ULONG)(48);
    v10 = sub_140017AC8((LONGLONG)Argument2, a2);
    v11 = *((void **)Argument2 + 1);
    Argument1[0] = ((ULONGLONG)(ULONG)Argument1[0]) | ((ULONGLONG)(v10) << 32);
    Argument1[1] = (ULONG)(2);
    ExNotifyCallback(v11, Argument1, Argument2);
    --Argument2[884];
    if ( *(UCHAR *)(v7 + 16) == 0 )
    {
LABEL_35:
      v16 = *(ULONGLONG *)(v7 + 8);
      *(ULONGLONG *)(v7 + 8) = 0;
      *(UCHAR *)(v7 + 16) = 0;
      (*((void (__fastcall **)(ULONGLONG, LONGLONG))Argument2 + 282))(*((ULONGLONG *)Argument2 + 270), v16);
      (*((void (__fastcall **)(ULONGLONG, LONGLONG))Argument2 + 280))(*((ULONGLONG *)Argument2 + 270), v16);
      *(UCHAR *)v7 = 0;
      *(ULONGLONG *)(v7 + 20) = 0;
      return 0;
    }
    sub_14001A740((LONGLONG)Argument2, *(ULONG *)(v7 + 36), 0);
    (*((void (__fastcall **)(ULONGLONG, ULONGLONG, ULONGLONG))Argument2 + 283))(
      *((ULONGLONG *)Argument2 + 270),
      *(ULONGLONG *)(v7 + 8),
      0);
    sub_14001A4BC((LONGLONG)Argument2, *(ULONG *)(v7 + 36));
    if ( a2 == 0 && Argument2[641] != 0 )
    {
      v12 = Argument2 + 746;
      if ( Argument2[746] < 0x3013000u )
        HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 32), 1);
      HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 32) - 4, 0);
      HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 32) - 3, 2);
      HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 32) - 2, 2);
      HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 32) - 1, 0);
      v13 = Argument2 + 746;
      if ( *v12 < 0x3013000u
        || (HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 32), 1), v13 = Argument2 + 746, *v12 < 0x3013000u) )
      {
        HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 28), 1);
        v12 = v13;
      }
      HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 36), 0);
      HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 36) + 1, 0);
      HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 36) + 2, 2);
      HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 36) + 3, 2);
      HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 36) + 4, 2);
      HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 36) + 5, 0);
      v14 = *v12 < 0x3013000u;
      goto LABEL_33;
    }
    if ( *(UCHAR *)(v7 + 18) != 0 )
    {
      if ( v9 != 0 )
      {
        if ( Argument2[746] < 0x3013000u )
          HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 28), 1);
        HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 36), 0);
        HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 36) + 1, 0);
        HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 36) + 2, 0);
        HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 36) + 3, 0);
        HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 36) + 4, 2);
        HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 36) + 5, 2);
        HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 36) + 6, 2);
        HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 36) + 7, 2);
        v15 = *(ULONG *)(v7 + 36) + 8;
LABEL_32:
        HdaSetStreamFormat((LONGLONG)Argument2, v15, 0);
        v14 = Argument2[746] < 0x3013000u;
LABEL_33:
        if ( !v14 )
          HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 28), 1);
        goto LABEL_35;
      }
    }
    else if ( v9 == 0 )
    {
      if ( Argument2[746] < 0x3013000u )
        HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 28), 1);
      HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 36), 0);
      HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 36) + 1, 0);
      HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 36) + 2, 2);
      HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 36) + 3, 2);
      v15 = *(ULONG *)(v7 + 36) + 4;
      goto LABEL_32;
    }
    if ( Argument2[746] < 0x3013000u )
      HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 28), 1);
    HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 36), 0);
    HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 36) + 1, 0);
    HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 36) + 2, 0);
    HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 36) + 3, 2);
    HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 36) + 4, 2);
    HdaSetStreamFormat((LONGLONG)Argument2, *(ULONG *)(v7 + 36) + 5, 2);
    v15 = *(ULONG *)(v7 + 36) + 6;
    goto LABEL_32;
  }
  return 0;
}

