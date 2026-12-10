#!/usr/bin/env python3
"""Generate the mock WDK headers (tools/mock_wdk/) so the decompiled C can be
syntax-checked on Linux with gcc/clang -fsyntax-only.
Imports come from bindata/facts.json (the real 52-import table of the binary)."""
import json, os, re, sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))  # csaudiointcsof/
FACTS = os.path.join(ROOT, 'Source/Main/src/bindata/facts.json')
OUT = os.path.join(ROOT, 'tools/mock_wdk')

BASIC = r'''
/* mock_wdk/ntddk.h - minimal kernel shim for LINUX SYNTAX CHECKING ONLY.
   NOT for real builds. Real builds use the WDK headers. */
#ifndef _MOCK_NTDDK_H_
#define _MOCK_NTDDK_H_
#define MOCK_WDK 1
#define __STDC_WANT_SECURE_LIB__ 0
#define _NO_CRT_STDIO_INLINE 1
#define _CRT_SECURE_NO_WARNINGS 1
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <stdio.h>
#include <wchar.h>
#include <wctype.h>
#ifdef swprintf_s
#undef swprintf_s
#endif

typedef int8_t CHAR; typedef uint8_t UCHAR; typedef uint8_t BYTE;
typedef int16_t SHORT; typedef uint16_t USHORT; typedef uint16_t WORD;
typedef int32_t LONG; typedef uint32_t ULONG; typedef uint32_t DWORD;
typedef int64_t LONGLONG; typedef uint64_t ULONGLONG; typedef uint64_t DWORD64;
typedef int64_t INT64; typedef uint64_t UINT64;
typedef int32_t INT32; typedef uint32_t UINT32;
#if defined(_MSC_VER)
typedef wchar_t WCHAR;
#else
typedef uint16_t WCHAR;
#endif
typedef WCHAR *PWSTR; typedef const WCHAR *PCWSTR;
typedef char *PCHAR, *PSTR; typedef const char *PCSTR;
typedef void VOID; typedef void *PVOID; typedef PVOID HANDLE;
typedef int NTSTATUS; typedef int HRESULT; typedef int BOOL; typedef unsigned char BOOLEAN;
typedef ULONG ACCESS_MASK;
typedef UCHAR KPROCESSOR_MODE;
typedef enum _KEY_VALUE_INFORMATION_CLASS2 { KeyValueBasicInformation2 = 0, KeyValueFullInformation2, KeyValuePartialInformation2 } KEY_VALUE_INFORMATION_CLASS;
typedef ULONG *PULONG;
typedef unsigned char _BOOL8; typedef unsigned char BOOL8; typedef unsigned char KIRQL;
#if !defined(_MSC_VER)
typedef union { char x[16]; int m128_i32[4]; unsigned int m128i_u32[4]; unsigned int m128_u32[4]; short m128_i16[8]; unsigned short m128_u16[8]; long long m128_i64[2]; unsigned long long m128_u64[2]; signed char m128_i8[16]; unsigned char m128_u8[16]; } __m128; typedef __m128 *P__m128;
#endif
typedef struct _CALLBACK_OBJECT *PCALLBACK_OBJECT; typedef struct _CALLBACK_OBJECT CALLBACK_OBJECT;
typedef struct IUnknown IUnknown; /* defined below */
/* CUnknown minimal layout for syntax check (real build uses the C++ class from the MS sample) */
struct CUnknown { void *lpVtbl; LONG INonDelegatingUnknown; };
typedef struct CUnknown CUnknown;
typedef struct CBasePin CBasePin;
typedef long long _OWORD;
#define false 0
#define true 1
extern long _InterlockedIncrement(volatile LONG *);
extern long _InterlockedExchangeAdd(volatile LONG *, long);
extern long MmWriteCombined();
typedef enum { FileStandardInformation } FILE_INFORMATION_CLASS;

typedef enum _KEY_INFORMATION_CLASS { KeyBasicInformation, KeyNodeInformation, KeyFullInformation, KeyNameInformation, KeyCachedInformation, KeyFlagsInformation, KeyVirtualizationInformation, KeyValueBasicInformation, KeyValueFullInformation, KeyValuePartialInformation, KeyLayerInformation } KEY_INFORMATION_CLASS, *PKEY_INFORMATION_CLASS;
typedef HANDLE *PHANDLE;
extern unsigned long _security_cookie;
typedef struct IUnknown *PUNKNOWN;
typedef struct MockVtbl MockVtbl;
typedef struct PORT { MockVtbl *lpVtbl; } PORT, *PPORT;
typedef struct PORTCLS { MockVtbl *lpVtbl; } PORTCLS, *PPORTCLS;
#if !defined(_MSC_VER)
typedef union { __m128 m[2]; char x[32]; int i[8]; int m256i_i32[8]; short m256i_i16[16]; unsigned short m256i_u16[16]; long long m256i_i64[4]; unsigned long long m256i_u64[4]; } __m256i;
#endif
typedef struct MINIPORT { MockVtbl *lpVtbl; } MINIPORT, *PMINIPORT; typedef struct _RESOURCELIST *PRESOURCELIST;
typedef struct MINIPORT *PMINIPORTWAVE; typedef struct MINIPORT *PMINIPORTTOPOLOGY;
#define nullptr NULL
#define LODWORD(x) ((unsigned int)(*(const ULONG *)&(x)))
#define HIDWORD(x) ((unsigned int)((*(const ULONGLONG *)&(x)) >> 32))
extern void _mm_lfence(void); extern void _mm_sfence(void); extern void _mm_mfence(void);
/* x86 intrinsics shim for Linux syntax check (MSVC provides these in <intrin.h>) */
#if defined(_MSC_VER) && defined(MOCK_WDK)
#include <intrin.h>
#ifndef BYTE1
#define BYTE1(x) ((unsigned char)(((unsigned int)(x)) >> 8))
#define BYTE2(x) ((unsigned char)(((unsigned int)(x)) >> 16))
#define BYTE3(x) ((unsigned char)(((unsigned int)(x)) >> 24))
#define HIBYTE(x) ((unsigned char)(((unsigned int)(x)) >> 8))
#define HIWORD(x) ((unsigned short)(((unsigned int)(x)) >> 16))
#define LOWORD(x) ((unsigned short)(x))
#define DWORD1(x) ((unsigned int)(((unsigned long long)(x)) >> 32))
#define DWORD2(x) ((unsigned int)(((unsigned long long)(x)) >> 48))
#endif
#ifndef __PAIR64__
#define __PAIR64__(hi, lo) (((unsigned long long)(unsigned)(hi) << 32) | (unsigned)(lo))
#endif
#if !defined(__ROR4__)
#define __ROR4__(x) ((unsigned int)((((unsigned int)(x)) >> 4) | (((unsigned int)(x)) << 28)))
#endif
#ifndef COERCE_UNSIGNED_INT
#define COERCE_UNSIGNED_INT(x) ((unsigned int)(x))
#endif
#ifndef _rotr
#define _rotr(x, n) ((unsigned int)((((unsigned int)(x)) >> (n)) | (((unsigned int)(x)) << (32 - (n)))))
#endif
#else
static inline void __cpuid(int info[4], int leaf) {
    __asm__ __volatile__("cpuid" : "=a"(info[0]), "=b"(info[1]), "=c"(info[2]), "=d"(info[3]) : "a"(leaf), "c"(0));
}
static inline unsigned long long _xgetbv(unsigned int i) { (void)i; return 0; }
#define __PAIR64__(hi, lo) (((unsigned long long)(unsigned)(hi) << 32) | (unsigned)(lo))
#ifndef BYTE1
#define BYTE1(x) ((unsigned char)((x) >> 8))
#define BYTE2(x) ((unsigned char)((x) >> 16))
#define BYTE3(x) ((unsigned char)((x) >> 24))
#define HIBYTE(x) ((unsigned char)((x) >> 8))
#define HIWORD(x) ((unsigned short)((x) >> 16))
#define LOWORD(x) ((unsigned short)(x))
#define DWORD1(x) ((unsigned long)((x) >> 32))
#define DWORD2(x) ((unsigned long)((x) >> 48))
#endif
#if !defined(__ROR4__) && !defined(_MSC_VER)
#define __ROR4__(x) _rotr((x), 4)
#endif
#if defined(_MSC_VER) && !defined(__ROR4__)
#define __ROR4__(x) ((unsigned int)((((unsigned int)(x)) >> 4) | (((unsigned int)(x)) << 28)))
#endif
#if !defined(_MSC_VER)
typedef union { __m128 m128; unsigned int m128i_u32[4]; unsigned int m128_u32[4]; unsigned short m128i_u16[8]; } __m128i;
#endif
static inline __m128 _mm_load_si128(const __m128i *p) { return p->m128; }
static inline __m128 _mm_movelh_ps(__m128 a, __m128 b) { (void)b; return a; }
#endif /* !_MSC_VER */
typedef struct _OSVERSIONINFOW { unsigned long dwOSVersionInfoSize; unsigned long dwMajorVersion; unsigned long dwMinorVersion; unsigned long dwBuildNumber; unsigned long dwPlatformId; wchar_t szCSDVersion[128]; } OSVERSIONINFOW, *POSVERSIONINFOW, *LPOSVERSIONINFOW;
#ifndef __cplusplus
typedef unsigned char bool;
#endif
typedef uintptr_t ULONG_PTR; typedef intptr_t LONG_PTR; typedef size_t SIZE_T;
typedef ULONG_PTR DWORD_PTR; typedef ULONG_PTR *PULONG_PTR; typedef LONG_PTR *PLONG_PTR;

#define TRUE 1
#define FALSE 0
#define NULL ((void*)0)
#define NT_SUCCESS(s) (((NTSTATUS)(s)) >= 0)
#define UNREFERENCED_PARAMETER(p) ((void)(p))
#define STATUS_SUCCESS 0
#define STATUS_UNSUCCESSFUL ((NTSTATUS)0xC0000001L)
#define STATUS_INVALID_PARAMETER ((NTSTATUS)0xC000000DL)
#define STATUS_INSUFFICIENT_RESOURCES ((NTSTATUS)0xC000009AL)
#define STATUS_NOT_SUPPORTED ((NTSTATUS)0xC00000BBL)
#define STATUS_BUFFER_TOO_SMALL ((NTSTATUS)0xC0000023L)
#define STATUS_OBJECT_NAME_NOT_FOUND ((NTSTATUS)0xC0000034L)
#define STATUS_END_OF_FILE ((NTSTATUS)0xC0000011L)
#define STATUS_DELETE_PENDING ((NTSTATUS)0xC0000056L)
#define STATUS_PENDING ((NTSTATUS)0x00000103L)
#define STATUS_INVALID_DEVICE_REQUEST ((NTSTATUS)0xC0000010L)
#define STATUS_NO_MORE_ENTRIES ((NTSTATUS)0x8000001AL)
#define STATUS_DATA_OVERRUN ((NTSTATUS)0xC000003CL)

typedef struct _UNICODE_STRING { USHORT Length; USHORT MaximumLength; PWSTR Buffer; } UNICODE_STRING, *PUNICODE_STRING;
typedef struct _STRING { USHORT Length; USHORT MaximumLength; PCHAR Buffer; } STRING, *PSTRING;
typedef struct _LIST_ENTRY { struct _LIST_ENTRY *Flink; struct _LIST_ENTRY *Blink; } LIST_ENTRY, *PLIST_ENTRY;
typedef struct _GUID { unsigned long Data1; unsigned short Data2; unsigned short Data3; unsigned char Data4[8]; } GUID, *PGUID, *LPGUID;
typedef GUID IID;
typedef union _LARGE_INTEGER { LONGLONG QuadPart; struct { ULONG LowPart; LONG HighPart; }; } LARGE_INTEGER, *PLARGE_INTEGER, _LARGE_INTEGER;
typedef LARGE_INTEGER PHYSICAL_ADDRESS, *PPHYSICAL_ADDRESS;
extern PHYSICAL_ADDRESS MmGetPhysicalAddress();
typedef struct _KSYSTEM_TIME { ULONG LowPart; LONG High1Time; LONG High2Time; } KSYSTEM_TIME;
typedef ULONG KSPIN_LOCK; typedef KSPIN_LOCK *PKSPIN_LOCK;
typedef struct _KDPC { UCHAR Type; UCHAR Importance; USHORT Number; LIST_ENTRY DpcListEntry; PVOID DeferredRoutine; PVOID DeferredContext; PVOID SystemArgument1; PVOID SystemArgument2; PULONG_PTR Lock; } KDPC, *PKDPC;

typedef struct _DEVICE_OBJECT DEVICE_OBJECT, *PDEVICE_OBJECT;
typedef struct _DRIVER_OBJECT DRIVER_OBJECT, *PDRIVER_OBJECT;
typedef struct _IRP IRP, *PIRP;
typedef struct _IO_STACK_LOCATION IO_STACK_LOCATION, *PIO_STACK_LOCATION;
typedef struct _FILE_OBJECT FILE_OBJECT, *PFILE_OBJECT;
typedef struct _DRIVER_EXTENSION DRIVER_EXTENSION, *PDRIVER_EXTENSION;

struct _DEVICE_OBJECT {
    SHORT Type; USHORT Size; PVOID DeviceExtension; PDEVICE_OBJECT AttachedDevice;
    PDRIVER_OBJECT DriverObject; PIO_STACK_LOCATION CurrentIrp; ULONG Flags; UCHAR StackSize; KDPC Dpc;
};
struct _DRIVER_OBJECT {
    SHORT Type; USHORT Size; PDEVICE_OBJECT DeviceObject; ULONG Flags;
    PVOID DriverStart; ULONG DriverSize; PVOID DriverSection; PDRIVER_EXTENSION DriverExtension;
    UNICODE_STRING DriverName;
    PVOID HardwareDatabase; PVOID FastIoDispatch; PVOID DriverInit;
    PVOID DriverStartIo; PVOID DriverUnload; PVOID MajorFunction[28];
};
struct _IRP {
    SHORT Type; USHORT Size; PVOID MdlAddress; ULONG Flags;
    struct { struct { PIO_STACK_LOCATION CurrentStackLocation; } Overlay; } Tail;
};
struct _IO_STACK_LOCATION { UCHAR MajorFunction; UCHAR MinorFunction; UCHAR Flags; UCHAR Control; PVOID Parameters[1]; PDEVICE_OBJECT DeviceObject; PFILE_OBJECT FileObject; PVOID CompletionRoutine; PVOID Context; };

typedef NTSTATUS (*PDRIVER_INITIALIZE)(PDRIVER_OBJECT, PUNICODE_STRING);
typedef VOID (*PDRIVER_UNLOAD)(PDRIVER_OBJECT);
typedef NTSTATUS (*PDRIVER_DISPATCH)(PDEVICE_OBJECT, PIRP);
typedef VOID (*PDRIVER_STARTIO)(PDEVICE_OBJECT, PIRP);
typedef VOID (*PDRIVER_CANCEL)(PDEVICE_OBJECT, PIRP);
typedef NTSTATUS (*PDRIVER_ADD_DEVICE)(PDRIVER_OBJECT, PDEVICE_OBJECT);

#define IO_NO_INCREMENT 0
#define IRP_MJ_CREATE 0x00
#define IRP_MJ_CLOSE 0x01
#define IRP_MJ_DEVICE_CONTROL 0x0e
#define IRP_MJ_PNP 0x1b
#define IRP_MJ_POWER 0x16
#define IRP_MJ_SYSTEM_CONTROL 0x0d
#define FILE_DEVICE_UNKNOWN 0x22
#define DO_POWER_PAGABLE 0x800
#define DO_DEVICE_INITIALIZING 0x80

typedef enum _POOL_TYPE { NonPagedPool = 0, PagedPool = 1 } POOL_TYPE;
typedef enum _MODE { KernelMode = 0, UserMode = 1 } MODE;

#define POOL_TAG(x) (x)

/* SAL annotations used by decompiled code */
#define _In_
#define _Out_
#define _Inout_
#define _In_opt_
#define _Out_opt_
#define _Outptr_
#define _Ret_maybenull_
#define _Field_size_(x)
#define _IRQL_requires_max_(x)
#define __stdcall
#define __fastcall
#define __cdecl
#define __declspec(x)
#define __noreturn
#define DECLSPEC_NORETURN
#define FORCEINLINE static inline
#define EXPORT

/* DEFINE_GUID for initguid.h */
#define DEFINE_GUID(name, l, w1, w2, b1, b2, b3, b4, b5, b6, b7, b8) \
    extern const GUID name
#define DEFINE_GUIDSTRUCT(guid, name) typedef struct _ ## name
#define DEFINE_GUIDNAMED(name) (&name)

typedef struct _OBJECT_ATTRIBUTES { ULONG Length; HANDLE RootDirectory; PUNICODE_STRING ObjectName; ULONG Attributes; PVOID SecurityDescriptor; PVOID SecurityQualityOfService; } OBJECT_ATTRIBUTES, *POBJECT_ATTRIBUTES;
typedef struct _IO_STATUS_BLOCK { union { NTSTATUS Status; PVOID Pointer; }; ULONG_PTR Information; } IO_STATUS_BLOCK, *PIO_STATUS_BLOCK;

typedef enum { ExceptionContinueExecution, ExceptionContinueSearch, ExceptionNestedException, ExceptionCollidedUnwind } EXCEPTION_DISPOSITION;
typedef struct _EXCEPTION_RECORD { ULONG ExceptionCode; ULONG ExceptionFlags; struct _EXCEPTION_RECORD *ExceptionRecord; PVOID ExceptionAddress; ULONG NumberParameters; ULONG_PTR ExceptionInformation[15]; } EXCEPTION_RECORD, *PEXCEPTION_RECORD;
struct MockVtbl { void *QueryInterface; void *AddRef; void *Release; void *Init; void *fn[60]; };
struct IUnknown { MockVtbl *lpVtbl; };
typedef struct { MockVtbl *lpVtbl; } MockObj;
extern MockObj *OutPort, *Unknown;
static inline PHYSICAL_ADDRESS _PA(LONGLONG v) { PHYSICAL_ADDRESS r; r.QuadPart = v; return r; }

extern GUID InterfaceClassGuid;
typedef NTSTATUS (*PCPFNSTARTDEVICE)(PDEVICE_OBJECT, PIRP, PVOID);
typedef VOID (*PCALLBACK_FUNCTION)(PVOID, PVOID, PVOID);

#include "imports_extra.h"

#endif
'''

