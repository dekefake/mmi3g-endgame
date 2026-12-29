/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_processEventTimerTrace=0x086ab5b4 _GLOBAL__I_processEventTimerTrace=0x086ab598 _Z41__static_initialization_and_destruction_0ii=0x086ab534 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 processEventTimerTrace=0x09ce4c54 */
#include "CHBTraceInfo.h"

extern const char processEventTimerTraceName[] __asm__("s_095c2704");

CHBTraceInfo processEventTimerTrace(processEventTimerTraceName);
