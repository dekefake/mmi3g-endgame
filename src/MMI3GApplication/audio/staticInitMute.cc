/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_torTrace=0x087ed6a0 _GLOBAL__I_torTrace=0x087ed684 _Z41__static_initialization_and_destruction_0ii=0x087ed528 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 torTrace=0x09cfb1d8 typeOfCPMutePinWorkerEvent=0x09cfb1d4 */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char torTraceName[] __asm__("s_096347b8");
extern const char nameOfCPMutePinWorkerEvent[] __asm__("s_096347f0");

CHBTraceInfo torTrace(torTraceName);
CHBEventType typeOfCPMutePinWorkerEvent(nameOfCPMutePinWorkerEvent);
