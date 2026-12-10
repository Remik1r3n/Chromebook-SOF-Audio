// sub_140031710 @ 0x140031710  size=410
LONGLONG __fastcall sub_140031710(LONGLONG a1, struct _DEVICE_OBJECT *a2)
{
  LONGLONG *v3; // rsi
  NTSTATUS PhysicalDeviceObject; // ebx
  __m128 *v6; // rax
  char *v7; // rax
  int v8; // eax
  ULONG *v9; // rcx
  int v11; // [rsp+20h] [rbp-B8h]
  int v12; // [rsp+28h] [rbp-B0h]
  UCHAR v13[144]; // [rsp+40h] [rbp-98h] BYREF

  *(ULONGLONG *)(a1 + 80) = 0;
  *(ULONGLONG *)(a1 + 48) = a2;
  v3 = (LONGLONG *)(a1 + 64);
  *(ULONGLONG *)(a1 + 40) = 0;
  *(ULONGLONG *)(a1 + 64) = 0;
  *(ULONGLONG *)(a1 + 88) = 0;
  *(ULONGLONG *)(a1 + 56) = 0;
  *(ULONG *)(a1 + 72) = 1;
  *(ULONGLONG *)(a1 + 112) = a1 + 104;
  *(ULONGLONG *)(a1 + 104) = a1 + 104;
  PhysicalDeviceObject = PcGetPhysicalDeviceObject(a2, (PDEVICE_OBJECT *)(a1 + 56));
  if ( PhysicalDeviceObject >= 0 )
  {
    _mm_lfence();
    PhysicalDeviceObject = (*(LONGLONG (__fastcall **)(LONGLONG, ULONGLONG, ULONGLONG, struct _DEVICE_OBJECT *, ULONGLONG, ULONGLONG, LONGLONG *))(qword_14002DBB8 + 1600))(
                             qword_14002DBC0,
                             *(ULONGLONG *)qword_14002DBC0,
                             0,
                             a2,
                             0,
                             0,
                             v3);
    if ( PhysicalDeviceObject >= 0 )
    {
      _mm_lfence();
      v12 = (USHORT)(1);
      v11 = (USHORT)(144);
      PhysicalDeviceObject = (*(LONGLONG (__fastcall **)(LONGLONG, LONGLONG, void *, UCHAR *, int, int, ULONGLONG))(qword_14002DBB8 + 1048))(
                               qword_14002DBC0,
                               *v3,
                               &unk_140023960,
                               v13,
                               v11,
                               v12,
                               0);
      if ( PhysicalDeviceObject >= 0 )
      {
        v6 = AllocatePoolObject(0xDD8u, 0, 0x5341534Du);
        if ( v6 != nullptr )
        {
          v7 = (char *)sub_140034198((LONGLONG)v6, (LONGLONG)v13, *v3);
          *(ULONGLONG *)(a1 + 80) = v7;
          if ( v7 != nullptr && sub_140002164(v7) )
          {
            _mm_lfence();
            v8 = LoadSofFirmware(*(char **)(a1 + 80));
            v9 = *(ULONG **)(a1 + 80);
            PhysicalDeviceObject = v8;
            if ( v8 >= 0 )
              sub_140034458((LONGLONG)v9);
            else
              sub_140007CA8(v9);
            return (unsigned int)PhysicalDeviceObject;
          }
        }
        else
        {
          *(ULONGLONG *)(a1 + 80) = 0;
        }
        return (unsigned int)-1073741670;
      }
    }
  }
  return (unsigned int)PhysicalDeviceObject;
}

