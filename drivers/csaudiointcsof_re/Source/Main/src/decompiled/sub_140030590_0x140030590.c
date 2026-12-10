// sub_140030590 @ 0x140030590  size=132
NTSTATUS __fastcall sub_140030590(struct _DEVICE_OBJECT *a1, IRP *a2)
{
  unsigned int MinorFunction; // r8d
  int v5; // ecx
  ULONGLONG *DeviceExtension; // rsi
  LONGLONG v7; // rcx

  MinorFunction = a2->Tail.Overlay.CurrentStackLocation->MinorFunction;
  if ( (UCHAR)MinorFunction <= 0x17u )
  {
    v5 = 8388628;
    if ( _bittest(&v5, MinorFunction) )
    {
      DeviceExtension = a1->DeviceExtension;
      v7 = DeviceExtension[5];
      if ( v7 != 0 )
      {
        (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v7 + 264LL))(v7);
        (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)DeviceExtension[5] + 16LL))(DeviceExtension[5]);
        DeviceExtension[5] = 0;
      }
    }
  }
  return PcDispatchIrp(a1, a2);
}

