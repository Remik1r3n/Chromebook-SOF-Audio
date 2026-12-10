// csaudiointcsof - rebuilt from csaudiointcsof.sys v1.0.5.0 (PDB 6CFFA426-A2A9-4BC4-945A-03AD96CDE0921)
// adapter.cpp: AddDevice / StartDevice / CBasePin methods (PortCls glue)
// NOTE: machine-generated from IDA decompilation; semantics preserved, names normalized.

// cluster 15: 0x140030000-0x140031e84  (32 functions)
// Heuristic source-file split: functions within 0x400 bytes of each other
// likely came from the same original .cpp (linker groups TUs contiguously).
#include "csaudiointcsof.h"

// AddDevice: thin wrapper -> PcAddAdapterDevice(DriverObject, PDO, StartDevice, 8, 0).
//   Matches reference/csaudiosstcatpt adapter.cpp AddDevice (PcAddAdapterDevice + PCPFNSTARTDEVICE).
// [AddDevice]
// ===== AddDevice @ 0x140030000 =====

#pragma alloc_text("PAGE", AddDevice)
NTSTATUS __fastcall AddDevice(struct _DRIVER_OBJECT *DriverObject, struct _DEVICE_OBJECT *PhysicalDeviceObject)
{
  return PcAddAdapterDevice(DriverObject, PhysicalDeviceObject, (PCPFNSTARTDEVICE)StartDevice, 8u, 0);
}



// ===== RegisterWaveTopologyPorts @ 0x140030024 =====

#pragma alloc_text("PAGE", RegisterWaveTopologyPorts)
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
      *((ULONG *)off_14002BFE0[0] + 14) = 1;
      *((ULONG *)off_14002BFE0[0] + 18) = 1;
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
      *((ULONG *)off_14002C070[0] + 14) = 1;
      *((ULONG *)off_14002C070[0] + 18) = 1;
    }
    result = sub_140030218(a1, a2, a3, (LONGLONG)&unk_14002C000);
    if ( (int)result >= 0 )
      return 0;
  }
  return result;
}



// ===== QueryAndInitEndpoints @ 0x14003011c =====

#pragma alloc_text("PAGE", QueryAndInitEndpoints)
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
      *((ULONG *)off_14002BEB0[0] + 4) = 1;
      *((ULONG *)off_14002BEB0[0] + 8) = 1;
    }
    v6 = &unk_14002BE40;
  }
  else
  {
    if ( v8 < 0x18 )
    {
      *((ULONG *)off_14002C100[0] + 4) = 1;
      *((ULONG *)off_14002C100[0] + 8) = 1;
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
      *((ULONG *)off_14002BF40[0] + 4) = 1;
      *((ULONG *)off_14002BF40[0] + 8) = 1;
    }
    result = sub_140030258(pDeviceObject, a2, a3, (LONGLONG)&unk_14002BED0);
    if ( (int)result >= 0 )
      return 0;
  }
  return result;
}



// ===== sub_140030218 @ 0x140030218 =====

#pragma alloc_text("PAGE", sub_140030218)
LONGLONG __fastcall sub_140030218(LONGLONG a1, LONGLONG a2, LONGLONG a3, LONGLONG a4)
{
  return (*(LONGLONG (__fastcall **)(LONGLONG, LONGLONG, LONGLONG, ULONGLONG, ULONGLONG, ULONGLONG, ULONGLONG, ULONGLONG))(*(ULONGLONG *)a3 + 232LL))(
           a3,
           a2,
           a4,
           0,
           0,
           0,
           0,
           0);
}



// ===== sub_140030258 @ 0x140030258 =====

#pragma alloc_text("PAGE", sub_140030258)
LONGLONG __fastcall sub_140030258(PDEVICE_OBJECT pDeviceObject, LONGLONG a2, LONGLONG *a3, LONGLONG a4)
{
  LONGLONG v4; // rax
  LONGLONG (__fastcall *v7)(LONGLONG *, LONGLONG, LONGLONG, ULONGLONG, LONGLONG *, int (__fastcall ****)(ULONGLONG, void *, LONGLONG *), ULONGLONG, ULONGLONG); // rax
  int v8; // eax
  int (__fastcall ***v9)(ULONGLONG, ULONGLONG, ULONGLONG); // rcx
  int v10; // edi
  int v11; // eax
  PDEVICE_OBJECT v13; // [rsp+50h] [rbp-19h] BYREF
  PDEVICE_OBJECT ppPhysicalObject; // [rsp+58h] [rbp-11h] BYREF
  LONGLONG v15; // [rsp+60h] [rbp-9h] BYREF
  LONGLONG v16; // [rsp+68h] [rbp-1h] BYREF
  LONGLONG v17; // [rsp+70h] [rbp+7h] BYREF
  LONGLONG v18; // [rsp+78h] [rbp+Fh] BYREF
  LONGLONG v19; // [rsp+80h] [rbp+17h] BYREF
  LONGLONG v20; // [rsp+88h] [rbp+1Fh] BYREF
  PDEVICE_OBJECT v21; // [rsp+90h] [rbp+27h]
  LONGLONG v22; // [rsp+98h] [rbp+2Fh]
  struct _KTHREAD *CurrentThread; // [rsp+A0h] [rbp+37h]
  LONGLONG v24; // [rsp+A8h] [rbp+3Fh]
  int (__fastcall ***v25)(ULONGLONG, void *, LONGLONG *); // [rsp+E0h] [rbp+77h] BYREF

  v4 = *a3;
  v19 = 0;
  v7 = *(LONGLONG (__fastcall **)(LONGLONG *, LONGLONG, LONGLONG, ULONGLONG, LONGLONG *, int (__fastcall ****)(ULONGLONG, void *, LONGLONG *), ULONGLONG, ULONGLONG))(v4 + 232);
  v25 = nullptr;
  v18 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v8 = v7(a3, a2, a4, 0, &v19, &v25, 0, 0);
  v9 = (int (__fastcall ***)(ULONGLONG, ULONGLONG, ULONGLONG))v25;
  v10 = v8;
  if ( v25 != nullptr )
  {
    if ( (**v25)(v25, &unk_140023490, &v18) >= 0 )
    {
      (*(void (__fastcall **)(LONGLONG *, LONGLONG))(*a3 + 192))(a3, v18);
      (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v18 + 16LL))(v18);
    }
    if ( (**v25)(v25, &unk_140023480, &v15) >= 0 )
    {
      v11 = (*(LONGLONG (__fastcall **)(LONGLONG, PDEVICE_OBJECT, _OWORD *, ULONGLONG, ULONGLONG, ULONGLONG, ULONGLONG, ULONGLONG))(*(ULONGLONG *)v15 + 24LL))(
              v15,
              pDeviceObject,
              xmmword_140023940,
              0,
              0,
              0,
              0,
              0);
      if ( (v11 >= 0 || v11 == -1073741822 || v11 == -1073741637)
        && (*(int (__fastcall **)(LONGLONG, PDEVICE_OBJECT, LONGLONG (*)(), ULONGLONG))(*(ULONGLONG *)v15 + 32LL))(
             v15,
             pDeviceObject,
             sub_140001000,
             0) >= 0 )
      {
        _mm_lfence();
        (*(void (__fastcall **)(LONGLONG, PDEVICE_OBJECT))(*(ULONGLONG *)v15 + 40LL))(v15, pDeviceObject);
      }
      (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v15 + 16LL))(v15);
    }
    if ( (**v25)(v25, &unk_1400234A0, &v16) >= 0 )
    {
      v13 = nullptr;
      ppPhysicalObject = nullptr;
      PcGetPhysicalDeviceObject(pDeviceObject, &ppPhysicalObject);
      v21 = ppPhysicalObject;
      v20 = 40;
      v22 = 1;
      v24 = 0;
      CurrentThread = KeGetCurrentThread();
      if ( (*(int (__fastcall **)(LONGLONG, ULONGLONG, LONGLONG *, PDEVICE_OBJECT *))(*(ULONGLONG *)v16 + 24LL))(
             v16,
             0,
             &v20,
             &v13) >= 0 )
      {
        (*(void (__fastcall **)(LONGLONG, PDEVICE_OBJECT))(*(ULONGLONG *)v16 + 32LL))(v16, v13);
        v13 = nullptr;
      }
      (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v16 + 16LL))(v16);
      v16 = 0;
    }
    v10 = (**v25)(v25, &unk_1400234B0, &v17);
    if ( v10 >= 0 )
    {
      ppPhysicalObject = nullptr;
      v13 = nullptr;
      PcGetPhysicalDeviceObject(pDeviceObject, &v13);
      v21 = v13;
      v20 = 40;
      v22 = 1;
      v24 = 0;
      CurrentThread = KeGetCurrentThread();
      if ( (*(int (__fastcall **)(LONGLONG, PDEVICE_OBJECT, ULONGLONG, LONGLONG *, PDEVICE_OBJECT *))(*(ULONGLONG *)v17 + 40LL))(
             v17,
             v13,
             0,
             &v20,
             &ppPhysicalObject) >= 0 )
      {
        (*(void (__fastcall **)(LONGLONG, PDEVICE_OBJECT))(*(ULONGLONG *)v17 + 32LL))(v17, ppPhysicalObject);
        ppPhysicalObject = nullptr;
      }
      (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v17 + 16LL))(v17);
      v17 = 0;
    }
    v9 = (int (__fastcall ***)(ULONGLONG, ULONGLONG, ULONGLONG))v25;
  }
  if ( v19 != 0 )
  {
    (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v19 + 16LL))(v19);
    v9 = (int (__fastcall ***)(ULONGLONG, ULONGLONG, ULONGLONG))v25;
    v19 = 0;
  }
  if ( v9 != nullptr )
    ((void (__fastcall *)(int (__fastcall ***)(ULONGLONG, ULONGLONG, ULONGLONG)))(*v9)[2])(v9);
  return (unsigned int)v10;
}