def main():
    os.makedirs(OUT, exist_ok=True)
    facts = json.load(open(FACTS))
    imps = facts['imports']
    lines = ['/* auto-generated from facts.json - K&R style decls, syntax-check only */',
             '#ifndef _MOCK_IMPORTS_H_', '#define _MOCK_IMPORTS_H_', '#include "ntddk.h"', '']
    lines.append('/* imp thunks: the driver defines these as local thunk bodies calling __imp_*,')
    lines.append('   so declare the __imp_ pointers here (imported symbols in the real binary). */')
    for n in ('towupper','towlower','wcsncmp','swprintf_s'):
        lines.append(f'extern long (*__imp_{n})();')
    TYPED = {'KeAcquireSpinLockRaiseToDpc': 'extern KIRQL KeAcquireSpinLockRaiseToDpc(PKSPIN_LOCK);',
             'KeReleaseSpinLock': 'extern VOID KeReleaseSpinLock(PKSPIN_LOCK, KIRQL);',
             'KeInitializeSpinLock': 'extern VOID KeInitializeSpinLock(PKSPIN_LOCK);'}
    for n, d in TYPED.items():
        lines.append(d)
    TYPED2 = {
      'ExAllocatePoolWithTag': 'extern PVOID ExAllocatePoolWithTag(POOL_TYPE, SIZE_T, ULONG);',
      'ExFreePoolWithTag': 'extern VOID ExFreePoolWithTag(PVOID, ULONG);',
      'KeDelayExecutionThread': 'extern NTSTATUS KeDelayExecutionThread(KPROCESSOR_MODE, BOOLEAN, PLARGE_INTEGER);',
      'DbgPrintEx': 'extern ULONG DbgPrintEx(ULONG, ULONG, PCSTR, ...);',
      'ZwOpenKey': 'extern NTSTATUS ZwOpenKey(PHANDLE, ACCESS_MASK, POBJECT_ATTRIBUTES);',
      'ZwQueryValueKey': 'extern NTSTATUS ZwQueryValueKey(HANDLE, PUNICODE_STRING, int, PVOID, ULONG, PULONG);',
      'ZwClose': 'extern NTSTATUS ZwClose(HANDLE);',
      'RtlInitUnicodeString': 'extern VOID RtlInitUnicodeString(PUNICODE_STRING, PCWSTR);',
      'MmGetSystemRoutineAddress': 'extern PVOID MmGetSystemRoutineAddress(PUNICODE_STRING);',
      'ExFreePool': 'extern VOID ExFreePool(PVOID);',
      'ExNotifyCallback': 'extern VOID ExNotifyCallback(PVOID, PVOID, PVOID);',
      'RtlCopyUnicodeString': 'extern VOID RtlCopyUnicodeString(PUNICODE_STRING, PUNICODE_STRING);',
      'ZwEnumerateKey': 'extern NTSTATUS ZwEnumerateKey(HANDLE, ULONG, KEY_INFORMATION_CLASS, PVOID, ULONG, PULONG);',
      'ZwQueryKey': 'extern NTSTATUS ZwQueryKey(HANDLE, KEY_INFORMATION_CLASS, PVOID, ULONG, PULONG);',
      'KeQuerySystemTimePrecise': 'extern VOID KeQuerySystemTimePrecise(void *);',
    }
    for n, d in TYPED2.items():
        lines.append(d)
    LIBC = {'strcmp','wcsncmp','wcscmp','swprintf_s','towlower','towupper','memcpy','memset','memcmp','strlen','wcslen','memmove','strchr','wcsrchr','_snwprintf','swprintf','vsnprintf','_vsnprintf','abort','exit','DbgPrint','swprintf_s','DbgPrintEx','RtlRaiseException','MmGetPhysicalAddress','KeAcquireSpinLockRaiseToDpc','KeReleaseSpinLock','KeInitializeSpinLock','KeAcquireSpinLock','KeSetEvent','KeWaitForSingleObject','KeDelayExecutionThread','KeQueryInterruptTime','MmGetSystemRoutineAddress','ZwClose','ZwOpenKey','ZwQueryValueKey','RtlQueryRegistryValues','IoCreateDevice','IoCreateSymbolicLink','IoDeleteDevice','IoDeleteSymbolicLink','ObReferenceObjectByHandle','ObfDereferenceObject','RtlInitUnicodeString','PoSetPowerState','IoWMIRegistrationControl','ExAllocatePoolWithTag','ExFreePoolWithTag','KeDelayExecutionThread','DbgPrintEx','ZwOpenKey','ZwQueryValueKey','ZwClose','RtlInitUnicodeString','RtlQueryRegistryValues','MmGetSystemRoutineAddress','ObReferenceObjectByHandle','ObfDereferenceObject','IoCreateDevice','IoCreateSymbolicLink','IoDeleteDevice','IoDeleteSymbolicLink','PoSetPowerState','KeSetEvent','KeWaitForSingleObject','KeQueryInterruptTime','KeBugCheckEx','MmGetPhysicalAddress','MmAllocateContiguousMemory','MmFreeContiguousMemory','ExFreePool','ExNotifyCallback','KeQuerySystemTimePrecise','RtlCopyUnicodeString','ZwEnumerateKey','ZwQueryKey','ExAllocatePoolWithTag','ExFreePoolWithTag','MmAllocateContiguousMemory','MmFreeContiguousMemory','KeBugCheckEx','DbgPrintEx','RtlInitUnicodeString'}
    seen = set()
    for i in imps:
        n = i['name']
        if not n or n in seen or n in LIBC or not re.match(r'^[A-Za-z_][A-Za-z0-9_]*$', n):
            continue
        seen.add(n)
        lines.append(f'extern long {n}();')
    lines.append('')
    lines.append('#endif')
    open(os.path.join(OUT, 'imports.h'), 'w').write('\n'.join(lines) + '\n')
    open(os.path.join(OUT, 'ntddk.h'), 'w').write(BASIC)
    for h, inc in [('wdm.h', 'ntddk.h'), ('ntstrsafe.h', 'ntddk.h'), ('initguid.h', 'ntddk.h'),
                   ('portcls.h', 'ntddk.h'), ('ks.h', 'ntddk.h'), ('ksmedia.h', 'ntddk.h'),
                   ('hdaudio.h', 'ntddk.h'), ('wdmguid.h', 'ntddk.h'), ('evntrace.h', 'ntddk.h'),
                   ('ntintsafe.h', 'ntddk.h'), ('windef.h', 'ntddk.h'), ('winerror.h', 'ntddk.h')]:
        g = '_MOCK_' + h.upper().replace('.', '_') + '_'
        open(os.path.join(OUT, h), 'w').write(f'#ifndef {g}\n#define {g}\n#include "{inc}"\n#include "imports.h"\n#endif\n')
    print(f'mock_wdk generated: {len(seen)} import decls -> {OUT}')

if __name__ == '__main__':
    main()
