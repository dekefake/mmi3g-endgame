/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_generalTrace=0x08fe8fb0 _GLOBAL__I_generalTrace=0x08fe8f94 _Z41__static_initialization_and_destruction_0ii=0x08fe8ddc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 generalTrace=0x09d7cd6c messageFromDSPTrace=0x09d7cd60 messageToDSPTrace=0x09d7cd54 processDeviceInfoEventTrace=0x09d7cd48 processDeviceRequestTrace=0x09d7cd24 processLogDevInfoEventTrace=0x09d7cd3c processTimerEventTrace=0x09d7cd30 responseFromDTCPSinkTrace=0x09d7cd0c sendToDTCPSinkTrace=0x09d7cd18 workerThreadReadyTrace=0x09d7cd00 */
#include "CHBTraceInfo.h"

extern const char generalTraceName[] __asm__("s_09972270");
extern const char messageFromDSPTraceName[] __asm__("s_099722a8");
extern const char messageToDSPTraceName[] __asm__("s_099722e8");
extern const char processDeviceInfoEventTraceName[] __asm__("s_09972328");
extern const char processLogDevInfoEventTraceName[] __asm__("s_09972370");
extern const char processTimerEventTraceName[] __asm__("s_099723b8");
extern const char processDeviceRequestTraceName[] __asm__("s_099723fc");
extern const char sendToDTCPSinkTraceName[] __asm__("s_09972444");
extern const char responseFromDTCPSinkTraceName[] __asm__("s_09972484");
extern const char workerThreadReadyTraceName[] __asm__("s_099724cc");

CHBTraceInfo generalTrace(generalTraceName);
CHBTraceInfo messageFromDSPTrace(messageFromDSPTraceName);
CHBTraceInfo messageToDSPTrace(messageToDSPTraceName);
CHBTraceInfo processDeviceInfoEventTrace(processDeviceInfoEventTraceName);
CHBTraceInfo processLogDevInfoEventTrace(processLogDevInfoEventTraceName);
CHBTraceInfo processTimerEventTrace(processTimerEventTraceName);
CHBTraceInfo processDeviceRequestTrace(processDeviceRequestTraceName);
CHBTraceInfo sendToDTCPSinkTrace(sendToDTCPSinkTraceName);
CHBTraceInfo responseFromDTCPSinkTrace(responseFromDTCPSinkTraceName);
CHBTraceInfo workerThreadReadyTrace(workerThreadReadyTraceName);
