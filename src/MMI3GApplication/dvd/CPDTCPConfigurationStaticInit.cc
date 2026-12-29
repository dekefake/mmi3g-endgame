/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x085f1368 _GLOBAL__I_constructorTrace=0x085f134c _Z41__static_initialization_and_destruction_0ii=0x085f12e8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09ce27cc */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_0959a080");

CHBTraceInfo constructorTrace(constructorTraceName);
