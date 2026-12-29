/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_performCommandTrace=0x0888c49c _GLOBAL__I_performCommandTrace=0x0888c480 _Z41__static_initialization_and_destruction_0ii=0x0888c388 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 addressViewChangedTrace=0x09cff8bc performCommandTrace=0x09cff8ec personViewChangedTrace=0x09cff8d4 phoneViewChangedTrace=0x09cff8c8 transactionResultTrace=0x09cff8e0 */
#include "CHBTraceInfo.h"

extern const char performCommandTraceName[] __asm__("s_096856b4");
extern const char transactionResultTraceName[] __asm__("s_09685700");
extern const char personViewChangedTraceName[] __asm__("s_0968574c");
extern const char phoneViewChangedTraceName[] __asm__("s_09685798");
extern const char addressViewChangedTraceName[] __asm__("s_096857e4");

CHBTraceInfo performCommandTrace(performCommandTraceName);
CHBTraceInfo transactionResultTrace(transactionResultTraceName);
CHBTraceInfo personViewChangedTrace(personViewChangedTraceName);
CHBTraceInfo phoneViewChangedTrace(phoneViewChangedTraceName);
CHBTraceInfo addressViewChangedTrace(addressViewChangedTraceName);
