#include <evntrace.h>

#ifndef _TRACE_H_
#define _TRACE_H_

#ifdef __cplusplus
extern "C"
{
#endif
	//
	// Tracing Definitions:
	//
	// Control GUID (new GUID generated for csaudiointcsof):
	// {A7C4E1F2-3B5D-4E6A-9C8B-1D2E3F4A5B6C}
	//

#define WPP_CONTROL_GUIDS                           \
    WPP_DEFINE_CONTROL_GUID(                        \
        CsAudioIntcSOFTraceGuid,                 \
        (A7C4E1F2,3B5D,4E6A,9C,8B,1D2E3F4A5B6C),    \
        WPP_DEFINE_BIT(TRACE_FLAG_INIT)             \
        WPP_DEFINE_BIT(TRACE_FLAG_PNP)              \
        WPP_DEFINE_BIT(TRACE_FLAG_IOCTL)            \
        WPP_DEFINE_BIT(TRACE_FLAG_OTHER)            \
        )
}

#define WPP_LEVEL_FLAGS_LOGGER(level,flags) WPP_LEVEL_LOGGER(flags)
#define WPP_LEVEL_FLAGS_ENABLED(level, flags) (WPP_LEVEL_ENABLED(flags) && WPP_CONTROL(WPP_BIT_ ## flags).Level >= level)

#define Trace DbgPrint
#define FuncEntry
#define FuncExit
#define WPP_INIT_TRACING
#define WPP_CLEANUP
#define TRACE_FLAG_INIT  1
#define TRACE_FLAG_PNP   2
#define TRACE_FLAG_IOCTL 4
#define TRACE_FLAG_OTHER 8

// begin_wpp config
// FUNC FuncEntry{LEVEL=TRACE_LEVEL_VERBOSE}(FLAGS);
// FUNC FuncExit{LEVEL=TRACE_LEVEL_VERBOSE}(FLAGS);
// USEPREFIX(FuncEntry, "%!STDPREFIX! [%!FUNC!] --> entry");
// USEPREFIX(FuncExit, "%!STDPREFIX! [%!FUNC!] <--");
// end_wpp

#endif _TRACE_H_
#ifdef __cplusplus
}
#endif