// ===== sub_140030590 @ 0x140030590 =====

#pragma alloc_text("PAGE", sub_140030590)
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



// ===== sub_140030614 @ 0x140030614 =====

#pragma alloc_text("PAGE", sub_140030614)
void sub_140030614()
{
  LONGLONG P;  // auto-injected

  if ( P != nullptr )
  {
    ExFreePool(P);
    P = nullptr;
    dword_14002D968[0] = 0;
  }
}



// StartDevice (PCPFNSTARTDEVICE): create miniport via class bind (sub_1400322C8),
//   QueryInterface -> PcRegisterAdapterPowerManagement -> init (sub_14003011C) ->
//   register Wave/Topology minIPorts (sub_140030024); stores IUnknown in DeviceExtension[5].
// [StartDevice]
// ===== StartDevice @ 0x140030650 =====

#pragma alloc_text("PAGE", StartDevice)
LONGLONG __fastcall StartDevice(PDEVICE_OBJECT DeviceObject, LONGLONG Irp, PRESOURCELIST ResourceList)
{
  ULONGLONG *DeviceExtension; // rbp
  int v6; // ebx
  PUNKNOWN Unknown; // [rsp+40h] [rbp+8h] BYREF
  LONGLONG v9; // [rsp+58h] [rbp+20h] BYREF

  DeviceExtension = DeviceObject->DeviceExtension;
  Unknown = nullptr;
  v9 = 0;
  v6 = CreateAdapterContext(&v9, (LONGLONG)&qword_140023530[0], 0, 0);
  if ( v6 >= 0 )
  {
    v6 = (**(LONGLONG (__fastcall ***)(LONGLONG, LONGLONG *, PUNKNOWN *))v9)(v9, &qword_140023530[0], &Unknown);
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



// ===== sub_140030750 @ 0x140030750 =====

#pragma alloc_text("PAGE", sub_140030750)
void __fastcall sub_140030750(LONGLONG a1)
{
  sub_140030614();
  if ( a1 != 0 )
  {
    if ( qword_14002D978[0] != nullptr )
      ((void (__fastcall *)(LONGLONG, ...))qword_14002D978[0])(a1);
    if ( *(ULONGLONG *)qword_14002DBC0[0] != 0 )
      ((void (*)(void))qword_14002DB98[0])();
  }
}



// ===== sub_14003079C @ 0x14003079c =====

#pragma alloc_text("PAGE", sub_14003079C)
LONGLONG __fastcall sub_14003079C(LONGLONG a1, LONGLONG a2, SHORT a3)
{
  *(ULONGLONG *)a1 = 0;
  *(ULONGLONG *)(a1 + 8) = a2;
  *(ULONGLONG *)(a1 + 16) = 0;
  *(USHORT *)(a1 + 24) = a3;
  return a1;
}



// ===== sub_1400307B8 @ 0x1400307b8 =====

#pragma alloc_text("PAGE", sub_1400307B8)
LONGLONG __fastcall sub_1400307B8(LONGLONG *a1)
{
  LONGLONG v2; // rcx
  LONGLONG result; // rax
  LONGLONG v4; // rcx

  v2 = *a1;
  if ( v2 != 0 )
  {
    result = (*(LONGLONG (__fastcall **)(LONGLONG))(*(ULONGLONG *)v2 + 16LL))(v2);
    *a1 = 0;
  }
  v4 = a1[2];
  if ( v4 != 0 )
  {
    result = (*(LONGLONG (__fastcall **)(LONGLONG))(*(ULONGLONG *)v4 + 16LL))(v4);
    a1[2] = 0;
  }
  return result;
}



// ===== sub_140030810 @ 0x140030810 =====

#pragma alloc_text("PAGE", sub_140030810)
LONGLONG sub_140030810()
{
  return 3221225474LL;
}



// ===== sub_140030824 @ 0x140030824 =====

#pragma alloc_text("PAGE", sub_140030824)
LONGLONG __fastcall sub_140030824(
        ULONGLONG *a1,
        LONGLONG (__fastcall ***a2)(ULONGLONG, LONGLONG *, ULONGLONG *),
        LONGLONG (__fastcall ***a3)(ULONGLONG, void *, LONGLONG))
{
  ULONGLONG *v5; // rbx
  int v6; // esi

  v5 = a1 + 2;
  v6 = (**a2)(a2, &qword_140023530[0], a1);
  if ( v6 < 0 || (_mm_lfence(), (v6 = (**a3)(a3, &unk_1400234D0, (LONGLONG)(a1 + 2))) < 0) )
  {
    if ( *a1 != 0 )
    {
      _mm_lfence();
      (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)*a1 + 16LL))(*a1);
      *a1 = 0;
    }
    if ( *v5 != 0 )
    {
      _mm_lfence();
      (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)*v5 + 16LL))(*v5);
      *v5 = 0;
    }
  }
  else
  {
    _mm_lfence();
    (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)*a1 + 176LL))(*a1);
  }
  return (unsigned int)v6;
}



