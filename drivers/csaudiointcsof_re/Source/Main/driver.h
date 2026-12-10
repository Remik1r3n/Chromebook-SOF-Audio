#if !defined(_CSAUDIOINTCSOF_H_)
#define _CSAUDIOINTCSOF_H_

// driver.h - common kernel-mode includes for csaudiointcsof
// (adapted from the CoolStar sklhdaudbus driver.h template)

#pragma warning(disable:4200)  // suppress nameless struct/union warning
#pragma warning(disable:4201)  // suppress nameless struct/union warning
#pragma warning(disable:4214)  // suppress bit field types other than int warning
#include <ntddk.h>
#include <initguid.h>
#include <wdm.h>
#include <wdmguid.h>
#include <ntintsafe.h>
#include <ntstrsafe.h>
#include <portcls.h>
#include <ks.h>
#include <ksmedia.h>

// #include "trace.h"  // WPP off: tracewpp.exe not in extracted NuGet WDK; tracing stubs disabled

#define DRIVERNAME "csaudiointcsof.sys: "
#define CSAUDIOINTCSOF_POOL_TAG 0x5341534Du  // pool tag in original binary (ExAllocatePoolWithTag/ExFreePoolWithTag)

#define VEN_INTEL 0x8086

static inline void mdelay(LONG msec) {
	LARGE_INTEGER Interval;
	Interval.QuadPart = -10 * 1000 * (LONGLONG)msec;
	KeDelayExecutionThread(KernelMode, FALSE, &Interval);
}

static inline void udelay(LONG usec) {
	LARGE_INTEGER Interval;
	Interval.QuadPart = -10 * (LONGLONG)usec;
	KeDelayExecutionThread(KernelMode, FALSE, &Interval);
}

#if DBG
#define DEBUG_LEVEL_ERROR   1
#define DEBUG_LEVEL_INFO    2
#define DEBUG_LEVEL_VERBOSE 3

#define DBG_INIT  1
#define DBG_PNP   2
#define DBG_IOCTL 4

#define CsAudioIntcSOFDebugLevel 100
#define CsAudioIntcSOFDebugCategories (DBG_INIT | DBG_PNP | DBG_IOCTL)

#define CsAudioIntcSOFPrint(dbglevel, dbgcategory, fmt, ...) {  \
    if (CsAudioIntcSOFDebugLevel >= dbglevel &&                  \
        (CsAudioIntcSOFDebugCategories & dbgcategory))          \
        {                                                           \
        DbgPrint(DRIVERNAME);                                       \
        DbgPrint(fmt, ##__VA_ARGS__);                               \
        }                                                           \
}
#else
#define CsAudioIntcSOFPrint(dbglevel, dbgcategory, fmt, ...) {   \
}
#endif
#endif
