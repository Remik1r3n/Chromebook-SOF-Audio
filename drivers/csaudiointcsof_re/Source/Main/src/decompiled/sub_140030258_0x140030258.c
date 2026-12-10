// sub_140030258 @ 0x140030258  size=815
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
              &xmmword_140023940,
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

