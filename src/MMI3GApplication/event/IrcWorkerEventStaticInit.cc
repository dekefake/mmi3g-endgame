/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_executeTrace=0x084e0694 _GLOBAL__I_executeTrace=0x084e0678 _Z41__static_initialization_and_destruction_0ii=0x084e04f4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c executeScope=0x09cdeb30 executeTrace=0x09cdeb34 typeOfIrcWorkerEvent=0x09cdeb2c */
#include "CHBTraceInfo.h"
#include "CHBTrace.h"
#include "CHBEventType.h"

extern const char executeTraceName[] __asm__("s_09541664");
extern const char nameOfIrcWorkerEvent[] __asm__("s_09541690");

CHBTraceInfo executeTrace(executeTraceName);
CHBTrace executeScope(&executeTrace);
CHBEventType typeOfIrcWorkerEvent(nameOfIrcWorkerEvent);
