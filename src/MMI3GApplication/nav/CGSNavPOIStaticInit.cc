/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_inTrace=0x08dc27e8 _GLOBAL__I_inTrace=0x08dc27cc _Z41__static_initialization_and_destruction_0ii=0x08dc2740 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 inTrace=0x09d0fa0c outTrace=0x09d0fa00 */
#include "CHBTraceInfo.h"

extern const char inTraceName[] __asm__("s_09850db8");
extern const char outTraceName[] __asm__("s_09850df0");

CHBTraceInfo inTrace(inTraceName);
CHBTraceInfo outTrace(outTraceName);
