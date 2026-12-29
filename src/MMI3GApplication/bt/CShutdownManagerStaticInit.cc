/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestShutdownTrace=0x08983fe8 _GLOBAL__I_requestShutdownTrace=0x08983fcc _Z41__static_initialization_and_destruction_0ii=0x08983f1c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 requestForceShutdownTrace=0x09d063b0 requestShutdownTrace=0x09d063c8 shutdownCompletedTrace=0x09d063bc */
#include "CHBTraceInfo.h"

extern const char requestShutdownTraceName[] __asm__("s_096f8a90");
extern const char shutdownCompletedTraceName[] __asm__("s_096f8ad4");
extern const char requestForceShutdownTraceName[] __asm__("s_096f8b1c");

CHBTraceInfo requestShutdownTrace(requestShutdownTraceName);
CHBTraceInfo shutdownCompletedTrace(shutdownCompletedTraceName);
CHBTraceInfo requestForceShutdownTrace(requestForceShutdownTraceName);
