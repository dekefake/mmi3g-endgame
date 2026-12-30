/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_performCommandTrace=0x0889de24 _GLOBAL__I_performCommandTrace=0x0889de08 _Z41__static_initialization_and_destruction_0ii=0x0889dd7c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 performCommandTrace=0x09d00024 transactionResultTrace=0x09d00018 */
#include "CHBTraceInfo.h"

extern const char performCommandTraceName[] __asm__("s_0968f2f8");
extern const char transactionResultTraceName[] __asm__("s_0968f348");

CHBTraceInfo performCommandTrace(performCommandTraceName);
CHBTraceInfo transactionResultTrace(transactionResultTraceName);
