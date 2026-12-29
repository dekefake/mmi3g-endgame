/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x083c4998 _GLOBAL__I_constructorTrace=0x083c497c _Z41__static_initialization_and_destruction_0ii=0x083c4828 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09cd9bac constructorTrace2=0x09cd9ba0 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_094f3ed0");
extern const char constructorTraceName2[] __asm__("s_094f3f04");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo constructorTrace2(constructorTraceName2);