// ===== sub_1400308F8 @ 0x1400308f8 =====

#pragma alloc_text("PAGE", sub_1400308F8)
LONGLONG  __fastcall sub_1400308F8(ULONGLONG *a1)
{
  ULONG *v2; // rcx
  void *v3; // rdi
  LONGLONG v4; // rcx
  LONGLONG v5; // rcx

  *a1 = off_140023970[0];
  a1[1] = off_140023A80[0];
  a1[2] = &off_140023AB0[0];
  v2 = (ULONG *)a1[10];
  if ( v2 != nullptr )
  {
    sub_140007CA8(v2);
    v3 = (void *)a1[10];
    if ( v3 != nullptr )
    {
      CUnknown_Destructor(a1[10]);
      sub_1400018D4(v3);
    }
    a1[10] = 0;
  }
  v4 = a1[11];
  if ( v4 != 0 )
  {
    (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v4 + 16LL))(v4);
    a1[11] = 0;
  }
  v5 = a1[5];
  if ( v5 != 0 )
  {
    (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v5 + 16LL))(v5);
    a1[5] = 0;
  }
  if ( a1[8] != 0 )
  {
    (*(void (__fastcall **)(LONGLONG))(qword_14002DBB8[0] + 1664))(qword_14002DBC0[0]);
    a1[8] = 0;
  }
  _InterlockedDecrement(&dword_14002D980[0]);
  return sub_140001FD4(a1 + 2);
}



// ===== sub_1400309E8 @ 0x1400309e8 =====

#pragma alloc_text("PAGE", sub_1400309E8)
LONGLONG __fastcall sub_1400309E8(LONGLONG a1, LONGLONG a2, ULONGLONG a3, ULONGLONG a4)
{
  __m128 *v8; // rax
  ULONGLONG *v9; // rbx
  unsigned int v10; // edi
  USHORT *v11; // rcx
  LONGLONG v12; // rdx
  LONGLONG v13; // rdi
  SHORT v14; // ax
  USHORT *v15; // rax
  ULONGLONG **v16; // rcx

  v8 = AllocatePoolObject(0x230u, 0, 0x75417953u);
  v9 = (ULONGLONG *)v8;
  if ( v8 != nullptr )
  {
    sub_140021A40(v8, 0, 0x230u);
    v11 = v9 + 2;
    v12 = 260;
    v13 = a2 - (ULONGLONG)(v9 + 2);
    do
    {
      if ( v12 == -2147483386 )
        break;
      v14 = *(USHORT *)((char *)v11 + (long)v13);
      if ( v14 == 0 )
        break;
      *v11++ = v14;
      --v12;
    }
    while ( v12 != 0 );
    v15 = v11 - 1;
    if ( v12 != 0 )
      v15 = v11;
    *v15 = 0;
    v10 = v12 == 0 ? 0x80000005 : 0;
    if ( v12 != 0 )
    {
      v9[67] = a3;
      (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)a3 + 8LL))(a3);
      v9[68] = a4;
      (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)a4 + 8LL))(a4);
      (**(void (__fastcall ***)(ULONGLONG, LONGLONG *, LONGLONG))a4)(a4, &qword_1400234C0[0], (LONGLONG)(v9 + 69));
      v16 = *(ULONGLONG ***)(a1 + 112);
      if ( *v16 != (ULONGLONG *)(a1 + 104) )
        __fastfail(3u);
      *v9 = a1 + 104;
      v9[1] = (ULONGLONG)v16;
      *v16 = v9;
      *(ULONGLONG *)(a1 + 112) = v9;
    }
    else
    {
      sub_1400018D4(v9);
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v10;
}



// ===== sub_140030B40 @ 0x140030b40 =====

// attributes: thunk
#pragma alloc_text("PAGE", sub_140030B40)
LONGLONG __fastcall sub_140030B40(LONGLONG a1)
{
  sub_140031470(a1);
  return 0;
}



// ===== sub_140030B50 @ 0x140030b50 =====

#pragma alloc_text("PAGE", sub_140030B50)
LONGLONG __fastcall sub_140030B50(PDEVICE_OBJECT *a1, IUnknown *a2, IUnknown *a3, LONGLONG a4, unsigned int a5)
{
  NTSTATUS v5; // edi
  unsigned int v6; // esi
  ULONG *v11; // rbx
  ULONG v12; // ecx
  ULONG ToPin; // eax
  IUnknown *v14; // r9
  ULONG v15; // r8d
  IUnknown *v16; // rdx

  v5 = 0;
  v6 = 0;
  if ( a5 != 0 )
  {
    v11 = (ULONG *)(a4 + 4);
    while ( 1 )
    {
      if ( v5 < 0 )
      {
LABEL_11:
        _mm_lfence();
        ((void (__fastcall *)(PDEVICE_OBJECT *, IUnknown *, IUnknown *, LONGLONG, unsigned int))(*a1)->Dpc.DeferredRoutine)(
          a1,
          a2,
          a3,
          a4,
          a5);
        return (unsigned int)v5;
      }
      v12 = v11[1];
      if ( v12 == 0 )
        break;
      if ( v12 == 1 )
      {
        ToPin = *(v11 - 1);
        v14 = a2;
        v15 = *v11;
        v16 = a3;
LABEL_8:
        v5 = PcRegisterPhysicalConnection(a1[6], v16, v15, v14, ToPin);
      }
      ++v6;
      v11 += 3;
      if ( v6 >= a5 )
      {
        if ( v5 >= 0 )
          return (unsigned int)v5;
        goto LABEL_11;
      }
    }
    ToPin = *v11;
    v14 = a3;
    v15 = *(v11 - 1);
    v16 = a2;
    goto LABEL_8;
  }
  return (unsigned int)v5;
}



// ===== sub_140030C18 @ 0x140030c18 =====

#pragma alloc_text("PAGE", sub_140030C18)
LONGLONG __fastcall sub_140030C18(void *a1, void *a2, int a3)
{
  HANDLE v3; // r14
  WCHAR *v5; // rsi
  int v6; // ebx
  ULONG Length; // r15d
  __m128 *PoolWithTag; // rax
  unsigned int *v9; // rdi
  ULONG i; // r13d
  NTSTATUS v11; // eax
  __m128 *v12; // rbx
  NTSTATUS v13; // eax
  LONGLONG v14; // rbx
  __m128 *v15; // rax
  ULONGLONG v16; // rdx
  ULONGLONG v17; // rcx
  ULONGLONG v18; // rdx
  ULONGLONG v19; // rdx
  WCHAR *v20; // r8
  WCHAR v21; // ax
  WCHAR *v22; // rax
  HANDLE v23; // rcx
  NTSTATUS v24; // eax
  HANDLE KeyHandle; // [rsp+40h] [rbp-69h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-61h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-59h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-49h] BYREF
  struct _OBJECT_ATTRIBUTES v30; // [rsp+90h] [rbp-19h] BYREF
  ULONG ResultLength; // [rsp+110h] [rbp+67h] BYREF
  HANDLE v32; // [rsp+118h] [rbp+6Fh]
  int v33; // [rsp+120h] [rbp+77h]
  ULONG Disposition; // [rsp+128h] [rbp+7Fh] BYREF

  v33 = a3;
  v32 = a2;
  v3 = a2;
  ResultLength = 0;
  Disposition = 0;
  v5 = nullptr;
  KeyHandle = nullptr;
  Handle = nullptr;
  if ( a1 == nullptr || a2 == nullptr )
    return (unsigned int)-1073741811;
  Length = 280;
  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x118u, 0x75417953u);
  v9 = (unsigned int *)PoolWithTag;
  if ( byte_14002D960[0] != 0 )
  {
    if ( PoolWithTag != nullptr )
      goto LABEL_7;
    return (unsigned int)-1073741670;
  }
  if ( PoolWithTag == nullptr )
    return (unsigned int)-1073741670;
  sub_140021A40(PoolWithTag, 0, 0x118u);
