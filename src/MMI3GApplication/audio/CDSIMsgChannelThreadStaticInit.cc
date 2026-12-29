/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_ctorTrace=0x08703150 _GLOBAL__I_ctorTrace=0x08703134 _Z41__static_initialization_and_destruction_0ii=0x08702f7c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 closeDataTrace=0x09cf61c4 ctorTrace=0x09cf61e8 executeTrace=0x09cf61dc openDataTrace=0x09cf61d0 pulseHandlerTrace=0x09cf6188 readDataTrace=0x09cf61b8 readDbgTrace=0x09cf61a0 unblockClientTrace=0x09cf617c writeDataTrace=0x09cf61ac writeDbgTrace=0x09cf6194 */
#include "CHBTraceInfo.h"

extern const char ctorTraceName[] __asm__("s_095d66d4");
extern const char executeTraceName[] __asm__("s_095d66fc");
extern const char openDataTraceName[] __asm__("s_095d6728");
extern const char closeDataTraceName[] __asm__("s_095d6754");
extern const char readDataTraceName[] __asm__("s_095d6780");
extern const char writeDataTraceName[] __asm__("s_095d67ac");
extern const char readDbgTraceName[] __asm__("s_095d67d8");
extern const char writeDbgTraceName[] __asm__("s_095d6804");
extern const char pulseHandlerTraceName[] __asm__("s_095d6830");
extern const char unblockClientTraceName[] __asm__("s_095d6860");

CHBTraceInfo ctorTrace(ctorTraceName);
CHBTraceInfo executeTrace(executeTraceName);
CHBTraceInfo openDataTrace(openDataTraceName);
CHBTraceInfo closeDataTrace(closeDataTraceName);
CHBTraceInfo readDataTrace(readDataTraceName);
CHBTraceInfo writeDataTrace(writeDataTraceName);
CHBTraceInfo readDbgTrace(readDbgTraceName);
CHBTraceInfo writeDbgTrace(writeDbgTraceName);
CHBTraceInfo pulseHandlerTrace(pulseHandlerTraceName);
CHBTraceInfo unblockClientTrace(unblockClientTraceName);
