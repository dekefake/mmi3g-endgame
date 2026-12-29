/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_cloneTrace=0x085d1e40 _GLOBAL__I_cloneTrace=0x085d1e24 _Z41__static_initialization_and_destruction_0ii=0x085d1d74 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 cloneTrace=0x09ce17e0 getDeviceInstanceIDTrace=0x09ce17c8 makeExternalMediaPlayerTrace=0x09ce17d4 */
#include "CHBTraceInfo.h"

extern const char cloneTraceName[] __asm__("s_0958c030");
extern const char makeExternalMediaPlayerTraceName[] __asm__("s_0958c088");
extern const char getDeviceInstanceIDTraceName[] __asm__("s_0958c0f0");

CHBTraceInfo cloneTrace(cloneTraceName);
CHBTraceInfo makeExternalMediaPlayerTrace(makeExternalMediaPlayerTraceName);
CHBTraceInfo getDeviceInstanceIDTrace(getDeviceInstanceIDTraceName);