LABEL_7:
  for ( i = 0; ; ++i )
  {
    v11 = ZwEnumerateKey(a1, i, KeyBasicInformation, v9, Length, &ResultLength);
    v6 = v11;
    if ( v11 == -2147483622 )
      break;
    if ( v11 == -1073741789 || v11 == -2147483643 )
    {
      ExFreePoolWithTag(v9, 0x75417953u);
      Length = ResultLength;
      v12 = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, ResultLength, 0x75417953u);
      v9 = (unsigned int *)v12;
      if ( byte_14002D960[0] != 0 || v12 == nullptr )
      {
        if ( v12 == nullptr )
        {
          v6 = -1073741670;
          goto LABEL_41;
        }
      }
      else
      {
        sub_140021A40(v12, 0, Length);
      }
      v13 = ZwEnumerateKey(a1, i, KeyBasicInformation, v12, Length, &ResultLength);
      v6 = v13;
      if ( v13 == -2147483622 )
      {
        v6 = 0;
        v3 = v32;
        goto LABEL_51;
      }
      if ( v13 < 0 )
        goto LABEL_41;
      v3 = v32;
    }
    else if ( v11 < 0 )
    {
      goto LABEL_41;
    }
    v14 = v9[3];
    v15 = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, v14 + 2, 0x75417953u);
    v5 = (WCHAR *)v15;
    if ( byte_14002D960[0] == 0 && v15 != nullptr )
      sub_140021A40(v15, 0, v14 + 2);
    v16 = v9[3];
    v17 = (v16 + 2) >> 1;
    if ( v17 - 1 <= 0x7FFFFFFE )
    {
      v18 = v16 >> 1;
      if ( v18 <= 0x7FFFFFFE )
      {
        v19 = v18 - v17;
        v20 = v5;
        do
        {
          if ( v19 + v17 == 0 )
            break;
          v21 = *(WCHAR *)((char *)v20 + (long)(char *)v9 - (char *)v5 + 16);
          if ( v21 == 0 )
            break;
          *v20++ = v21;
          --v17;
        }
        while ( v17 != 0 );
        v22 = v20 - 1;
        if ( v17 != 0 )
          v22 = v20;
        *v22 = 0;
      }
      else
      {
        *v5 = 0;
      }
    }
    v5[(ULONGLONG)v9[3] >> 1] = 0;
    RtlInitUnicodeString(&DestinationString, v5);
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = a1;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor  = (_OWORD){0};
    v6 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
    if ( v6 < 0 )
    {
      v23 = KeyHandle;
LABEL_38:
      ZwClose(v23);
      goto LABEL_41;
    }
    v30.RootDirectory = v3;
    v30.ObjectName = &DestinationString;
    v30.Length = 48;
    v30.Attributes = 512;
    *(_OWORD *)&v30.SecurityDescriptor  = (_OWORD){0};
    v24 = ZwCreateKey(&Handle, 0x20006u, &v30, 0, nullptr, 0, &Disposition);
    v23 = KeyHandle;
    v6 = v24;
    if ( v24 < 0 )
      goto LABEL_38;
    v6 = sub_140030C18(KeyHandle, Handle, 1);
LABEL_41:
    if ( v5 != nullptr )
      ExFreePoolWithTag(v5, 0x75417953u);
    if ( KeyHandle != nullptr )
      ZwClose(KeyHandle);
    if ( Handle != nullptr )
      ZwClose(Handle);
    if ( v6 < 0 )
      goto LABEL_53;
    v3 = v32;
  }
  v6 = 0;
LABEL_51:
  if ( v33 != 0 )
    v6 = sub_140030F8C(a1, v3);
LABEL_53:
  if ( v9 != nullptr )
    ExFreePoolWithTag(v9, 0x75417953u);
  return (unsigned int)v6;
}



// ===== sub_140030F8C @ 0x140030f8c =====

#pragma alloc_text("PAGE", sub_140030F8C)
LONGLONG __fastcall sub_140030F8C(HANDLE KeyHandle, HANDLE a2)
{
  ULONG Length; // r14d
  WCHAR *v5; // rsi
  __m128 *PoolWithTag; // rax
  ULONG *v7; // rdi
  ULONG i; // r15d
  NTSTATUS v9; // eax
  NTSTATUS v10; // ebx
  LONGLONG v11; // rbx
  __m128 *v12; // rax
  ULONGLONG v13; // rdx
  ULONGLONG v14; // rcx
  ULONGLONG v15; // rdx
  __m128 *v16; // rax
  __m128 *v17; // rbx
  ULONGLONG v18; // rdx
  WCHAR *v19; // r8
  WCHAR v20; // ax
  WCHAR *v21; // rax
  struct _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-38h] BYREF
  ULONG ResultLength; // [rsp+80h] [rbp+18h] BYREF

  Length = 280;
  ResultLength = 0;
  v5 = nullptr;
  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x118u, 0x75417953u);
  v7 = (ULONG *)PoolWithTag;
  if ( byte_14002D960[0] != 0 )
  {
    if ( PoolWithTag != nullptr )
      goto LABEL_4;
    return (unsigned int)-1073741670;
  }
  if ( PoolWithTag == nullptr )
    return (unsigned int)-1073741670;
  sub_140021A40(PoolWithTag, 0, 0x118u);
LABEL_4:
  for ( i = 0; ; ++i )
  {
    v9 = ZwEnumerateValueKey(KeyHandle, i, KeyValueFullInformation, v7, Length, &ResultLength);
    v10 = v9;
    if ( v9 == -2147483622 )
      break;
    if ( v9 == -1073741789 || v9 == -2147483643 )
    {
      ExFreePoolWithTag(v7, 0x75417953u);
      Length = ResultLength;
      v16 = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, ResultLength, 0x75417953u);
      v17 = v16;
      v7 = (ULONG *)v16;
      if ( byte_14002D960[0] != 0 || v16 == nullptr )
      {
        if ( v16 == nullptr )
        {
          v10 = -1073741670;
          goto LABEL_32;
        }
      }
      else
      {
        sub_140021A40(v16, 0, Length);
      }
      v9 = ZwEnumerateValueKey(KeyHandle, i, KeyValueFullInformation, v17, Length, &ResultLength);
      v10 = v9;
      if ( v9 == -2147483622 )
      {
        v10 = 0;
        goto LABEL_38;
      }
    }
    if ( v9 >= 0 )
    {
      v11 = v7[4];
      v12 = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, v11 + 4, 0x75417953u);
      v5 = (WCHAR *)v12;
      if ( byte_14002D960[0] == 0 && v12 != nullptr )
        sub_140021A40(v12, 0, v11 + 4);
      v13 = v7[4];
      v14 = (v13 + 4) >> 1;
      if ( v14 - 1 <= 0x7FFFFFFE )
      {
        v15 = v13 >> 1;
        if ( v15 <= 0x7FFFFFFE )
        {
          v18 = v15 - v14;
          v19 = v5;
          do
          {
            if ( v18 + v14 == 0 )
              break;
            v20 = *(WCHAR *)((char *)v19 + (long)(char *)v7 - (char *)v5 + 20);
            if ( v20 == 0 )
              break;
            *v19++ = v20;
            --v14;
          }
          while ( v14 != 0 );
          v21 = v19 - 1;
          if ( v14 != 0 )
            v21 = v19;
          *v21 = 0;
        }
        else
        {
          *v5 = 0;
        }
      }
      v5[(ULONGLONG)v7[4] >> 1] = 0;
      RtlInitUnicodeString(&DestinationString, v5);
      v10 = ZwSetValueKey(a2, &DestinationString, 0, v7[1], (char *)v7 + (long)v7[2], v7[3]);
    }
