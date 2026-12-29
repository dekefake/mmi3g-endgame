/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_inTrace=0x08dc5c88 _GLOBAL__I_inTrace=0x08dc5c6c _Z41__static_initialization_and_destruction_0ii=0x08dc5be0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 inTrace=0x09d0fa54 outTrace=0x09d0fa48 */
#include "CHBTraceInfo.h"

extern const char inTraceName[] __asm__("s_098511bc");
extern const char outTraceName[] __asm__("s_098511f8");

CHBTraceInfo inTrace(inTraceName);
CHBTraceInfo outTrace(outTraceName);
