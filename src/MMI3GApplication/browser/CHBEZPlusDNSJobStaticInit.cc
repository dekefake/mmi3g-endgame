/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x083a380c _GLOBAL__I_constructorTrace=0x083a37f0 _Z41__static_initialization_and_destruction_0ii=0x083a369c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09cd9814 constructorTrace2=0x09cd9808 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_094eaa10");
extern const char constructorTraceName2[] __asm__("s_094eaa48");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo constructorTrace2(constructorTraceName2);
