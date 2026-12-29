/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_getNavigableRangeTrace=0x0926774c _GLOBAL__I_getNavigableRangeTrace=0x09267730 _Z41__static_initialization_and_destruction_0ii=0x092676cc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 getNavigableRangeTrace=0x09d83b5c */
#include "CHBTraceInfo.h"

extern const char getNavigableRangeTraceName[] __asm__("s_099fa5e4");

CHBTraceInfo getNavigableRangeTrace(getNavigableRangeTraceName);
