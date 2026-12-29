/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_setControlStatusTrace=0x0878f5a0 _GLOBAL__I_setControlStatusTrace=0x0878f584 _Z41__static_initialization_and_destruction_0ii=0x0878f520 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 setControlStatusTrace=0x09cf8ba4 */
#include "CHBTraceInfo.h"

extern const char setControlStatusTraceName[] __asm__("s_095f6af0");

CHBTraceInfo setControlStatusTrace(setControlStatusTraceName);
