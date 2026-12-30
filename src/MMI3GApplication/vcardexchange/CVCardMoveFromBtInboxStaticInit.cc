/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_performCommandTrace=0x088aabf4 _GLOBAL__I_performCommandTrace=0x088aabd8 _Z41__static_initialization_and_destruction_0ii=0x088aab4c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 performCommandTrace=0x09d0034c transactionResultTrace=0x09d00340 */
#include "CHBTraceInfo.h"

extern const char performCommandTraceName[] __asm__("s_09692680");
extern const char transactionResultTraceName[] __asm__("s_096926cc");

CHBTraceInfo performCommandTrace(performCommandTraceName);
CHBTraceInfo transactionResultTrace(transactionResultTraceName);