LABEL_32:
    if ( v5 != nullptr )
      ExFreePoolWithTag(v5, 0x75417953u);
    if ( v10 < 0 )
      goto LABEL_37;
  }
  v10 = 0;
LABEL_37:
  if ( v7 == nullptr )
    return (unsigned int)v10;
LABEL_38:
  ExFreePoolWithTag(v7, 0x75417953u);
  return (unsigned int)v10;
}



// ===== sub_14003122C @ 0x14003122c =====

#pragma alloc_text("PAGE", sub_14003122C)
LONGLONG __fastcall sub_14003122C(
        LONGLONG a1,
        const WCHAR *a2,
        const WCHAR *a3,
        unsigned int a4,
        LONGLONG a5,
        PUNICODE_STRING SymbolicLinkName)
{
  struct _DEVICE_OBJECT *v9; // rax
  int v10; // ebx
  struct _UNICODE_STRING ReferenceString; // [rsp+20h] [rbp-18h] BYREF

  RtlInitUnicodeString(&ReferenceString, a2);
  memset(SymbolicLinkName, 0, sizeof(*SymbolicLinkName));
  v9 = (struct _DEVICE_OBJECT *)(*(LONGLONG (__fastcall **)(LONGLONG))(*(ULONGLONG *)a1 + 40LL))(a1);
  v10 = IoRegisterDeviceInterface(v9, &InterfaceClassGuid, &ReferenceString, SymbolicLinkName);
  if ( v10 < 0
    || a3 != nullptr && (_mm_lfence(), (v10 = sub_140031E84(a1, SymbolicLinkName, a3)) < 0)
    || (_mm_lfence(), (v10 = sub_1400312F8((LONGLONG)SymbolicLinkName, a4, a5)) < 0) )
  {
    _mm_lfence();
    RtlFreeUnicodeString(SymbolicLinkName);
    memset(SymbolicLinkName, 0, sizeof(*SymbolicLinkName));
  }
  else
  {
    return 0;
  }
  return (unsigned int)v10;
}



// ===== sub_1400312F8 @ 0x1400312f8 =====

#pragma alloc_text("PAGE", sub_1400312F8)
LONGLONG __fastcall sub_1400312F8(LONGLONG a1, unsigned int a2, LONGLONG a3)
{
  int v5; // edi
  LONGLONG i; // rbx
  LONGLONG result; // rax

  if ( a3 == 0 )
    return 0;
  v5 = 0;
  if ( a2 == 0 )
    return 0;
  for ( i = a3 + 12; ; i += 24 )
  {
    result = IoSetDeviceInterfacePropertyData(
               a1,
               *(ULONGLONG *)(i - 12),
               0,
               1,
               *(ULONG *)(i - 4),
               *(ULONG *)i,
               *(ULONGLONG *)(i + 4));
    if ( (int)result < 0 )
      break;
    if ( ++v5 >= a2 )
      return 0;
  }
  _mm_lfence();
  return result;
}



// ===== sub_140031380 @ 0x140031380 =====

#pragma alloc_text("PAGE", sub_140031380)
LONGLONG __fastcall sub_140031380(
        LONGLONG a1,
        LONGLONG (__fastcall ***a2)(ULONGLONG, void *, LONGLONG *),
        LONGLONG a3,
        LONGLONG a4,
        unsigned int a5)
{
  LONGLONG (__fastcall **v5)(ULONGLONG, void *, LONGLONG *); // rax
  int v10; // ebx
  unsigned int *v11; // rdi
  LONGLONG v12; // rsi
  unsigned int v13; // ecx
  int v14; // eax
  int v15; // eax
  LONGLONG v17; // [rsp+68h] [rbp+10h] BYREF

  v5 = *a2;
  v17 = 0;
  v10 = (*v5)(a2, &unk_140023500, &v17);
  if ( v10 >= 0 )
  {
    _mm_lfence();
    if ( a5 != 0 )
    {
      v11 = (unsigned int *)(a4 + 4);
      v12 = a5;
      while ( 1 )
      {
        v13 = v11[1];
        if ( v13 == 0 )
          break;
        if ( v13 == 1 )
        {
          v14 = (*(LONGLONG (__fastcall **)(LONGLONG, ULONGLONG, LONGLONG, ULONGLONG, LONGLONG (__fastcall ***)(ULONGLONG, void *, LONGLONG *), ULONG))(*(ULONGLONG *)v17 + 24LL))(
                  v17,
                  *(ULONGLONG *)(a1 + 48),
                  a3,
                  *v11,
                  a2,
                  *(v11 - 1));
LABEL_8:
          v10 = v14;
        }
        v15 = 0;
        if ( v10 < 0 )
          v15 = v10;
        v11 += 3;
        v10 = v15;
        if ( --v12 == 0 )
          goto LABEL_12;
      }
      v14 = (*(LONGLONG (__fastcall **)(LONGLONG, ULONGLONG, LONGLONG (__fastcall ***)(ULONGLONG, void *, LONGLONG *), ULONGLONG, LONGLONG, ULONG))(*(ULONGLONG *)v17 + 24LL))(
              v17,
              *(ULONGLONG *)(a1 + 48),
              a2,
              *(v11 - 1),
              a3,
              *v11);
      goto LABEL_8;
    }
  }
LABEL_12:
  if ( v17 != 0 )
    (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v17 + 16LL))(v17);
  return (unsigned int)v10;
}



// ===== sub_140031470 @ 0x140031470 =====

#pragma alloc_text("PAGE", sub_140031470)
void __fastcall sub_140031470(LONGLONG a1)
{
  __m128 **v1; // rdi
  __m128 *v2; // rax
  ULONGLONG v3; // rcx
  ULONGLONG v4; // rcx
  ULONGLONG v5; // rcx
  __m128 *v6; // rbx

  v1 = (__m128 **)(a1 + 104);
  while ( 1 )
  {
    v6 = *v1;
    if ( *v1 == (__m128 *)v1 )
      break;
    if ( (__m128 **)v6->m128_u64[1] != v1 || (v2 = (__m128 *)v6->m128_u64[0], *(__m128 **)(v6->m128_u64[0] + 8) != v6) )
      __fastfail(3u);
    *v1 = v2;
    v2->m128_u64[1] = (ULONGLONG)v1;
    v3 = v6[33].m128_u64[1];
    if ( v3 != 0 )
    {
      (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)v3 + 16LL))(v3);
      v6[33].m128_u64[1] = 0;
    }
    v4 = v6[34].m128_u64[0];
    if ( v4 != 0 )
    {
      (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)v4 + 16LL))(v4);
      v6[34].m128_u64[0] = 0;
    }
    v5 = v6[34].m128_u64[1];
    if ( v5 != 0 )
    {
      (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)v5 + 16LL))(v5);
      v6[34].m128_u64[1] = 0;
    }
    sub_140021A40(v6 + 1, 0, 0x208u);
    sub_1400018D4(v6);
  }
}



