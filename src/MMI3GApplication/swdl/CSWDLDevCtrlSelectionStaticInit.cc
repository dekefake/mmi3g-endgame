/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
/* asmtree-syms: _GLOBAL__D_traceTrace=0x0861c8f4 _GLOBAL__I_traceTrace=0x0861c8d8 _Z41__static_initialization_and_destruction_0ii=0x0861c64c _ZN12CASWDLStringC1EPKc=0x08609af8 _ZN12CASWDLStringD1Ev=0x08609ae0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 hBpersistence_SWDL_langChange_txtPath=0x09ce3114 hBpersistence_SWDL_updateMain_txtPath=0x09ce3108 hBpersistence_SWDL_update_txtPath=0x09ce3120 makeFfsWriteableTrace=0x09ce312c traceTrace=0x09ce3138 */
#include "CHBTraceInfo.h"
#include "CASWDLString.h"

extern const char traceTraceName[] __asm__("s_095a7990");
extern const char makeFfsWriteableTraceName[] __asm__("s_095a79c4");
extern const char hBpersistence_SWDL_update_txtText[] __asm__("s_095a7a00");
extern const char hBpersistence_SWDL_langChange_txtText[] __asm__("s_095a7a20");
extern const char hBpersistence_SWDL_updateMain_txtText[] __asm__("s_095a7a44");

CHBTraceInfo traceTrace(traceTraceName);
CHBTraceInfo makeFfsWriteableTrace(makeFfsWriteableTraceName);
CASWDLString hBpersistence_SWDL_update_txtPath(hBpersistence_SWDL_update_txtText);
CASWDLString hBpersistence_SWDL_langChange_txtPath(hBpersistence_SWDL_langChange_txtText);
CASWDLString hBpersistence_SWDL_updateMain_txtPath(hBpersistence_SWDL_updateMain_txtText);
