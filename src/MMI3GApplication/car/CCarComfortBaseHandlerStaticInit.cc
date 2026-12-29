/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_stopTimerTrace=0x08857ac8 _GLOBAL__I_stopTimerTrace=0x08857aac _Z41__static_initialization_and_destruction_0ii=0x08857950 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 printSendMethodStatusTrace=0x09cfe0d4 processConnectedTrace=0x09cfe0c8 processDisconnectedTrace=0x09cfe0bc processEventTimerTrace=0x09cfe0ec processLogDevInfoEventTrace=0x09cfe0e0 startTimerTrace=0x09cfe0f8 stopTimerTrace=0x09cfe104 */
#include "CHBTraceInfo.h"

extern const char stopTimerTraceName[] __asm__("s_0966f388");
extern const char startTimerTraceName[] __asm__("s_0966f3d8");
extern const char processEventTimerTraceName[] __asm__("s_0966f428");
extern const char processLogDevInfoEventTraceName[] __asm__("s_0966f480");
extern const char printSendMethodStatusTraceName[] __asm__("s_0966f4dc");
extern const char processConnectedTraceName[] __asm__("s_0966f538");
extern const char processDisconnectedTraceName[] __asm__("s_0966f58c");

CHBTraceInfo stopTimerTrace(stopTimerTraceName);
CHBTraceInfo startTimerTrace(startTimerTraceName);
CHBTraceInfo processEventTimerTrace(processEventTimerTraceName);
CHBTraceInfo processLogDevInfoEventTrace(processLogDevInfoEventTraceName);
CHBTraceInfo printSendMethodStatusTrace(printSendMethodStatusTraceName);
CHBTraceInfo processConnectedTrace(processConnectedTraceName);
CHBTraceInfo processDisconnectedTrace(processDisconnectedTraceName);
