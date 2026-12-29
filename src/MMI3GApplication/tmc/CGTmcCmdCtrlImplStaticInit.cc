/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_inTrace=0x080e2c70 _GLOBAL__I_inTrace=0x080e2c54 _Z41__static_initialization_and_destruction_0ii=0x080e2bc8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 inTrace=0x09a6c8b0 outTrace=0x09a6c8a4 */
#include "CHBTraceInfo.h"

extern const char inTraceName[] __asm__("s_093e44e8");
extern const char outTraceName[] __asm__("s_093e4524");

CHBTraceInfo inTrace(inTraceName);
CHBTraceInfo outTrace(outTraceName);
