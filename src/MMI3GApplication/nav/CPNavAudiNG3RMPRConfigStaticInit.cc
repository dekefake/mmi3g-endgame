/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x0856eeec _GLOBAL__I_constructorTrace=0x0856eed0 _Z41__static_initialization_and_destruction_0ii=0x0856ee6c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09ce08bc */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_095635fc");

CHBTraceInfo constructorTrace(constructorTraceName);
