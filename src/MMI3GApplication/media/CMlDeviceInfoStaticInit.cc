/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x085deecc _GLOBAL__I_constructorTrace=0x085deeb0 _Z41__static_initialization_and_destruction_0ii=0x085ded54 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 addDeviceTrace=0x09ce1d08 constructorTrace=0x09ce1d2c handleMedialauncherFileTrace=0x09ce1cf0 processEventJobTrace=0x09ce1d14 processEventThreadTrace=0x09ce1d20 processEvent_TimerTrace=0x09ce1ce4 removeDeviceTrace=0x09ce1cfc */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_09592a0c");
extern const char processEventThreadTraceName[] __asm__("s_09592a4c");
extern const char processEventJobTraceName[] __asm__("s_09592a94");
extern const char addDeviceTraceName[] __asm__("s_09592ad8");
extern const char removeDeviceTraceName[] __asm__("s_09592b18");
extern const char handleMedialauncherFileTraceName[] __asm__("s_09592b58");
extern const char processEvent_TimerTraceName[] __asm__("s_09592ba4");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo processEventThreadTrace(processEventThreadTraceName);
CHBTraceInfo processEventJobTrace(processEventJobTraceName);
CHBTraceInfo addDeviceTrace(addDeviceTraceName);
CHBTraceInfo removeDeviceTrace(removeDeviceTraceName);
CHBTraceInfo handleMedialauncherFileTrace(handleMedialauncherFileTraceName);
CHBTraceInfo processEvent_TimerTrace(processEvent_TimerTraceName);
