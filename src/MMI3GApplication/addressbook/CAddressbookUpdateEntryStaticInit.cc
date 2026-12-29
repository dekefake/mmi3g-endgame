/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_performCommandTrace=0x0888ae50 _GLOBAL__I_performCommandTrace=0x0888ae34 _Z41__static_initialization_and_destruction_0ii=0x0888ada8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 performCommandTrace=0x09cff8b0 transactionResultTrace=0x09cff8a4 */
#include "CHBTraceInfo.h"

extern const char performCommandTraceName[] __asm__("s_09685444");
extern const char transactionResultTraceName[] __asm__("s_09685490");

CHBTraceInfo performCommandTrace(performCommandTraceName);
CHBTraceInfo transactionResultTrace(transactionResultTraceName);