// ===== sub_14003154C @ 0x14003154c =====

#pragma alloc_text("PAGE", sub_14003154C)
LONGLONG __fastcall sub_14003154C(LONGLONG a1, char *a2, ULONGLONG *a3, ULONGLONG *a4)
{
  ULONGLONG *v4; // rdi
  ULONGLONG *v6; // rbx
  int v9; // eax
  char *v10; // rcx
  int v11; // r9d
  int v12; // edx
  LONGLONG v13; // rcx
  LONGLONG v14; // rcx

  v4 = (ULONGLONG *)(a1 + 104);
  v6 = *(ULONGLONG **)(a1 + 104);
  v9 = 0;
  while ( v6 != v4 && v9 == 0 )
  {
    v10 = a2;
    do
    {
      v11 = *(USHORT *)&v10[(char *)(v6 + 2) - a2];
      v12 = *(USHORT *)v10 - v11;
      if ( v12 != 0 )
        break;
      v10 += 2;
    }
    while ( v11 != 0 );
    if ( v12 == 0 )
    {
      if ( a3 != nullptr )
      {
        v13 = v6[67];
        *a3 = v13;
        (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v13 + 8LL))(v13);
      }
      if ( a4 != nullptr )
      {
        v14 = v6[68];
        *a4 = v14;
        (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v14 + 8LL))(v14);
      }
      v9 = 1;
    }
    v6 = (ULONGLONG *)*v6;
  }
  return v9 == 0 ? 0xC0000034 : 0;
}



// ===== GetConnected_CBasePin@@XZ @ 0x140031610 =====

struct IPin *__fastcall CBasePin_GetConnected(CBasePin *This)
{
  return *((struct IPin **)This + 6);
}



// ===== sub_140031620 @ 0x140031620 =====

#pragma alloc_text("PAGE", sub_140031620)
LONGLONG __fastcall sub_140031620(LONGLONG a1, LONGLONG a2, ULONGLONG *a3, ULONGLONG *a4, ULONGLONG *a5, ULONGLONG *a6)
{
  int v8; // r9d
  ULONGLONG *v11; // rdi
  ULONGLONG *v12; // rbx
  LONGLONG v14; // [rsp+20h] [rbp-20h] BYREF
  LONGLONG v15; // [rsp+28h] [rbp-18h] BYREF
  LONGLONG v16; // [rsp+30h] [rbp-10h] BYREF
  LONGLONG v17; // [rsp+70h] [rbp+30h] BYREF

  v8 = 0;
  v17 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  if ( a3 != nullptr || a4 != nullptr )
  {
    v8 = sub_14003154C(a1, *(char **)(a2 + 8), &v17, &v14);
    if ( v8 < 0 )
      return (unsigned int)v8;
    if ( a3 != nullptr )
      *a3 = v17;
    if ( a4 != nullptr )
      *a4 = v14;
  }
  v11 = a5;
  v12 = a6;
  if ( a5 != nullptr || a6 != nullptr )
  {
    _mm_lfence();
    v8 = sub_14003154C(a1, *(char **)(a2 + 56), &v15, &v16);
    if ( v8 >= 0 )
    {
      if ( v11 != nullptr )
        *v11 = v15;
      if ( v12 != nullptr )
        *v12 = v16;
    }
  }
  return (unsigned int)v8;
}



// ===== sub_1400316F0 @ 0x1400316f0 =====

#pragma alloc_text("PAGE", sub_1400316F0)
LONGLONG __fastcall sub_1400316F0(LONGLONG a1)
{
  return *(ULONGLONG *)(a1 + 56);
}



// ===== sub_140031700 @ 0x140031700 =====

#pragma alloc_text("PAGE", sub_140031700)
LONGLONG __fastcall sub_140031700(LONGLONG a1)
{
  return *(ULONGLONG *)(a1 + 64);
}



// ===== sub_140031710 @ 0x140031710 =====

#pragma alloc_text("PAGE", sub_140031710)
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
    PhysicalDeviceObject = (*(LONGLONG (__fastcall **)(LONGLONG, ULONGLONG, ULONGLONG, struct _DEVICE_OBJECT *, ULONGLONG, ULONGLONG, LONGLONG *))(qword_14002DBB8[0] + 1600))(
                             qword_14002DBC0[0],
                             *(ULONGLONG *)qword_14002DBC0[0],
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
      PhysicalDeviceObject = (*(LONGLONG (__fastcall **)(LONGLONG, LONGLONG, void *, UCHAR *, int, int, ULONGLONG))(qword_14002DBB8[0] + 1048))(
                               qword_14002DBC0[0],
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



// ===== sub_1400318B0 @ 0x1400318b0 =====

#pragma alloc_text("PAGE", sub_1400318B0)
LONGLONG __fastcall sub_1400318B0(
        LONGLONG a1,
        LONGLONG a2,
        LONGLONG a3,
        LONGLONG a4,
        ULONGLONG *a5,
        ULONGLONG *a6,
        ULONGLONG *a7,
        ULONGLONG *a8)
{
  int v11; // esi
  ULONGLONG v12; // rdx
  int v13; // eax
  ULONGLONG v14; // rcx
  int v16; // [rsp+98h] [rbp-29h]
  ULONGLONG v17; // [rsp+A0h] [rbp-21h] BYREF
  ULONGLONG v18; // [rsp+A8h] [rbp-19h] BYREF
  ULONGLONG v19; // [rsp+B0h] [rbp-11h] BYREF
  ULONGLONG v20[8]; // [rsp+B8h] [rbp-9h] BYREF
  int v22; // [rsp+118h] [rbp+57h]

  v17 = 0;
  v19 = 0;
  v22 = 0;
  v16 = 0;
  v18 = 0;
  v20[0] = 0;
  if ( a5 != nullptr )
    *a5 = 0;
  if ( a6 != nullptr )
    *a6 = 0;
  if ( a7 != nullptr )
    *a7 = 0;
  if ( a8 != nullptr )
    *a8 = 0;
  if ( (int)sub_14003154C(a1, *(char **)(a3 + 8), &v17, &v18) < 0 || v17 == 0 || v18 == 0 )
  {
    v22 = 1;
    if ( (*(int (__fastcall **)(LONGLONG, LONGLONG, ULONGLONG, ULONGLONG, void *, void *, ULONGLONG, ULONG, ULONGLONG, LONGLONG, LONGLONG, ULONGLONG, void *, ULONGLONG, ULONGLONG *, ULONGLONG *))(*(ULONGLONG *)a1 + 200LL))(
           a1,
           a2,
           *(ULONGLONG *)(a3 + 8),
           *(ULONGLONG *)(a3 + 16),
           &unk_140023510,
           &unk_140023510,
           *(ULONGLONG *)(a3 + 24),
           *(ULONG *)(a3 + 40),
           *(ULONGLONG *)(a3 + 48),
           a4,
           a3,
           0,
           &unk_140023420,
           0,
           &v17,
           &v18) >= 0 )
    {
      _mm_lfence();
      sub_1400309E8(a1, *(ULONGLONG *)(a3 + 8), v17, v18);
    }
  }
  v11 = sub_14003154C(a1, *(char **)(a3 + 56), &v19, v20);
  if ( v11 < 0 || v19 == 0 || v20[0] == 0 )
  {
    v16 = 1;
    v11 = (*(LONGLONG (__fastcall **)(LONGLONG, LONGLONG, ULONGLONG, ULONGLONG, void *, void *, ULONGLONG, ULONG, ULONGLONG, LONGLONG, LONGLONG, ULONGLONG, void *, ULONGLONG, ULONGLONG *, ULONGLONG *))(*(ULONGLONG *)a1 + 200LL))(
            a1,
            a2,
            *(ULONGLONG *)(a3 + 56),
            *(ULONGLONG *)(a3 + 64),
            &unk_140023520,
            &unk_140023520,
            *(ULONGLONG *)(a3 + 72),
            *(ULONG *)(a3 + 88),
            *(ULONGLONG *)(a3 + 96),
            a4,
            a3,
            0,
            &unk_140023440,
            0,
            &v19,
            v20);
    if ( v11 >= 0 )
    {
      _mm_lfence();
      v11 = sub_1400309E8(a1, *(ULONGLONG *)(a3 + 56), v19, v20[0]);
    }
  }
  v12 = v17;
  if ( v17 != 0 && v19 != 0 )
  {
    v13 = (*(LONGLONG (__fastcall **)(LONGLONG, ULONGLONG, ULONGLONG, ULONGLONG, ULONG))(*(ULONGLONG *)a1 + 216LL))(
            a1,
            v17,
            v19,
            *(ULONGLONG *)(a3 + 128),
            *(ULONG *)(a3 + 136));
    v12 = v17;
    v11 = v13;
  }
  if ( v11 < 0 )
  {
    if ( v22 != 0 && v12 != 0 )
    {
      _mm_lfence();
      (*(void (__fastcall **)(LONGLONG, ULONGLONG))(*(ULONGLONG *)a1 + 208LL))(a1, v17);
      sub_14003240C(a1, *(char **)(a3 + 8));
      v12 = v17;
    }
    if ( v16 != 0 && v19 != 0 )
    {
      _mm_lfence();
      (*(void (__fastcall **)(LONGLONG, ULONGLONG))(*(ULONGLONG *)a1 + 208LL))(a1, v19);
      sub_14003240C(a1, *(char **)(a3 + 56));
LABEL_41:
      v12 = v17;
    }
    v14 = v18;
    goto LABEL_43;
  }
  if ( a5 != nullptr && v12 != 0 )
  {
    (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)v12 + 8LL))(v12);
    v12 = v17;
    *a5 = v17;
  }
  if ( a6 != nullptr && v19 != 0 )
  {
    (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)v19 + 8LL))(v19);
    v12 = v17;
    *a6 = v19;
  }
  v14 = v18;
  if ( a7 != nullptr && v18 != 0 )
  {
    (*(void (**)(void))(*(ULONGLONG *)v18 + 8LL))();
    v14 = v18;
    v12 = v17;
    *a7 = v18;
  }
  if ( a8 != nullptr && v20[0] != 0 )
  {
    (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)v20[0] + 8LL))(v20[0]);
    *a8 = v20[0];
    goto LABEL_41;
  }
