/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
/* asmtree-syms: _GLOBAL__D_traceTrace=0x0864c2e0 _GLOBAL__I_traceTrace=0x0864c2c4 _Z41__static_initialization_and_destruction_0ii=0x0864c230 _ZN12CASWDLStringC1EPKc=0x08609af8 _ZN12CASWDLStringD1Ev=0x08609ae0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 hBpersistence_SWDL_FileCopyInfoPath=0x09ce3644 traceTrace=0x09ce3650 */
#include "CHBTraceInfo.h"
#include "CASWDLString.h"

extern const char traceTraceName[] __asm__("s_095b19c0");
extern const char hBpersistence_SWDL_FileCopyInfoText[] __asm__("s_095b19f0");

CHBTraceInfo traceTrace(traceTraceName);
CASWDLString hBpersistence_SWDL_FileCopyInfoPath(hBpersistence_SWDL_FileCopyInfoText);
