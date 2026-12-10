// QueryAndInitEndpoints @ 0x14003011c  size=252
LONGLONG __fastcall QueryAndInitEndpoints(PDEVICE_OBJECT pDeviceObject, LONGLONG a2, LONGLONG *a3)
{
  void *v6; // r9
  LONGLONG result; // rax
  unsigned int v8; // [rsp+60h] [rbp+18h] BYREF
  int v9; // [rsp+68h] [rbp+20h] BYREF

  if ( (*(unsigned int (__fastcall **)(LONGLONG *, ULONGLONG, int *, unsigned int *))(*a3 + 64))(a3, 0, &v9, &v8) == 0 )
    goto LABEL_17;
  if ( v9 == 2 )
  {
    if ( v8 < 0x18 )
    {
      *((ULONG *)off_14002BEB0 + 4) = 1;
      *((ULONG *)off_14002BEB0 + 8) = 1;
    }
    v6 = &unk_14002BE40;
  }
  else
  {
    if ( v8 < 0x18 )
    {
      *((ULONG *)off_14002C100 + 4) = 1;
      *((ULONG *)off_14002C100 + 8) = 1;
    }
    v6 = &unk_14002C090;
  }
  result = sub_140030258(pDeviceObject, a2, a3, (LONGLONG)v6);
  if ( (int)result >= 0 )
  {
LABEL_17:
    if ( (*(unsigned int (__fastcall **)(LONGLONG *, LONGLONG, int *, unsigned int *))(*a3 + 64))(a3, 1, &v9, &v8) == 0 )
      return 0;
    if ( v8 < 0x18 )
    {
      *((ULONG *)off_14002BF40 + 4) = 1;
      *((ULONG *)off_14002BF40 + 8) = 1;
    }
    result = sub_140030258(pDeviceObject, a2, a3, (LONGLONG)&unk_14002BED0);
    if ( (int)result >= 0 )
      return 0;
  }
  return result;
}

