/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_performCommandTrace=0x0888868c _GLOBAL__I_performCommandTrace=0x08888670 _Z41__static_initialization_and_destruction_0ii=0x088885e4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 performCommandTrace=0x09cff820 transactionResultTrace=0x09cff814 */
#include "CHBTraceInfo.h"

extern const char performCommandTraceName[] __asm__("s_09684adc");
extern const char transactionResultTraceName[] __asm__("s_09684b30");

CHBTraceInfo performCommandTrace(performCommandTraceName);
CHBTraceInfo transactionResultTrace(transactionResultTraceName);
