/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_performCommandTrace=0x08888a0c _GLOBAL__I_performCommandTrace=0x088889f0 _Z41__static_initialization_and_destruction_0ii=0x08888964 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 performCommandTrace=0x09cff838 transactionResultTrace=0x09cff82c */
#include "CHBTraceInfo.h"

extern const char performCommandTraceName[] __asm__("s_09684c48");
extern const char transactionResultTraceName[] __asm__("s_09684ca4");

CHBTraceInfo performCommandTrace(performCommandTraceName);
CHBTraceInfo transactionResultTrace(transactionResultTraceName);
