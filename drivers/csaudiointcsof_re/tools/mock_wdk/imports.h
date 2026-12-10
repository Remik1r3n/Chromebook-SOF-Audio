/* auto-generated from facts.json - K&R style decls, syntax-check only */
#ifndef _MOCK_IMPORTS_H_
#define _MOCK_IMPORTS_H_
#include "ntddk.h"

/* imp thunks: the driver defines these as local thunk bodies calling __imp_*,
   so declare the __imp_ pointers here (imported symbols in the real binary). */
extern long (*__imp_towupper)();
extern long (*__imp_towlower)();
extern long (*__imp_wcsncmp)();
extern long (*__imp_swprintf_s)();
extern KIRQL KeAcquireSpinLockRaiseToDpc(PKSPIN_LOCK);
extern VOID KeReleaseSpinLock(PKSPIN_LOCK, KIRQL);
extern VOID KeInitializeSpinLock(PKSPIN_LOCK);
extern PVOID ExAllocatePoolWithTag(POOL_TYPE, SIZE_T, ULONG);
extern VOID ExFreePoolWithTag(PVOID, ULONG);
extern NTSTATUS KeDelayExecutionThread(KPROCESSOR_MODE, BOOLEAN, PLARGE_INTEGER);
extern ULONG DbgPrintEx(ULONG, ULONG, PCSTR, ...);
extern NTSTATUS ZwOpenKey(PHANDLE, ACCESS_MASK, POBJECT_ATTRIBUTES);
extern NTSTATUS ZwQueryValueKey(HANDLE, PUNICODE_STRING, int, PVOID, ULONG, PULONG);
extern NTSTATUS ZwClose(HANDLE);
extern VOID RtlInitUnicodeString(PUNICODE_STRING, PCWSTR);
extern PVOID MmGetSystemRoutineAddress(PUNICODE_STRING);
extern VOID ExFreePool(PVOID);
extern VOID ExNotifyCallback(PVOID, PVOID, PVOID);
extern VOID RtlCopyUnicodeString(PUNICODE_STRING, PUNICODE_STRING);
extern NTSTATUS ZwEnumerateKey(HANDLE, ULONG, KEY_INFORMATION_CLASS, PVOID, ULONG, PULONG);
extern NTSTATUS ZwQueryKey(HANDLE, KEY_INFORMATION_CLASS, PVOID, ULONG, PULONG);
extern VOID KeQuerySystemTimePrecise(void *);
extern long IoRegisterDeviceInterface();
extern long IoOpenDeviceInterfaceRegistryKey();
extern long IoSetDeviceInterfacePropertyData();
extern long ZwCreateKey();
extern long RtlFreeUnicodeString();
extern long ZwEnumerateValueKey();
extern long ZwSetValueKey();
extern long KeFlushQueuedDpcs();
extern long RtlGetVersion();
extern long __chkstk();
extern long ExCreateCallback();
extern long ExRegisterCallback();
extern long ExUnregisterCallback();
extern long KeGetCurrentIrql();
extern long ZwCreateFile();
extern long ZwQueryInformationFile();
extern long ZwReadFile();
extern long MmMapLockedPagesSpecifyCache();
extern long MmUnmapLockedPages();
extern long MmAllocatePagesForMdl();
extern long MmFreePagesFromMdlEx();
extern long __C_specific_handler();

#endif
