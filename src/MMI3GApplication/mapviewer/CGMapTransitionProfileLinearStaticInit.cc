/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_notifyInitTrace=0x0935f6f8 _GLOBAL__I_notifyInitTrace=0x0935f6dc _Z41__static_initialization_and_destruction_0ii=0x0935f650 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 nextPositionTrace=0x09d8be10 notifyInitTrace=0x09d8be1c */
#include "CHBTraceInfo.h"

extern const char notifyInitTraceName[] __asm__("s_09a1714c");
extern const char nextPositionTraceName[] __asm__("s_09a1718c");

CHBTraceInfo notifyInitTrace(notifyInitTraceName);
CHBTraceInfo nextPositionTrace(nextPositionTraceName);
