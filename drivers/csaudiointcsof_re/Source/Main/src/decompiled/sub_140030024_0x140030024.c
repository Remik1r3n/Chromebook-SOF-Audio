// RegisterWaveTopologyPorts @ 0x140030024  size=247
LONGLONG __fastcall RegisterWaveTopologyPorts(LONGLONG a1, LONGLONG a2, LONGLONG a3)
{
  void *v6; // r9
  LONGLONG result; // rax
  unsigned int v8; // [rsp+50h] [rbp+18h] BYREF
  int v9; // [rsp+58h] [rbp+20h] BYREF

  if ( (*(unsigned int (__fastcall **)(LONGLONG, LONGLONG, int *, unsigned int *))(*(ULONGLONG *)a3 + 64LL))(a3, 2, &v9, &v8) == 0 )
    goto LABEL_15;
  if ( v9 == 2 )
  {
    if ( v8 < 0x18 )
    {
      *((ULONG *)off_14002BFE0 + 14) = 1;
      *((ULONG *)off_14002BFE0 + 18) = 1;
    }
    v6 = &unk_14002BF70;
  }
  else
  {
    v6 = &unk_14002C120;
  }
  result = sub_140030218(a1, a2, a3, (LONGLONG)v6);
  if ( (int)result >= 0 )
  {
LABEL_15:
    if ( (*(unsigned int (__fastcall **)(LONGLONG, LONGLONG, int *, unsigned int *))(*(ULONGLONG *)a3 + 64LL))(
           a3,
           3,
           &v9,
           &v8) == 0 )
      return 0;
    if ( v8 < 0x18 )
    {
      *((ULONG *)off_14002C070 + 14) = 1;
      *((ULONG *)off_14002C070 + 18) = 1;
    }
    result = sub_140030218(a1, a2, a3, (LONGLONG)&unk_14002C000);
    if ( (int)result >= 0 )
      return 0;
  }
  return result;
}

