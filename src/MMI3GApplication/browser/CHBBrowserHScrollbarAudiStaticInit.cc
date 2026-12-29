/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x083c8de8 _GLOBAL__I_constructorTrace=0x083c8dcc _Z41__static_initialization_and_destruction_0ii=0x083c8d40 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09cd9c94 drawTrace=0x09cd9c88 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_094f56c8");
extern const char drawTraceName[] __asm__("s_094f5710");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo drawTrace(drawTraceName);
