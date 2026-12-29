/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_inTrace=0x080e5654 _GLOBAL__I_inTrace=0x080e5638 _Z41__static_initialization_and_destruction_0ii=0x080e5400 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 checkForQueuedClientConnectTrace=0x09a6c8e0 doContinueTrace=0x09a6c91c doInitTrace=0x09a6c910 doPrepareNextClientConnectTrace=0x09a6c8ec doQueueNewClientConnectTrace=0x09a6c8f8 doReceivedErrorTrace=0x09a6c8c8 doStopNCTrace=0x09a6c8d4 doTmcSourceEventTrace=0x09a6c8bc doUpdateTrace=0x09a6c928 inTrace=0x09a6c940 incrementUseCountTrace=0x09a6c904 outTrace=0x09a6c934 */
#include "CHBTraceInfo.h"

extern const char inTraceName[] __asm__("s_093e4e2c");
extern const char outTraceName[] __asm__("s_093e4e68");
extern const char doUpdateTraceName[] __asm__("s_093e4ea4");
extern const char doContinueTraceName[] __asm__("s_093e4ed0");
extern const char doInitTraceName[] __asm__("s_093e4efc");
extern const char incrementUseCountTraceName[] __asm__("s_093e4f24");
extern const char doQueueNewClientConnectTraceName[] __asm__("s_093e4f58");
extern const char doPrepareNextClientConnectTraceName[] __asm__("s_093e4f94");
extern const char checkForQueuedClientConnectTraceName[] __asm__("s_093e4fd0");
extern const char doStopNCTraceName[] __asm__("s_093e5010");
extern const char doReceivedErrorTraceName[] __asm__("s_093e503c");
extern const char doTmcSourceEventTraceName[] __asm__("s_093e5070");

CHBTraceInfo inTrace(inTraceName);
CHBTraceInfo outTrace(outTraceName);
CHBTraceInfo doUpdateTrace(doUpdateTraceName);
CHBTraceInfo doContinueTrace(doContinueTraceName);
CHBTraceInfo doInitTrace(doInitTraceName);
CHBTraceInfo incrementUseCountTrace(incrementUseCountTraceName);
CHBTraceInfo doQueueNewClientConnectTrace(doQueueNewClientConnectTraceName);
CHBTraceInfo doPrepareNextClientConnectTrace(doPrepareNextClientConnectTraceName);
CHBTraceInfo checkForQueuedClientConnectTrace(checkForQueuedClientConnectTraceName);
CHBTraceInfo doStopNCTrace(doStopNCTraceName);
CHBTraceInfo doReceivedErrorTrace(doReceivedErrorTraceName);
CHBTraceInfo doTmcSourceEventTrace(doTmcSourceEventTraceName);
