/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_ctorTrace=0x08fe9ed8 _GLOBAL__I_ctorTrace=0x08fe9ebc _Z41__static_initialization_and_destruction_0ii=0x08fe9c54 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 ctorTrace=0x09d7cdbc executeTrace=0x09d7cdb0 typeOfCGMmeDSPIPCCommunicationWorkerEvent=0x09d7cdac typeOfCGMmeDSPIPCCommunicationWorkerReadyEvent=0x09d7cda8 */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char ctorTraceName[] __asm__("s_09972bd4");
extern const char executeTraceName[] __asm__("s_09972c14");
extern const char nameOfCGMmeDSPIPCCommunicationWorkerEvent[] __asm__("s_09972c58");
extern const char nameOfCGMmeDSPIPCCommunicationWorkerReadyEvent[] __asm__("s_09972c7c");

CHBTraceInfo ctorTrace(ctorTraceName);
CHBTraceInfo executeTrace(executeTraceName);
CHBEventType typeOfCGMmeDSPIPCCommunicationWorkerEvent(nameOfCGMmeDSPIPCCommunicationWorkerEvent);
CHBEventType typeOfCGMmeDSPIPCCommunicationWorkerReadyEvent(nameOfCGMmeDSPIPCCommunicationWorkerReadyEvent);
