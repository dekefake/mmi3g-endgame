/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x085df9b0 _GLOBAL__I_constructorTrace=0x085df994 _Z41__static_initialization_and_destruction_0ii=0x085df814 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09ce1d4c executeTrace=0x09ce1d40 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_09592ec4");
extern const char executeTraceName[] __asm__("s_09592f14");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo executeTrace(executeTraceName);
