/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08d63a90 _GLOBAL__I_constructorTrace=0x08d63a74 _Z41__static_initialization_and_destruction_0ii=0x08d63a10 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d0f4c8 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_0983c780");

CHBTraceInfo constructorTrace(constructorTraceName);