LABEL_43:
  if ( v14 != 0 )
  {
    (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)v14 + 16LL))(v14);
    v12 = v17;
    v18 = 0;
  }
  if ( v12 != 0 )
  {
    (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)v12 + 16LL))(v12);
    v17 = 0;
  }
  if ( v20[0] != 0 )
  {
    (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)v20[0] + 16LL))(v20[0]);
    v20[0] = 0;
  }
  if ( v19 != 0 )
    (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)v19 + 16LL))(v19);
  return (unsigned int)v11;
}



// ===== sub_140031CB0 @ 0x140031cb0 =====

#pragma alloc_text("PAGE", sub_140031CB0)
LONGLONG __fastcall sub_140031CB0(
        LONGLONG a1,
        LONGLONG a2,
        WCHAR *a3,
        const WCHAR *a4,
        IID *ClassID,
        IID *a6,
        LONGLONG (__fastcall *a7)(PMINIPORT *, IID *, ULONGLONG, ULONGLONG, LONGLONG, LONGLONG, LONGLONG),
        unsigned int a8,
        LONGLONG a9,
        LONGLONG a10,
        LONGLONG a11,
        LONGLONG a12,
        LONGLONG a13,
        LONGLONG a14,
        LONGLONG a15,
        LONGLONG a16)
{
  int v19; // ebx
  NTSTATUS v20; // eax
  PMINIPORT OutMiniPort; // [rsp+40h] [rbp-20h] BYREF
  struct _UNICODE_STRING UnicodeString; // [rsp+48h] [rbp-18h] BYREF
  PPORT OutPort; // [rsp+80h] [rbp+20h] BYREF

  OutPort = nullptr;
  OutMiniPort = nullptr;
  memset(&UnicodeString, 0, sizeof(UnicodeString));
  v19 = sub_14003122C(a1, a3, a4, a8, a9, &UnicodeString);
  if ( v19 >= 0 )
  {
    RtlFreeUnicodeString(&UnicodeString);
    v19 = PcNewPort(&OutPort, ClassID);
    if ( v19 >= 0 )
    {
      if ( a7 != nullptr )
      {
        _mm_lfence();
        v20 = a7(&OutMiniPort, a6, 0, 0, a1, a10, a11);
      }
      else
      {
        v20 = PcNewMiniport(&OutMiniPort, a6);
      }
      v19 = v20;
      if ( v20 >= 0 )
      {
        _mm_lfence();
        v19 = ((LONGLONG (__fastcall *)(PPORT, ULONGLONG, LONGLONG, PMINIPORT, LONGLONG, LONGLONG))OutPort->lpVtbl->Init)(
                OutPort,
                *(ULONGLONG *)(a1 + 48),
                a2,
                OutMiniPort,
                a1,
                a12);
        if ( v19 >= 0 )
        {
          _mm_lfence();
          v19 = PcRegisterSubdevice(*(PDEVICE_OBJECT *)(a1 + 48), a3, (PUNKNOWN)OutPort);
          if ( v19 >= 0 )
          {
            if ( a15 != 0 )
              v19 = ((LONGLONG (__fastcall *)(PPORT, LONGLONG *))OutPort->lpVtbl->QueryInterface)(
                      OutPort,
                      &qword_1400233F0[0]);
            if ( a14 != 0 )
              v19 = ((LONGLONG (__fastcall *)(PPORT, LONGLONG))OutPort->lpVtbl->QueryInterface)(OutPort, a13);
            if ( a16 != 0 )
              v19 = ((LONGLONG (__fastcall *)(PMINIPORT, LONGLONG *))OutMiniPort->lpVtbl->QueryInterface)(
                      OutMiniPort,
                      &qword_1400233F0[0]);
          }
        }
      }
    }
  }
  if ( OutPort != nullptr )
    ((void (__fastcall *)(PPORT))OutPort->lpVtbl->Release)(OutPort);
  if ( OutMiniPort != nullptr )
    ((void (__fastcall *)(PMINIPORT))OutMiniPort->lpVtbl->Release)(OutMiniPort);
  return (unsigned int)v19;
}



// ===== sub_140031E84 @ 0x140031e84 =====

