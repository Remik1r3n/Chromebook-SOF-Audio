/* WDF loader thunks — resolved at runtime via MmGetSystemRoutineAddress in the real driver.
   Under MSVC the real prototypes live in csaudiointcsof.h, so the K&R decls below
   are only emitted for the Linux/clang syntax gate. */
#ifndef _MOCK_IMPORTS_EXTRA_H_
#define _MOCK_IMPORTS_EXTRA_H_
#if !defined(MOCK_WDK) || !defined(_MSC_VER)
extern long WdfVersionBind();
extern long WdfVersionUnbind();
extern long WdfVersionBindClass();
extern long WdfVersionUnbindClass();
extern long WdfLdrQueryInterface();
extern long MmWriteCombined();
#endif
#endif
