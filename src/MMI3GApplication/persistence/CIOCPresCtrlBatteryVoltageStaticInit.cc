/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestWriteIntTrace=0x08904198 _GLOBAL__I_requestWriteIntTrace=0x0890417c _Z41__static_initialization_and_destruction_0ii=0x08903f44 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 processConnectedTrace=0x09d034fc processDisconnectedTrace=0x09d034f0 processEvent_CHBLogDevInfoEventTrace=0x09d03508 processResponseTrace=0x09d034e4 requestReadArrayTrace=0x09d03514 requestReadBufferTrace=0x09d03544 requestReadIntTrace=0x09d0355c requestReadStringTrace=0x09d0352c requestWriteArrayTrace=0x09d03520 requestWriteBufferTrace=0x09d03550 requestWriteIntTrace=0x09d03568 requestWriteStringTrace=0x09d03538 */
#include "CHBTraceInfo.h"

extern const char requestWriteIntTraceName[] __asm__("s_096bd5f4");
extern const char requestReadIntTraceName[] __asm__("s_096bd644");
extern const char requestWriteBufferTraceName[] __asm__("s_096bd694");
extern const char requestReadBufferTraceName[] __asm__("s_096bd6e8");
extern const char requestWriteStringTraceName[] __asm__("s_096bd73c");
extern const char requestReadStringTraceName[] __asm__("s_096bd790");
extern const char requestWriteArrayTraceName[] __asm__("s_096bd7e4");
extern const char requestReadArrayTraceName[] __asm__("s_096bd838");
extern const char processEvent_CHBLogDevInfoEventTraceName[] __asm__("s_096bd88c");
extern const char processConnectedTraceName[] __asm__("s_096bd8ec");
extern const char processDisconnectedTraceName[] __asm__("s_096bd940");
extern const char processResponseTraceName[] __asm__("s_096bd994");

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
