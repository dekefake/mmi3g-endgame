/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestWriteIntTrace=0x08909aac _GLOBAL__I_requestWriteIntTrace=0x08909a90 _Z41__static_initialization_and_destruction_0ii=0x08909744 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 handleNewToSendEntryTrace=0x09d03844 processAnyErrorTrace=0x09d03814 processConnectedTrace=0x09d03838 processDisconnectedTrace=0x09d0382c processEvent_CHBLogDevInfoEventTrace=0x09d03850 processEvent_TimerTrace=0x09d037cc processNextQueueElemTrace=0x09d03808 processReadBufferTrace=0x09d037d8 processReadIntTrace=0x09d037f0 processResponseTrace=0x09d037e4 processStatusTrace=0x09d03820 processWriteStringTrace=0x09d037fc requestReadArrayTrace=0x09d0385c requestReadBufferTrace=0x09d0388c requestReadIntTrace=0x09d038a4 requestReadStringTrace=0x09d03874 requestWriteArrayTrace=0x09d03868 requestWriteBufferTrace=0x09d03898 requestWriteIntTrace=0x09d038b0 requestWriteStringTrace=0x09d03880 */
#include "CHBTraceInfo.h"

extern const char requestWriteIntTraceName[] __asm__("s_096c09f0");
extern const char requestReadIntTraceName[] __asm__("s_096c0a34");
extern const char requestWriteBufferTraceName[] __asm__("s_096c0a78");
extern const char requestReadBufferTraceName[] __asm__("s_096c0ac0");
extern const char requestWriteStringTraceName[] __asm__("s_096c0b08");
extern const char requestReadStringTraceName[] __asm__("s_096c0b50");
extern const char requestWriteArrayTraceName[] __asm__("s_096c0b98");
extern const char requestReadArrayTraceName[] __asm__("s_096c0be0");
extern const char processEvent_CHBLogDevInfoEventTraceName[] __asm__("s_096c0c28");
extern const char handleNewToSendEntryTraceName[] __asm__("s_096c0c7c");
extern const char processConnectedTraceName[] __asm__("s_096c0cc8");
extern const char processDisconnectedTraceName[] __asm__("s_096c0d10");
extern const char processStatusTraceName[] __asm__("s_096c0d58");
extern const char processAnyErrorTraceName[] __asm__("s_096c0d9c");
extern const char processNextQueueElemTraceName[] __asm__("s_096c0de0");
extern const char processWriteStringTraceName[] __asm__("s_096c0e2c");
extern const char processReadIntTraceName[] __asm__("s_096c0e74");
extern const char processResponseTraceName[] __asm__("s_096c0eb8");
extern const char processReadBufferTraceName[] __asm__("s_096c0efc");
extern const char processEvent_TimerTraceName[] __asm__("s_096c0f44");

CHBTraceInfo requestWriteIntTrace(requestWriteIntTraceName);
CHBTraceInfo requestReadIntTrace(requestReadIntTraceName);
CHBTraceInfo requestWriteBufferTrace(requestWriteBufferTraceName);
CHBTraceInfo requestReadBufferTrace(requestReadBufferTraceName);
CHBTraceInfo requestWriteStringTrace(requestWriteStringTraceName);
CHBTraceInfo requestReadStringTrace(requestReadStringTraceName);
CHBTraceInfo requestWriteArrayTrace(requestWriteArrayTraceName);
CHBTraceInfo requestReadArrayTrace(requestReadArrayTraceName);
CHBTraceInfo processEvent_CHBLogDevInfoEventTrace(processEvent_CHBLogDevInfoEventTraceName);
CHBTraceInfo handleNewToSendEntryTrace(handleNewToSendEntryTraceName);
CHBTraceInfo processConnectedTrace(processConnectedTraceName);
CHBTraceInfo processDisconnectedTrace(processDisconnectedTraceName);
CHBTraceInfo processStatusTrace(processStatusTraceName);
CHBTraceInfo processAnyErrorTrace(processAnyErrorTraceName);
CHBTraceInfo processNextQueueElemTrace(processNextQueueElemTraceName);
CHBTraceInfo processWriteStringTrace(processWriteStringTraceName);
CHBTraceInfo processReadIntTrace(processReadIntTraceName);
CHBTraceInfo processResponseTrace(processResponseTraceName);
CHBTraceInfo processReadBufferTrace(processReadBufferTraceName);
CHBTraceInfo processEvent_TimerTrace(processEvent_TimerTraceName);
