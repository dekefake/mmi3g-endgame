/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_rGTrace=0x0813ac4c _GLOBAL__I_rGTrace=0x0813ac30 _Z41__static_initialization_and_destruction_0ii=0x0813a998 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 rGTrace=0x09a6daec */
#include "CHBTraceInfo.h"

extern const char rGTraceName[] __asm__("s_093f6b78");

CHBTraceInfo rGTrace(rGTraceName);
