/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCPMMEPlayerWorkerNotifyEvent=0x087d66e0 _GLOBAL__I_typeOfCPMMEPlayerWorkerNotifyEvent=0x087d66c4 _Z41__static_initialization_and_destruction_0ii=0x087d6520 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 ctorTrace=0x09cfa6ac dtorTrace=0x09cfa6a0 executeTrace=0x09cfa694 typeOfCPMMEPlayerWorkerNotifyEvent=0x09cfa690 */
#include "CHBEventType.h"
#include "CHBTraceInfo.h"

extern const char nameOfCPMMEPlayerWorkerNotifyEvent[] __asm__("s_0962a0e4");
extern const char ctorTraceName[] __asm__("s_0962a104");
extern const char dtorTraceName[] __asm__("s_0962a138");
extern const char executeTraceName[] __asm__("s_0962a16c");

CHBEventType typeOfCPMMEPlayerWorkerNotifyEvent(nameOfCPMMEPlayerWorkerNotifyEvent);
CHBTraceInfo ctorTrace(ctorTraceName);
CHBTraceInfo dtorTrace(dtorTraceName);
CHBTraceInfo executeTrace(executeTraceName);
