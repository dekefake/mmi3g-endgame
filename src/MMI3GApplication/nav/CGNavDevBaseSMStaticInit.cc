/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08d84b04 _GLOBAL__I_constructorTrace=0x08d84ae8 _Z41__static_initialization_and_destruction_0ii=0x08d84a84 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d0f6e0 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_09844f18");

CHBTraceInfo constructorTrace(constructorTraceName);
