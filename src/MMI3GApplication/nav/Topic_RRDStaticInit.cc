/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_rRDTrace=0x08d95024 _GLOBAL__I_rRDTrace=0x08d95008 _Z41__static_initialization_and_destruction_0ii=0x08d94fa4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 rRDTrace=0x09d0f7f4 */
#include "CHBTraceInfo.h"

extern const char rRDTraceName[] __asm__("s_09849ee8");

CHBTraceInfo rRDTrace(rRDTraceName);
