// sub_140007CA8 @ 0x140007ca8  size=342
LONGLONG __fastcall sub_140007CA8(ULONG *Argument2)
{
  void **v3; // rcx
  int v4; // eax
  int v5; // eax
  void *v6; // rcx
  void *v7; // rcx

  if ( Argument2[725] == 0 )
    return 0;
  sub_140005F84(Argument2, 0, 1);
  sub_140005F84(Argument2, 1, 1);
  sub_140005F84(Argument2, 2, 1);
  sub_140005F84(Argument2, 3, 1);
  sub_140007C08((LONGLONG)Argument2);
  DspCoreManage((LONGLONG)Argument2, Argument2[628]);
  v3 = *((void ***)Argument2 + 364);
  if ( v3 != nullptr )
  {
    FreeSofObject(v3);
    *((ULONGLONG *)Argument2 + 364) = 0;
    Argument2[757] = 0;
    RtlFillMemory((__m128 *)(Argument2 + 730), 0, 0x6Cu);
    *((ULONGLONG *)Argument2 + 379) = 0;
  }
  v4 = sub_14000236C((unsigned int *)(*((ULONGLONG *)Argument2 + 291) + 4LL));
  sub_140006434((ULONG *)(*((ULONGLONG *)Argument2 + 291) + 4LL), v4 & 0x7FFFFFFF);
  v5 = sub_14000236C((unsigned int *)(*((ULONGLONG *)Argument2 + 291) + 4LL));
  sub_140006434((ULONG *)(*((ULONGLONG *)Argument2 + 291) + 4LL), v5 & 0xBFFFFFFF);
  v6 = *((void **)Argument2 + 394);
  if ( v6 != nullptr )
  {
    ExFreePoolWithTag(v6, 0);
    *((ULONGLONG *)Argument2 + 394) = 0;
  }
  v7 = *((void **)Argument2 + 389);
  if ( v7 != nullptr )
  {
    ExFreePoolWithTag(v7, 0);
    *((ULONGLONG *)Argument2 + 389) = 0;
  }
  return (*((LONGLONG (__fastcall **)(ULONGLONG, LONGLONG))Argument2 + 275))(*((ULONGLONG *)Argument2 + 270), 4);
}

