/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_ctorTrace=0x088a9298 _GLOBAL__I_ctorTrace=0x088a927c _Z41__static_initialization_and_destruction_0ii=0x088a9104 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 ctorTrace=0x09d002d4 dtorTrace=0x09d002c8 executeTrace=0x09d002bc */
#include "CHBTraceInfo.h"

extern const char ctorTraceName[] __asm__("s_09691f0c");
extern const char dtorTraceName[] __asm__("s_09691f50");
extern const char executeTraceName[] __asm__("s_09691f94");

CHBTraceInfo ctorTrace(ctorTraceName);
CHBTraceInfo dtorTrace(dtorTraceName);
CHBTraceInfo executeTrace(executeTraceName);
