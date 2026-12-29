/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_performCommandTrace=0x088ab2e0 _GLOBAL__I_performCommandTrace=0x088ab2c4 _Z41__static_initialization_and_destruction_0ii=0x088ab214 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 importEntriesTrace=0x09d00358 performCommandTrace=0x09d00370 transactionResultTrace=0x09d00364 */
#include "CHBTraceInfo.h"

extern const char performCommandTraceName[] __asm__("s_09692868");
extern const char transactionResultTraceName[] __asm__("s_096928bc");
extern const char importEntriesTraceName[] __asm__("s_09692914");

CHBTraceInfo performCommandTrace(performCommandTraceName);
CHBTraceInfo transactionResultTrace(transactionResultTraceName);
CHBTraceInfo importEntriesTrace(importEntriesTraceName);
