/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_performCommandTrace=0x0889c6fc _GLOBAL__I_performCommandTrace=0x0889c6e0 _Z41__static_initialization_and_destruction_0ii=0x0889c654 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 performCommandTrace=0x09cfff88 transactionResultTrace=0x09cfff7c */
#include "CHBTraceInfo.h"

extern const char performCommandTraceName[] __asm__("s_0968ea90");
extern const char transactionResultTraceName[] __asm__("s_0968eae8");

CHBTraceInfo performCommandTrace(performCommandTraceName);
CHBTraceInfo transactionResultTrace(transactionResultTraceName);
