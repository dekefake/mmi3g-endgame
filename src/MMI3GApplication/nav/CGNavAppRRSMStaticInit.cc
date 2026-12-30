/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_rRTrace=0x08dab610 _GLOBAL__I_rRTrace=0x08dab5f4 _Z41__static_initialization_and_destruction_0ii=0x08dab414 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 rRTrace=0x09d0f964 */
#include "CHBTraceInfo.h"

extern const char rRTraceName[] __asm__("s_0984e254");

CHBTraceInfo rRTrace(rRTraceName);
