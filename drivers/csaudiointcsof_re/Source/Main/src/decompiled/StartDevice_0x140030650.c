// StartDevice @ 0x140030650  size=255
LONGLONG __fastcall StartDevice(PDEVICE_OBJECT DeviceObject, LONGLONG Irp, PRESOURCELIST ResourceList)
{
  ULONGLONG *DeviceExtension; // rbp
  int v6; // ebx
  PUNKNOWN Unknown; // [rsp+40h] [rbp+8h] BYREF
  LONGLONG v9; // [rsp+58h] [rbp+20h] BYREF

  DeviceExtension = DeviceObject->DeviceExtension;
  Unknown = nullptr;
  v9 = 0;
  v6 = CreateAdapterContext(&v9, (LONGLONG)&qword_140023530, 0, 0);
  if ( v6 >= 0 )
  {
    v6 = (**(LONGLONG (__fastcall ***)(LONGLONG, LONGLONG *, PUNKNOWN *))v9)(v9, &qword_140023530, &Unknown);
    if ( v6 >= 0 )
    {
      v6 = ((LONGLONG (__fastcall *)(PUNKNOWN, PDEVICE_OBJECT))Unknown->lpVtbl[1].QueryInterface)(Unknown, DeviceObject);
      if ( v6 >= 0 )
      {
        _mm_lfence();
        v6 = PcRegisterAdapterPowerManagement(Unknown, DeviceObject);
        if ( v6 >= 0 )
        {
          _mm_lfence();
          v6 = QueryAndInitEndpoints(DeviceObject, Irp, (LONGLONG *)Unknown);
          if ( v6 >= 0 )
          {
            _mm_lfence();
            v6 = RegisterWaveTopologyPorts((LONGLONG)DeviceObject, Irp, (LONGLONG)Unknown);
          }
        }
      }
    }
  }
  if ( Unknown != nullptr )
    DeviceExtension[5] = Unknown;
  if ( v9 != 0 )
    (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v9 + 16LL))(v9);
  return (unsigned int)v6;
}

