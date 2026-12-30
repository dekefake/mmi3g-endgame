/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08fd148c _GLOBAL__I_constructorTrace=0x08fd1470 _Z41__static_initialization_and_destruction_0ii=0x08fd12b8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d78e4c freeGCFTrace=0x09d78e34 getBthsListTrace=0x09d78df8 mapGCFMessageToApiTrace=0x09d78e28 parseBthsListTrace=0x09d78e04 requestInstancesTrace=0x09d78e1c sendGCFTrace=0x09d78e40 sendHuVersionTrace=0x09d78e10 sendStringArrayTrace=0x09d78dec startConnectingTrace=0x09d78de0 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_0996eb54");
extern const char sendGCFTraceName[] __asm__("s_0996eba0");
extern const char freeGCFTraceName[] __asm__("s_0996ebe0");
extern const char mapGCFMessageToApiTraceName[] __asm__("s_0996ec20");
extern const char requestInstancesTraceName[] __asm__("s_0996ec6c");
extern const char sendHuVersionTraceName[] __asm__("s_0996ecb8");
extern const char parseBthsListTraceName[] __asm__("s_0996ed00");
extern const char getBthsListTraceName[] __asm__("s_0996ed48");
extern const char sendStringArrayTraceName[] __asm__("s_0996ed8c");
extern const char startConnectingTraceName[] __asm__("s_0996edd4");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo sendGCFTrace(sendGCFTraceName);
CHBTraceInfo freeGCFTrace(freeGCFTraceName);
CHBTraceInfo mapGCFMessageToApiTrace(mapGCFMessageToApiTraceName);
CHBTraceInfo requestInstancesTrace(requestInstancesTraceName);
CHBTraceInfo sendHuVersionTrace(sendHuVersionTraceName);
CHBTraceInfo parseBthsListTrace(parseBthsListTraceName);
CHBTraceInfo getBthsListTrace(getBthsListTraceName);
CHBTraceInfo sendStringArrayTrace(sendStringArrayTraceName);
CHBTraceInfo startConnectingTrace(startConnectingTraceName);
