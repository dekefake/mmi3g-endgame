/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_dumpTrace=0x09264364 _GLOBAL__I_dumpTrace=0x09264348 _Z41__static_initialization_and_destruction_0ii=0x092642e4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 dumpTrace=0x09d83abc */
#include "CHBTraceInfo.h"

extern const char dumpTraceName[] __asm__("s_099f9b78");

CHBTraceInfo dumpTrace(dumpTraceName);
