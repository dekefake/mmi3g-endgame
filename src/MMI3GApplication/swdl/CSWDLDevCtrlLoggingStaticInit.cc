/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_traceTrace=0x08622e68 _GLOBAL__I_traceTrace=0x08622e4c _Z41__static_initialization_and_destruction_0ii=0x08622de8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 traceTrace=0x09ce31b0 */
#include "CHBTraceInfo.h"

extern const char traceTraceName[] __asm__("s_095a85ac");

CHBTraceInfo traceTrace(traceTraceName);
