/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x085e6640 _GLOBAL__I_constructorTrace=0x085e6624 _Z41__static_initialization_and_destruction_0ii=0x085e6488 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09ce1f88 executeTrace=0x09ce1f7c */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_09595170");
extern const char executeTraceName[] __asm__("s_095951b4");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo executeTrace(executeTraceName);
