/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSystemStarterWorkerNotifyEvent=0x088ebbe4 _GLOBAL__I_typeOfCSystemStarterWorkerNotifyEvent=0x088ebbc8 _Z41__static_initialization_and_destruction_0ii=0x088eba48 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 ctorTrace=0x09d026ac executeTrace=0x09d026a0 typeOfCSystemStarterWorkerNotifyEvent=0x09d0269c */
#include "CHBEventType.h"
#include "CHBTraceInfo.h"

extern const char nameOfCSystemStarterWorkerNotifyEvent[] __asm__("s_096b0654");
extern const char ctorTraceName[] __asm__("s_096b0674");
extern const char executeTraceName[] __asm__("s_096b06a8");

CHBEventType typeOfCSystemStarterWorkerNotifyEvent(nameOfCSystemStarterWorkerNotifyEvent);
CHBTraceInfo ctorTrace(ctorTraceName);
CHBTraceInfo executeTrace(executeTraceName);
