/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_cloneTrace=0x08f8e490 _GLOBAL__I_cloneTrace=0x08f8e474 _Z41__static_initialization_and_destruction_0ii=0x08f8e3c4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 cloneTrace=0x09d771ec getDeviceInstanceIDTrace=0x09d771d4 makeExternalMediaPlayerTrace=0x09d771e0 */
#include "CHBTraceInfo.h"

extern const char cloneTraceName[] __asm__("s_0993e1b0");
extern const char makeExternalMediaPlayerTraceName[] __asm__("s_0993e208");
extern const char getDeviceInstanceIDTraceName[] __asm__("s_0993e270");

CHBTraceInfo cloneTrace(cloneTraceName);
CHBTraceInfo makeExternalMediaPlayerTrace(makeExternalMediaPlayerTraceName);
CHBTraceInfo getDeviceInstanceIDTrace(getDeviceInstanceIDTraceName);
