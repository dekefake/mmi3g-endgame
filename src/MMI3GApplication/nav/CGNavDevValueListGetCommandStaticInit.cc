/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08da4340 _GLOBAL__I_constructorTrace=0x08da4324 _Z41__static_initialization_and_destruction_0ii=0x08da42c0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d0f8f0 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_0984d604");

CHBTraceInfo constructorTrace(constructorTraceName);