#pragma alloc_text("PAGE", sub_140031E84)
LONGLONG __fastcall sub_140031E84(LONGLONG a1, struct _UNICODE_STRING *a2, const WCHAR *a3)
{
  ULONG v5; // r12d
  struct _DEVICE_OBJECT *v7; // rax
  int v8; // ebx
  void *v9; // r13
  WCHAR *v10; // rsi
  HANDLE v11; // r14
  ULONG Length; // r15d
  __m128 *PoolWithTag; // rax
  unsigned int *v14; // rdi
  NTSTATUS v15; // eax
  __m128 *v16; // rbx
  NTSTATUS v17; // eax
  LONGLONG v18; // rbx
  __m128 *v19; // rax
  ULONGLONG v20; // rdx
  ULONGLONG v21; // rcx
  ULONGLONG v22; // rdx
  ULONGLONG v23; // rdx
  WCHAR *v24; // r8
  WCHAR v25; // ax
  WCHAR *v26; // rax
  void *v27; // rcx
  NTSTATUS v28; // eax
  void *KeyHandle; // [rsp+40h] [rbp-99h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-91h] BYREF
  void *DeviceInterfaceRegKey; // [rsp+50h] [rbp-89h] BYREF
  HANDLE v33; // [rsp+58h] [rbp-81h] BYREF
  HANDLE v34; // [rsp+60h] [rbp-79h]
  struct _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-71h] BYREF
  struct _UNICODE_STRING v36; // [rsp+78h] [rbp-61h] BYREF
  struct _UNICODE_STRING ReferenceString; // [rsp+88h] [rbp-51h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-41h] BYREF
  struct _OBJECT_ATTRIBUTES v39; // [rsp+C8h] [rbp-11h] BYREF
  ULONG ResultLength; // [rsp+140h] [rbp+67h] BYREF
  ULONG Disposition; // [rsp+158h] [rbp+7Fh] BYREF

  v5 = 0;
  v33 = nullptr;
  DeviceInterfaceRegKey = nullptr;
  RtlInitUnicodeString(&DestinationString, nullptr);
  RtlInitUnicodeString(&ReferenceString, a3);
  v7 = (struct _DEVICE_OBJECT *)(*(LONGLONG (__fastcall **)(LONGLONG))(*(ULONGLONG *)a1 + 40LL))(a1);
  IoRegisterDeviceInterface(v7, &InterfaceClassGuid, &ReferenceString, &DestinationString);
  v8 = IoOpenDeviceInterfaceRegistryKey(&DestinationString, 0x80000000, &DeviceInterfaceRegKey);
  if ( v8 < 0 )
    goto LABEL_54;
  v8 = IoOpenDeviceInterfaceRegistryKey(a2, 0x40000000u, &v33);
  if ( v8 < 0 )
    goto LABEL_54;
  v9 = DeviceInterfaceRegKey;
  v10 = nullptr;
  v11 = v33;
  v34 = v33;
  ResultLength = 0;
  Disposition = 0;
  KeyHandle = nullptr;
  Handle = nullptr;
  if ( DeviceInterfaceRegKey == nullptr || v33 == nullptr )
  {
    v8 = -1073741811;
    goto LABEL_54;
  }
  Length = 280;
  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x118u, 0x75417953u);
  v14 = (unsigned int *)PoolWithTag;
  if ( byte_14002D960[0] == 0 )
  {
    if ( PoolWithTag != nullptr )
    {
      sub_140021A40(PoolWithTag, 0, 0x118u);
      goto LABEL_9;
    }
  }
  else if ( PoolWithTag != nullptr )
  {
LABEL_9:
    while ( 1 )
    {
      v15 = ZwEnumerateKey(v9, v5, KeyBasicInformation, v14, Length, &ResultLength);
      v8 = v15;
      if ( v15 == -2147483622 )
        break;
      if ( v15 == -1073741789 || v15 == -2147483643 )
      {
        ExFreePoolWithTag(v14, 0x75417953u);
        Length = ResultLength;
        v16 = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, ResultLength, 0x75417953u);
        v14 = (unsigned int *)v16;
        if ( byte_14002D960[0] != 0 || v16 == nullptr )
        {
          if ( v16 == nullptr )
          {
            v8 = -1073741670;
            goto LABEL_42;
          }
        }
        else
        {
          sub_140021A40(v16, 0, Length);
        }
        v17 = ZwEnumerateKey(v9, v5, KeyBasicInformation, v16, Length, &ResultLength);
        v8 = v17;
        if ( v17 == -2147483622 )
        {
          v8 = 0;
          goto LABEL_52;
        }
        if ( v17 < 0 )
          goto LABEL_42;
        v11 = v34;
      }
      else if ( v15 < 0 )
      {
        goto LABEL_42;
      }
      v18 = v14[3];
      v19 = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, v18 + 2, 0x75417953u);
      v10 = (WCHAR *)v19;
      if ( byte_14002D960[0] == 0 && v19 != nullptr )
        sub_140021A40(v19, 0, v18 + 2);
      v20 = v14[3];
      v21 = (v20 + 2) >> 1;
      if ( v21 - 1 <= 0x7FFFFFFE )
      {
        v22 = v20 >> 1;
        if ( v22 <= 0x7FFFFFFE )
        {
          v23 = v22 - v21;
          v24 = v10;
          do
          {
            if ( v23 + v21 == 0 )
              break;
            v25 = *(WCHAR *)((char *)v24 + (long)(char *)v14 - (char *)v10 + 16);
            if ( v25 == 0 )
              break;
            *v24++ = v25;
            --v21;
          }
          while ( v21 != 0 );
          v26 = v24 - 1;
          if ( v21 != 0 )
            v26 = v24;
          *v26 = 0;
        }
        else
        {
          *v10 = 0;
        }
      }
      v10[(ULONGLONG)v14[3] >> 1] = 0;
      RtlInitUnicodeString(&v36, v10);
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &v36;
      ObjectAttributes.RootDirectory = v9;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor  = (_OWORD){0};
      v8 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
      if ( v8 < 0 )
      {
        v27 = KeyHandle;
LABEL_39:
        ZwClose(v27);
        goto LABEL_42;
      }
      v39.RootDirectory = v11;
      v39.ObjectName = &v36;
      v39.Length = 48;
      v39.Attributes = 512;
      *(_OWORD *)&v39.SecurityDescriptor  = (_OWORD){0};
      v28 = ZwCreateKey(&Handle, 0x20006u, &v39, 0, nullptr, 0, &Disposition);
      v27 = KeyHandle;
      v8 = v28;
      if ( v28 < 0 )
        goto LABEL_39;
      v8 = sub_140030C18(KeyHandle, Handle, 1);
LABEL_42:
      if ( v10 != nullptr )
        ExFreePoolWithTag(v10, 0x75417953u);
      if ( KeyHandle != nullptr )
        ZwClose(KeyHandle);
      if ( Handle != nullptr )
        ZwClose(Handle);
      if ( v8 < 0 )
        goto LABEL_52;
      v11 = v34;
      ++v5;
    }
    v8 = 0;
LABEL_52:
    if ( v14 != nullptr )
      ExFreePoolWithTag(v14, 0x75417953u);
LABEL_54:
    RtlFreeUnicodeString(&DestinationString);
    if ( DeviceInterfaceRegKey != nullptr )
      ZwClose(DeviceInterfaceRegKey);
    if ( v33 != nullptr )
      ZwClose(v33);
    return (unsigned int)v8;
  }
  v8 = -1073741670;
  goto LABEL_54;
}



