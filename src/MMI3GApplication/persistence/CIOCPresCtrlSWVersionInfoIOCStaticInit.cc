/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestWriteIntTrace=0x089058bc _GLOBAL__I_requestWriteIntTrace=0x089058a0 _Z41__static_initialization_and_destruction_0ii=0x08905644 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 processAnyErrorTrace=0x09d03610 processConnectedTrace=0x09d03628 processDisconnectedTrace=0x09d0361c processEvent_CHBLogDevInfoEventTrace=0x09d03634 processResponseTrace=0x09d03604 requestReadArrayTrace=0x09d03640 requestReadBufferTrace=0x09d03670 requestReadIntTrace=0x09d03688 requestReadStringTrace=0x09d03658 requestWriteArrayTrace=0x09d0364c requestWriteBufferTrace=0x09d0367c requestWriteIntTrace=0x09d03694 requestWriteStringTrace=0x09d03664 */
#include "CHBTraceInfo.h"

extern const char requestWriteIntTraceName[] __asm__("s_096be928");
extern const char requestReadIntTraceName[] __asm__("s_096be97c");
extern const char requestWriteBufferTraceName[] __asm__("s_096be9d0");
extern const char requestReadBufferTraceName[] __asm__("s_096bea28");
extern const char requestWriteStringTraceName[] __asm__("s_096bea7c");
extern const char requestReadStringTraceName[] __asm__("s_096bead4");
extern const char requestWriteArrayTraceName[] __asm__("s_096beb28");
extern const char requestReadArrayTraceName[] __asm__("s_096beb7c");
extern const char processEvent_CHBLogDevInfoEventTraceName[] __asm__("s_096bebd0");
extern const char processConnectedTraceName[] __asm__("s_096bec34");
extern const char processDisconnectedTraceName[] __asm__("s_096bec88");
extern const char processAnyErrorTraceName[] __asm__("s_096bece0");
extern const char processResponseTraceName[] __asm__("s_096bed34");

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
CHBTraceInfo processAnyErrorTrace(processAnyErrorTraceName);
CHBTraceInfo processResponseTrace(processResponseTraceName);
