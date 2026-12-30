/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestWriteIntTrace=0x0891df18 _GLOBAL__I_requestWriteIntTrace=0x0891defc _Z41__static_initialization_and_destruction_0ii=0x0891dca0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 processAnyErrorTrace=0x09d04090 processConnectedTrace=0x09d040a8 processDisconnectedTrace=0x09d0409c processEvent_CHBLogDevInfoEventTrace=0x09d040b4 processResponseTrace=0x09d04084 requestReadArrayTrace=0x09d040c0 requestReadBufferTrace=0x09d040f0 requestReadIntTrace=0x09d04108 requestReadStringTrace=0x09d040d8 requestWriteArrayTrace=0x09d040cc requestWriteBufferTrace=0x09d040fc requestWriteIntTrace=0x09d04114 requestWriteStringTrace=0x09d040e4 */
#include "CHBTraceInfo.h"

extern const char requestWriteIntTraceName[] __asm__("s_096cce4c");
extern const char requestReadIntTraceName[] __asm__("s_096cce9c");
extern const char requestWriteBufferTraceName[] __asm__("s_096ccee8");
extern const char requestReadBufferTraceName[] __asm__("s_096ccf38");
extern const char requestWriteStringTraceName[] __asm__("s_096ccf88");
extern const char requestReadStringTraceName[] __asm__("s_096ccfd8");
extern const char requestWriteArrayTraceName[] __asm__("s_096cd028");
extern const char requestReadArrayTraceName[] __asm__("s_096cd078");
extern const char processEvent_CHBLogDevInfoEventTraceName[] __asm__("s_096cd0c8");
extern const char processConnectedTraceName[] __asm__("s_096cd128");
extern const char processDisconnectedTraceName[] __asm__("s_096cd178");
extern const char processAnyErrorTraceName[] __asm__("s_096cd1cc");
extern const char processResponseTraceName[] __asm__("s_096cd21c");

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
