/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_globalTrace=0x0837034c _GLOBAL__I_globalTrace=0x08370330 _Z41__static_initialization_and_destruction_0ii=0x083702cc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 globalTrace=0x09cd91b0 */
#include "CHBTraceInfo.h"

extern const char globalTraceName[] __asm__("s_09498678");

CHBTraceInfo globalTrace(globalTraceName);
