/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08741ce8 _GLOBAL__I_constructorTrace=0x08741ccc _Z41__static_initialization_and_destruction_0ii=0x08741a64 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09cf6b64 executeTrace=0x09cf6b58 typeOfCDTCPNvidiaDSPWorkerEvent=0x09cf6b54 typeOfCDTCPNvidiaDSPWorkerReadyEvent=0x09cf6b50 */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char constructorTraceName[] __asm__("s_095dddb8");
extern const char executeTraceName[] __asm__("s_095dddfc");
extern const char nameOfCDTCPNvidiaDSPWorkerEvent[] __asm__("s_095dde3c");
extern const char nameOfCDTCPNvidiaDSPWorkerReadyEvent[] __asm__("s_095dde58");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo executeTrace(executeTraceName);
CHBEventType typeOfCDTCPNvidiaDSPWorkerEvent(nameOfCDTCPNvidiaDSPWorkerEvent);
CHBEventType typeOfCDTCPNvidiaDSPWorkerReadyEvent(nameOfCDTCPNvidiaDSPWorkerReadyEvent);
