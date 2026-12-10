#pragma warning(disable: 4700 4701 4703 4189 4244 4100 4101 4028 4013 4456 4457 4459 4701)
/* win_compat.h - MSVC/Windows-build compatibility shims for Hex-Rays decompiled C.
   Included from csaudiointcsof.h AFTER the WDK headers and BEFORE globals.h.
   Linux mock builds get the same names from tools/mock_wdk/ntddk.h instead. */
#ifndef CSAUDIOINTCSOF_WIN_COMPAT_H
#define CSAUDIOINTCSOF_WIN_COMPAT_H

/* clang-isms -> MSVC C */
#define _BOOL8 unsigned char
#define __noreturn
#ifndef __cplusplus
#define bool unsigned char
#define false 0
#define true 1
#endif
#define nullptr ((void*)0)
/* portcls.h (C++ header) declares class CUnknown; rename ours to avoid any clash */
#define CUnknown CUnknown_RE

/* MS intrinsics that clang knows but MSVC names differently */
#define __ROL8__(x,n)  _rotl8((x),(n))
#define __ROR8__(x,n)  _rotr8((x),(n))
#define __ROL4__(x,n)  _rotl((x),(n))
#define __ROR4__(x,n)  _rotr((x),(n))
#define __ROL1__(x,n)  _rotl8((unsigned char)(x),(n))
#define __ROR1__(x,n)  _rotr8((unsigned char)(x),(n))
#define __ROR2__(x,n)  _rotr16((x),(n))
#define LODWORD(x) ((unsigned long)((unsigned long long)(x) & 0xFFFFFFFFULL))
#define HIDWORD(x) ((unsigned long)(((unsigned long long)(x) >> 32) & 0xFFFFFFFFULL))
#define SLODWORD(x) ((long)(x))
#define BYTE1(x) ((unsigned char)(((x) >> 8) & 0xFF))
#define BYTE2(x) ((unsigned char)(((x) >> 16) & 0xFF))
#define BYTE3(x) ((unsigned char)(((x) >> 24) & 0xFF))
#define WORD2(x) ((unsigned short)(((x) >> 32) & 0xFFFF))
#define DWORD1(x) ((unsigned long)(((x) >> 32) & 0xFFFFFFFFULL))
#define DWORD2(x) ((unsigned long)(((x) >> 64) & 0xFFFFFFFFULL))
#define __PAIR64__(hi,lo) ((((unsigned long long)(hi)) << 32) | (unsigned int)(lo))
/* __PAIR128__ has no scalar equivalent on MSVC C; call sites use __pair128_eq() */
static inline int __pair128_eq(unsigned long long alo, unsigned long long ahi,
                               unsigned long long blo, unsigned long long bhi) {
    return alo == blo && ahi == bhi;
}
static inline int is_mul_ok(unsigned long long a, unsigned long long b) {
    return b == 0 || a <= 0xFFFFFFFFFFFFFFFFULL / b;
}
/* _OWORD stays scalar 8-byte (see HANDOFF: 16-byte breaks struct offsets) */
typedef unsigned long long _OWORD;
static inline PHYSICAL_ADDRESS _PA_(LONGLONG x) {
    PHYSICAL_ADDRESS p; p.QuadPart = x; return p;
}
#define _PA(x) ((LONGLONG)(x))
static inline PHYSICAL_ADDRESS _PA2(LONGLONG x) { PHYSICAL_ADDRESS p; p.QuadPart = x; return p; }
#define MmAllocatePagesForMdl(a,b,c,d) MmAllocatePagesForMdl(_PA2((LONGLONG)(a)), _PA2((LONGLONG)(b)), _PA2((LONGLONG)(c)), (SIZE_T)(d))
#define MmAllocateContiguousMemory(a,b) MmAllocateContiguousMemory((SIZE_T)(a), _PA2((LONGLONG)(b)))

/* COERCE_* from decompiler (bit-cast helpers) */
static inline float COERCE_FLOAT(unsigned int x) { float f; *(unsigned int *)&f = x; return f; }
static inline unsigned int COERCE_UNSIGNED_INT(float x) { unsigned int u; *(float *)&u = x; return u; }
static inline __int64 COERCE__INT64(double x) { __int64 r; *(double *)&r = x; return r; }
/* CRT names that clash with ntoskrnl.lib imports -> redirect to *_impl */
#define strcmp   strcmp_impl
#define wcscmp   wcscmp_impl
#define wcsncmp  wcsncmp_impl
#define towlower towlower_impl
#define towupper towupper_impl
int __cdecl strcmp_impl(const char *, const char *);
int __cdecl wcscmp_impl(const wchar_t *, const wchar_t *);
int __cdecl wcsncmp_impl(const wchar_t *, const wchar_t *, size_t);
long __cdecl towlower_impl(unsigned int);
long __cdecl towupper_impl(unsigned int);
extern int __imp_strcmp(const char *, const char *);
extern int __imp_wcscmp(const wchar_t *, const wchar_t *);
extern int __imp_wcsncmp(const wchar_t *, const wchar_t *, size_t);
extern long __imp_towlower(unsigned int);
extern long __imp_towupper(unsigned int);
extern int __imp_swprintf_s(wchar_t *, size_t, const wchar_t *, ...);
extern int __imp_DbgPrint(const char *, ...);
#define __chkstk()

/* WDF loader functions not declared by kmdf headers -> extern + macro redirect */
extern LONGLONG __imp_WdfVersionUnbind();
extern LONGLONG __imp_WdfVersionBind();
extern LONGLONG __imp_WdfVersionUnbindClass();
extern LONGLONG __imp_WdfVersionBindClass();
extern LONGLONG __imp_WdfLdrQueryInterface();
LONGLONG WdfVersionUnbind_thunk();
LONGLONG WdfVersionBind_thunk();
LONGLONG WdfVersionUnbindClass_thunk();
LONGLONG WdfVersionBindClass_thunk();
#define WdfVersionUnbind        WdfVersionUnbind_thunk
#define WdfVersionBind          WdfVersionBind_thunk
#define WdfVersionUnbindClass   WdfVersionUnbindClass_thunk
#define WdfVersionBindClass     WdfVersionBindClass_thunk
#define WdfLdrQueryInterface    __imp_WdfLdrQueryInterface
#define RtlRaiseException       RtlRaiseException_thunk
void RtlRaiseException_thunk(void *);

#include "xmmword_macros.h"

/* our own struct tags get typedefs so bare 'Tag *' params are valid C */
typedef struct CBasePin CBasePin;
typedef struct IPin IPin;
typedef struct CUnknown CUnknown;

/* defined in guids.cpp via DEFINE_GUID (INITGUID) */
extern const GUID InterfaceClassGuid;

/* GS cookie (kernel: declared in WDK; we provide a definition in globals.cpp) */
extern unsigned long long _security_cookie;

/* kernel memcpy (declared in WDK ntddk.h as RtlCopyMemory; qmemcpy is a decompiler name) */
void *__cdecl qmemcpy(void *dst, const void *src, size_t n);

#endif /* CSAUDIOINTCSOF_WIN_COMPAT_H */
