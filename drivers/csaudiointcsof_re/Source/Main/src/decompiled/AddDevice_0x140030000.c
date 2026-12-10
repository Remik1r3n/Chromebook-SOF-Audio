// AddDevice @ 0x140030000  size=36
NTSTATUS __fastcall AddDevice(struct _DRIVER_OBJECT *DriverObject, struct _DEVICE_OBJECT *PhysicalDeviceObject)
{
  return PcAddAdapterDevice(DriverObject, PhysicalDeviceObject, (PCPFNSTARTDEVICE)StartDevice, 8u, 0);
}

