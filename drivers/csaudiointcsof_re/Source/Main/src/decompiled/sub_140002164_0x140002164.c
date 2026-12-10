// sub_140002164 @ 0x140002164  size=448
bool __fastcall sub_140002164(char *Argument2)
{
  unsigned int v2; // ecx

  if ( *((ULONGLONG *)Argument2 + 287) != 0 && *((ULONGLONG *)Argument2 + 289) != 0 )
  {
    *(_OWORD *)(Argument2 + 2508)  = (_OWORD){0};
    *(_OWORD *)(Argument2 + 2524)  = (_OWORD){0};
    *(_OWORD *)(Argument2 + 2540)  = (_OWORD){0};
    *(ULONGLONG *)(Argument2 + 2556) = 0;
    v2 = *((ULONG *)Argument2 + 600);
    if ( v2 - 4 <= 2 )
    {
      *((ULONG *)Argument2 + 628) = 1;
      *((ULONG *)Argument2 + 640) = 7;
      goto LABEL_11;
    }
    if ( v2 == 2 )
    {
      *((ULONG *)Argument2 + 628) = 15;
      *((ULONG *)Argument2 + 640) = 5;
LABEL_11:
      *((ULONG *)Argument2 + 637) = 3;
      *((ULONG *)Argument2 + 627) = 4;
      goto LABEL_12;
    }
    if ( v2 == 3 )
    {
      *((ULONG *)Argument2 + 627) = 2;
      *((ULONG *)Argument2 + 628) = 3;
      *((ULONG *)Argument2 + 637) = 6;
      *((ULONG *)Argument2 + 640) = 6;
LABEL_12:
      *((ULONG *)Argument2 + 630) = 208;
      *((ULONG *)Argument2 + 631) = 0x80000000;
      *((ULONG *)Argument2 + 633) = 0x80000000;
      *((ULONG *)Argument2 + 632) = 212;
      *((ULONG *)Argument2 + 634) = 232;
      *((ULONG *)Argument2 + 636) = 300;
      *((ULONG *)Argument2 + 638) = 0x10000;
      goto LABEL_13;
    }
    if ( v2 <= 1 )
    {
      *((ULONG *)Argument2 + 627) = 2;
      *((ULONG *)Argument2 + 628) = 3;
      *((ULONG *)Argument2 + 630) = 72;
      *((ULONG *)Argument2 + 631) = 0x80000000;
      *((ULONG *)Argument2 + 632) = 76;
      *((ULONG *)Argument2 + 633) = 0x40000000;
      *((ULONG *)Argument2 + 634) = 80;
      *((ULONG *)Argument2 + 636) = 150;
      *((ULONG *)Argument2 + 637) = 6;
      *((ULONG *)Argument2 + 638) = 0x2000;
      *((ULONG *)Argument2 + 640) = 4;
LABEL_13:
      *((ULONG *)Argument2 + 639) = 4170;
      *((ULONG *)Argument2 + 635) = 0x80000;
      *((ULONG *)Argument2 + 629) = 1;
      DetectCodec((LONGLONG)Argument2);
      return CreateCallbackDeviceInterface((PCALLBACK_OBJECT *)Argument2) >= 0;
    }
  }
  return false;
}

