/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_ctorTrace=0x083d06bc _GLOBAL__I_ctorTrace=0x083d06a0 _Z41__static_initialization_and_destruction_0ii=0x083d0504 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 closeDeviceTrace=0x09cd9f90 ctorTrace=0x09cd9f9c executeTrace=0x09cd9f78 getConnectionTrace=0x09cd9f84 */
#include "CHBTraceInfo.h"

extern const char ctorTraceName[] __asm__("s_094f7d1c");
extern const char closeDeviceTraceName[] __asm__("s_094f7d58");
extern const char getConnectionTraceName[] __asm__("s_094f7d9c");
extern const char executeTraceName[] __asm__("s_094f7de0");

CHBTraceInfo ctorTrace(ctorTraceName);
CHBTraceInfo closeDeviceTrace(closeDeviceTraceName);
CHBTraceInfo getConnectionTrace(getConnectionTraceName);
CHBTraceInfo executeTrace(executeTraceName);
