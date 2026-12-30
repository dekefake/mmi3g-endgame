/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_inTrace=0x08dc1e24 _GLOBAL__I_inTrace=0x08dc1e08 _Z41__static_initialization_and_destruction_0ii=0x08dc1d40 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 inTrace=0x09d0f9f4 outTrace=0x09d0f9e8 */
#include "CHBTraceInfo.h"

extern const char inTraceName[] __asm__("s_09850c94");
extern const char outTraceName[] __asm__("s_09850ccc");

CHBTraceInfo inTrace(inTraceName);
CHBTraceInfo outTrace(outTraceName);
