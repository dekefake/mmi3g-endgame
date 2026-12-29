/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
/* asmtree-syms: _GLOBAL__D_traceTrace=0x08655b60 _GLOBAL__I_traceTrace=0x08655b44 _Z41__static_initialization_and_destruction_0ii=0x08655ab0 _ZN12CASWDLStringC1EPKc=0x08609af8 _ZN12CASWDLStringD1Ev=0x08609ae0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 swdlAutoRun_txtPath=0x09ce36a8 traceTrace=0x09ce36b4 */
#include "CHBTraceInfo.h"
#include "CASWDLString.h"

extern const char traceTraceName[] __asm__("s_095b2a08");
extern const char swdlAutoRun_txtText[] __asm__("s_095b2a34");

CHBTraceInfo traceTrace(traceTraceName);
CASWDLString swdlAutoRun_txtPath(swdlAutoRun_txtText);
