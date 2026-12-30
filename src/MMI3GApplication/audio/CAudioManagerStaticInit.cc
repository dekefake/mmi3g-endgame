/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x083814e0 _GLOBAL__I_constructorTrace=0x083814c4 _Z41__static_initialization_and_destruction_0ii=0x08381438 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09cd955c generalTrace=0x09cd9550 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_094e1860");
extern const char generalTraceName[] __asm__("s_094e1898");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo generalTrace(generalTraceName);
