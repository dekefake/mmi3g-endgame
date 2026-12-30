/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_getSignNowTrace=0x08d55f3c _GLOBAL__I_getSignNowTrace=0x08d55f20 _Z41__static_initialization_and_destruction_0ii=0x08d55ebc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 getSignNowTrace=0x09d0f2fc */
#include "CHBTraceInfo.h"

extern const char getSignNowTraceName[] __asm__("s_09839ba0");

CHBTraceInfo getSignNowTrace(getSignNowTraceName);
