/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
/* asmtree-syms: _GLOBAL__D_traceTrace=0x08638d68 _GLOBAL__I_traceTrace=0x08638d4c _Z41__static_initialization_and_destruction_0ii=0x08638c94 _ZN12CASWDLStringC1EPKc=0x08609af8 _ZN12CASWDLStringD1Ev=0x08609ae0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 hBpersistence_SWDL_update_txt_TestMediaDPath=0x09ce34e0 swdlTestAutoStart_txtPath=0x09ce34d4 traceTrace=0x09ce34ec */
#include "CHBTraceInfo.h"
#include "CASWDLString.h"

extern const char traceTraceName[] __asm__("s_095aeea4");
extern const char hBpersistence_SWDL_update_txt_TestMediaDText[] __asm__("s_095aeecc");
extern const char swdlTestAutoStart_txtText[] __asm__("s_095aef00");

CHBTraceInfo traceTrace(traceTraceName);
CASWDLString hBpersistence_SWDL_update_txt_TestMediaDPath(hBpersistence_SWDL_update_txt_TestMediaDText);
CASWDLString swdlTestAutoStart_txtPath(swdlTestAutoStart_txtText);
