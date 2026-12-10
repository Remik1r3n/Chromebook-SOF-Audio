// csaudiointcsof - rebuilt from csaudiointcsof.sys v1.0.5.0 (PDB 6CFFA426-A2A9-4BC4-945A-03AD96CDE0921)
// crt.cpp: CRT init called from DriverEntry (sub_14003517C)
// NOTE: machine-generated from IDA decompilation; semantics preserved, names normalized.

// cluster 17: 0x140035000-0x14003517c  (2 functions)
// Heuristic source-file split: functions within 0x400 bytes of each other
// likely came from the same original .cpp (linker groups TUs contiguously).
#include "csaudiointcsof.h"

// ===== DriverInitMain @ 0x140035000 =====

#pragma alloc_text("INIT", DriverInitMain)
LONGLONG __fastcall DriverInitMain(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPathName)
{
  LONGLONG L;  // auto-injected

  int (__fastcall *SystemRoutineAddress)(LONGLONG, UCHAR *, LONGLONG); // rax
  NTSTATUS v5; // ebx
  UCHAR v7[8]; // [rsp+40h] [rbp-C0h] BYREF
  struct _UNICODE_STRING SystemRoutineName; // [rsp+48h] [rbp-B8h] BYREF
  ULONGLONG v9[3]; // [rsp+58h] [rbp-A8h] BYREF
  int v10; // [rsp+70h] [rbp-90h]
  int v11; // [rsp+74h] [rbp-8Ch]
  struct _OSVERSIONINFOW VersionInformation; // [rsp+80h] [rbp-80h] BYREF

  SystemRoutineName.Length = (3276848);
  VersionInformation.dwOSVersionInfoSize = 276;
  SystemRoutineName.Buffer = L"NtQuerySystemInformation";
  RtlGetVersion(&VersionInformation);
  SystemRoutineAddress = (int (__fastcall *)(LONGLONG, UCHAR *, LONGLONG))MmGetSystemRoutineAddress(&SystemRoutineName);
  if ( SystemRoutineAddress != nullptr && SystemRoutineAddress(227, v7, 1) >= 0 && v7[0] != 0 )
    byte_14002D960[0] = 1;
  v9[0] = 32;
  v9[1] = 0;
  v9[2] = 0;
  v10 = 2;
  v11 = 1967225171;
  v5 = (*(LONGLONG (__fastcall **)(LONGLONG, PDRIVER_OBJECT, PUNICODE_STRING, ULONGLONG, ULONGLONG *, ULONGLONG))(qword_14002DBB8[0] + 928))(
         qword_14002DBC0[0],
         DriverObject,
         RegistryPathName,
         0,
         v9,
         0);
  if ( v5 < 0
    || (_mm_lfence(), (v5 = PcInitializeAdapterDriver(DriverObject, RegistryPathName, (PDRIVER_ADD_DEVICE)AddDevice)) < 0) )
  {
    if ( *(ULONGLONG *)qword_14002DBC0[0] != 0 )
      ((void (*)(void))qword_14002DB98[0])();
    sub_140030614();
  }
  else
  {
    v5 = 0;
    DriverObject->MajorFunction[27] = (PDRIVER_DISPATCH)sub_140030590;
    qword_14002D978[0] = (LONGLONG (__fastcall *)(ULONGLONG))DriverObject->DriverUnload;
    DriverObject->DriverUnload = (PDRIVER_UNLOAD)sub_140030750;
  }
  return (unsigned int)v5;
}



// ===== sub_14003517C @ 0x14003517c =====

#pragma alloc_text("INIT", sub_14003517C)
uintptr_t sub_14003517C()
{
  if ( _security_cookie == 0 || _security_cookie == 0x2B992DDFA232LL )
    __fastfail(6u);
  qword_14002D158[0] = ~_security_cookie;
  return ~_security_cookie;
}



