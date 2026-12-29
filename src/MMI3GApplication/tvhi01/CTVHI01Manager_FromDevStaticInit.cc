/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_fromDevTrace=0x08fac2c4 _GLOBAL__I_fromDevTrace=0x08fac2a8 _Z41__static_initialization_and_destruction_0ii=0x08fac244 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 fromDevTrace=0x09d7811c */
#include "CHBTraceInfo.h"

extern const char fromDevTraceName[] __asm__("s_09950dc8");

CHBTraceInfo fromDevTrace(fromDevTraceName);
