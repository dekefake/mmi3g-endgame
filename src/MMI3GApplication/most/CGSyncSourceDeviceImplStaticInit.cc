/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x081cb6e4 _GLOBAL__I_constructorTrace=0x081cb6c8 _Z41__static_initialization_and_destruction_0ii=0x081cb5cc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09a76098 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_0940e5a0");

CHBTraceInfo constructorTrace(constructorTraceName);
