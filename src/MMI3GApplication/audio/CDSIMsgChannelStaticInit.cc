/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_startTrace=0x086fcec8 _GLOBAL__I_startTrace=0x086fceac _Z41__static_initialization_and_destruction_0ii=0x086fcd0c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 ctorTrace=0x09cf5fb0 dequeueStreamTrace=0x09cf5f80 dtorTrace=0x09cf5fbc dumpAllChannelParamsTrace=0x09cf5fc8 enqueueStreamTrace=0x09cf5f8c sendQueuedStreamTrace=0x09cf5fa4 sendStreamTrace=0x09cf5fd4 signalQueuedStreamTrace=0x09cf5f98 startTrace=0x09cf5fe0 */
#include "CHBTraceInfo.h"

extern const char startTraceName[] __asm__("s_095d4b34");
extern const char sendStreamTraceName[] __asm__("s_095d4b58");
extern const char dumpAllChannelParamsTraceName[] __asm__("s_095d4b80");
extern const char dtorTraceName[] __asm__("s_095d4bb0");
extern const char ctorTraceName[] __asm__("s_095d4bd0");
extern const char sendQueuedStreamTraceName[] __asm__("s_095d4bf0");
extern const char signalQueuedStreamTraceName[] __asm__("s_095d4c1c");
extern const char enqueueStreamTraceName[] __asm__("s_095d4c4c");
extern const char dequeueStreamTraceName[] __asm__("s_095d4c78");

CHBTraceInfo startTrace(startTraceName);
CHBTraceInfo sendStreamTrace(sendStreamTraceName);
CHBTraceInfo dumpAllChannelParamsTrace(dumpAllChannelParamsTraceName);
CHBTraceInfo dtorTrace(dtorTraceName);
CHBTraceInfo ctorTrace(ctorTraceName);
CHBTraceInfo sendQueuedStreamTrace(sendQueuedStreamTraceName);
CHBTraceInfo signalQueuedStreamTrace(signalQueuedStreamTraceName);
CHBTraceInfo enqueueStreamTrace(enqueueStreamTraceName);
CHBTraceInfo dequeueStreamTrace(dequeueStreamTraceName);
