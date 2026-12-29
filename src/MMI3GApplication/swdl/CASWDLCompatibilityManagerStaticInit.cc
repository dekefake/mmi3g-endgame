/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
/* asmtree-syms: _GLOBAL__D_traceTrace=0x0868ca04 _GLOBAL__I_traceTrace=0x0868c9e8 _Z41__static_initialization_and_destruction_0ii=0x0868c954 _ZN12CASWDLStringC1EPKc=0x08609af8 _ZN12CASWDLStringD1Ev=0x08609ae0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 etc_version_compatibilityPath=0x09ce4820 traceTrace=0x09ce482c */
#include "CHBTraceInfo.h"
#include "CASWDLString.h"

extern const char traceTraceName[] __asm__("s_095bdf40");
extern const char etc_version_compatibilityText[] __asm__("s_095bdf78");

CHBTraceInfo traceTrace(traceTraceName);
CASWDLString etc_version_compatibilityPath(etc_version_compatibilityText);
