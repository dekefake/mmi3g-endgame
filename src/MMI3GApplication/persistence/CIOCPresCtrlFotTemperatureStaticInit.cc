/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestWriteIntTrace=0x0891cf18 _GLOBAL__I_requestWriteIntTrace=0x0891cefc _Z41__static_initialization_and_destruction_0ii=0x0891ccc4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 processConnectedTrace=0x09d0400c processDisconnectedTrace=0x09d04000 processEvent_CHBLogDevInfoEventTrace=0x09d04018 processResponseTrace=0x09d03ff4 requestReadArrayTrace=0x09d04024 requestReadBufferTrace=0x09d04054 requestReadIntTrace=0x09d0406c requestReadStringTrace=0x09d0403c requestWriteArrayTrace=0x09d04030 requestWriteBufferTrace=0x09d04060 requestWriteIntTrace=0x09d04078 requestWriteStringTrace=0x09d04048 */
#include "CHBTraceInfo.h"

extern const char requestWriteIntTraceName[] __asm__("s_096cc30c");
extern const char requestReadIntTraceName[] __asm__("s_096cc35c");
extern const char requestWriteBufferTraceName[] __asm__("s_096cc3ac");
extern const char requestReadBufferTraceName[] __asm__("s_096cc400");
extern const char requestWriteStringTraceName[] __asm__("s_096cc454");
extern const char requestReadStringTraceName[] __asm__("s_096cc4a8");
extern const char requestWriteArrayTraceName[] __asm__("s_096cc4fc");
extern const char requestReadArrayTraceName[] __asm__("s_096cc550");
extern const char processEvent_CHBLogDevInfoEventTraceName[] __asm__("s_096cc5a4");
extern const char processConnectedTraceName[] __asm__("s_096cc604");
extern const char processDisconnectedTraceName[] __asm__("s_096cc658");
extern const char processResponseTraceName[] __asm__("s_096cc6ac");

CHBTraceInfo requestWriteIntTrace(requestWriteIntTraceName);
CHBTraceInfo requestReadIntTrace(requestReadIntTraceName);
CHBTraceInfo requestWriteBufferTrace(requestWriteBufferTraceName);
CHBTraceInfo requestReadBufferTrace(requestReadBufferTraceName);
CHBTraceInfo requestWriteStringTrace(requestWriteStringTraceName);
CHBTraceInfo requestReadStringTrace(requestReadStringTraceName);
CHBTraceInfo requestWriteArrayTrace(requestWriteArrayTraceName);
CHBTraceInfo requestReadArrayTrace(requestReadArrayTraceName);
CHBTraceInfo processEvent_CHBLogDevInfoEventTrace(processEvent_CHBLogDevInfoEventTraceName);
CHBTraceInfo processConnectedTrace(processConnectedTraceName);
CHBTraceInfo processDisconnectedTrace(processDisconnectedTraceName);
CHBTraceInfo processResponseTrace(processResponseTraceName);
