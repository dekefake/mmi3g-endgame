/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_lDTrace=0x0814f0b4 _GLOBAL__I_lDTrace=0x0814f098 _Z41__static_initialization_and_destruction_0ii=0x0814ee70 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 lDTrace=0x09a6db34 */
#include "CHBTraceInfo.h"

extern const char lDTraceName[] __asm__("s_093fc0e8");

CHBTraceInfo lDTrace(lDTraceName);
