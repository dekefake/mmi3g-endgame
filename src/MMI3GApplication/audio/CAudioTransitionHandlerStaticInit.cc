/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_globalTrace=0x0838766c _GLOBAL__I_globalTrace=0x08387650 _Z41__static_initialization_and_destruction_0ii=0x083875ec _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 globalTrace=0x09cd95e4 */
#include "CHBTraceInfo.h"

extern const char globalTraceName[] __asm__("s_094e4494");

CHBTraceInfo globalTrace(globalTraceName);
