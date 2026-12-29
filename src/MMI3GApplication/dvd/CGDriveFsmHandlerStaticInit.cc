/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_debugTrace=0x083ccf24 _GLOBAL__I_debugTrace=0x083ccf08 _Z41__static_initialization_and_destruction_0ii=0x083ccea4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 debugTrace=0x09cd9e9c */
#include "CHBTraceInfo.h"

extern const char debugTraceName[] __asm__("s_094f6780");

CHBTraceInfo debugTrace(debugTraceName);
