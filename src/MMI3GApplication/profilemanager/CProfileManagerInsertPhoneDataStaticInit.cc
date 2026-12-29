/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_performCommandTrace=0x0889d234 _GLOBAL__I_performCommandTrace=0x0889d218 _Z41__static_initialization_and_destruction_0ii=0x0889d144 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 executeNextTransactionTrace=0x09cfff94 insertEntriesTrace=0x09cfffac performCommandTrace=0x09cfffb8 transactionResultTrace=0x09cfffa0 */
#include "CHBTraceInfo.h"

extern const char performCommandTraceName[] __asm__("s_0968ee14");
extern const char insertEntriesTraceName[] __asm__("s_0968ee6c");
extern const char transactionResultTraceName[] __asm__("s_0968eec4");
extern const char executeNextTransactionTraceName[] __asm__("s_0968ef20");

CHBTraceInfo performCommandTrace(performCommandTraceName);
CHBTraceInfo insertEntriesTrace(insertEntriesTraceName);
CHBTraceInfo transactionResultTrace(transactionResultTraceName);
CHBTraceInfo executeNextTransactionTrace(executeNextTransactionTraceName);
