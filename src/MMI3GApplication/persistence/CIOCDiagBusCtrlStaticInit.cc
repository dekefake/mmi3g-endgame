/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestIocDiagBusTrace=0x088fb27c _GLOBAL__I_requestIocDiagBusTrace=0x088fb260 _Z41__static_initialization_and_destruction_0ii=0x088fb124 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 processAnyErrorTrace=0x09d03098 processConnectedTrace=0x09d030bc processDisconnectedTrace=0x09d030b0 processEvent_CHBLogDevInfoEventTrace=0x09d030c8 processStatusTrace=0x09d030a4 requestIocDiagBusTrace=0x09d030d4 */
#include "CHBTraceInfo.h"

extern const char requestIocDiagBusTraceName[] __asm__("s_096b5844");
extern const char processEvent_CHBLogDevInfoEventTraceName[] __asm__("s_096b588c");
extern const char processConnectedTraceName[] __asm__("s_096b58e4");
extern const char processDisconnectedTraceName[] __asm__("s_096b592c");
extern const char processStatusTraceName[] __asm__("s_096b5978");
extern const char processAnyErrorTraceName[] __asm__("s_096b59bc");

CHBTraceInfo requestIocDiagBusTrace(requestIocDiagBusTraceName);
CHBTraceInfo processEvent_CHBLogDevInfoEventTrace(processEvent_CHBLogDevInfoEventTraceName);
CHBTraceInfo processConnectedTrace(processConnectedTraceName);
CHBTraceInfo processDisconnectedTrace(processDisconnectedTraceName);
CHBTraceInfo processStatusTrace(processStatusTraceName);
CHBTraceInfo processAnyErrorTrace(processAnyErrorTraceName);
