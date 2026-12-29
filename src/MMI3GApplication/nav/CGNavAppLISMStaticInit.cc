/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_lITrace=0x0814d4bc _GLOBAL__I_lITrace=0x0814d4a0 _Z41__static_initialization_and_destruction_0ii=0x0814d43c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 lITrace=0x09a6db28 */
#include "CHBTraceInfo.h"

extern const char lITraceName[] __asm__("s_093fbcec");

CHBTraceInfo lITrace(lITraceName);
