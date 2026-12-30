/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_lITrace=0x08d9c7ec _GLOBAL__I_lITrace=0x08d9c7d0 _Z41__static_initialization_and_destruction_0ii=0x08d9c76c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 lITrace=0x09d0f830 */
#include "CHBTraceInfo.h"

extern const char lITraceName[] __asm__("s_0984b500");

CHBTraceInfo lITrace(lITraceName);
