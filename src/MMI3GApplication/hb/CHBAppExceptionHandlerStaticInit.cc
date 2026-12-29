/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_onInterruptedTrace=0x0806cea8 _GLOBAL__I_onInterruptedTrace=0x0806ce8c _Z41__static_initialization_and_destruction_0ii=0x0806cddc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 onInterruptedTrace=0x09a6b1a0 onPowerFailTrace=0x09a6b188 onTerminateRequestTrace=0x09a6b194 */
#include "CHBTraceInfo.h"

extern const char onInterruptedTraceName[] __asm__("s_093d472c");
extern const char onTerminateRequestTraceName[] __asm__("s_093d4770");
extern const char onPowerFailTraceName[] __asm__("s_093d47b8");

CHBTraceInfo onInterruptedTrace(onInterruptedTraceName);
CHBTraceInfo onTerminateRequestTrace(onTerminateRequestTraceName);
CHBTraceInfo onPowerFailTrace(onPowerFailTraceName);
