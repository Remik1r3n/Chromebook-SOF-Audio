// sub_1400026B4 @ 0x1400026b4  size=180
LONGLONG __fastcall sub_1400026B4(ULONGLONG *Argument2, int a2)
{
  UCHAR *v4; // rax
  UCHAR *v5; // rbx
  int v6; // eax
  void *v7; // rcx
  LONGLONG result; // rax
  ULONGLONG Argument1[6]; // [rsp+20h] [rbp-38h] BYREF

  v4 = (UCHAR *)sub_140002568((LONGLONG)Argument2, a2);
  v5 = v4;
  if ( *v4 == 0 || v4[16] != 0 )
    return 3221225860LL;
  memset(Argument1, 0, sizeof(Argument1));
  Argument1[0] = (ULONG)(48);
  v6 = sub_140017AC8((LONGLONG)Argument2, a2);
  v7 = (void *)Argument2[1];
  Argument1[0] = ((ULONGLONG)(ULONG)Argument1[0]) | ((ULONGLONG)(v6) << 32);
  Argument1[1] = (ULONG)(1);
  ExNotifyCallback(v7, Argument1, Argument2);
  ++*((ULONG *)Argument2 + 884);
  ((void (__fastcall *)(ULONGLONG, ULONGLONG, LONGLONG))Argument2[283])(Argument2[270], *((ULONGLONG *)v5 + 1), 1);
  result = sub_14001A740((LONGLONG)Argument2, *((ULONG *)v5 + 9), 1);
  v5[16] = 1;
  return result;
}

