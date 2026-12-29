/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestWriteIntTrace=0x0891c2f0 _GLOBAL__I_requestWriteIntTrace=0x0891c2d4 _Z41__static_initialization_and_destruction_0ii=0x0891c078 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 processAnyErrorTrace=0x09d03f4c processConnectedTrace=0x09d03f64 processDisconnectedTrace=0x09d03f58 processEvent_CHBLogDevInfoEventTrace=0x09d03f70 processResponseTrace=0x09d03f40 requestReadArrayTrace=0x09d03f7c requestReadBufferTrace=0x09d03fac requestReadIntTrace=0x09d03fc4 requestReadStringTrace=0x09d03f94 requestWriteArrayTrace=0x09d03f88 requestWriteBufferTrace=0x09d03fb8 requestWriteIntTrace=0x09d03fd0 requestWriteStringTrace=0x09d03fa0 */
#include "CHBTraceInfo.h"

extern const char requestWriteIntTraceName[] __asm__("s_096cb894");
extern const char requestReadIntTraceName[] __asm__("s_096cb8e4");
extern const char requestWriteBufferTraceName[] __asm__("s_096cb934");
extern const char requestReadBufferTraceName[] __asm__("s_096cb988");
extern const char requestWriteStringTraceName[] __asm__("s_096cb9dc");
extern const char requestReadStringTraceName[] __asm__("s_096cba30");
extern const char requestWriteArrayTraceName[] __asm__("s_096cba84");
extern const char requestReadArrayTraceName[] __asm__("s_096cbad8");
extern const char processEvent_CHBLogDevInfoEventTraceName[] __asm__("s_096cbb28");
extern const char processConnectedTraceName[] __asm__("s_096cbb88");
extern const char processDisconnectedTraceName[] __asm__("s_096cbbd8");
extern const char processAnyErrorTraceName[] __asm__("s_096cbc2c");
extern const char processResponseTraceName[] __asm__("s_096cbc7c");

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
