/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
/* asmtree-syms: _GLOBAL__D_traceTrace=0x0869bad8 _GLOBAL__I_traceTrace=0x0869babc _Z41__static_initialization_and_destruction_0ii=0x0869ba28 _ZN12CASWDLStringC1EPKc=0x08609af8 _ZN12CASWDLStringD1Ev=0x08609ae0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 swdlDevCtrlFileAccessThreadString=0x09ce4848 traceTrace=0x09ce4854 */
#include "CHBTraceInfo.h"
#include "CASWDLString.h"

extern const char traceTraceName[] __asm__("s_095bead8");
extern const char swdlDevCtrlFileAccessThreadText[] __asm__("s_095beb08");

CHBTraceInfo traceTrace(traceTraceName);
CASWDLString swdlDevCtrlFileAccessThreadString(swdlDevCtrlFileAccessThreadText);
