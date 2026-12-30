/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestWriteIntTrace=0x0890c1ac _GLOBAL__I_requestWriteIntTrace=0x0890c190 _Z41__static_initialization_and_destruction_0ii=0x0890be44 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 handleNewToSendEntryTrace=0x09d0394c processAnyErrorTrace=0x09d0391c processConnectedTrace=0x09d03940 processDisconnectedTrace=0x09d03934 processEvent_CHBLogDevInfoEventTrace=0x09d03958 processEvent_TimerTrace=0x09d038d4 processNextQueueElemTrace=0x09d03910 processReadBufferTrace=0x09d038ec processReadIntTrace=0x09d038f8 processResponseTrace=0x09d038e0 processStatusTrace=0x09d03928 processWriteIntTrace=0x09d03904 requestReadArrayTrace=0x09d03964 requestReadBufferTrace=0x09d03994 requestReadIntTrace=0x09d039ac requestReadStringTrace=0x09d0397c requestWriteArrayTrace=0x09d03970 requestWriteBufferTrace=0x09d039a0 requestWriteIntTrace=0x09d039b8 requestWriteStringTrace=0x09d03988 */
#include "CHBTraceInfo.h"

extern const char requestWriteIntTraceName[] __asm__("s_096c2a00");
extern const char requestReadIntTraceName[] __asm__("s_096c2a48");
extern const char requestWriteBufferTraceName[] __asm__("s_096c2a90");
extern const char requestReadBufferTraceName[] __asm__("s_096c2adc");
extern const char requestWriteStringTraceName[] __asm__("s_096c2b28");
extern const char requestReadStringTraceName[] __asm__("s_096c2b74");
extern const char requestWriteArrayTraceName[] __asm__("s_096c2bc0");
extern const char requestReadArrayTraceName[] __asm__("s_096c2c0c");
extern const char processEvent_CHBLogDevInfoEventTraceName[] __asm__("s_096c2c54");
extern const char handleNewToSendEntryTraceName[] __asm__("s_096c2cac");
extern const char processConnectedTraceName[] __asm__("s_096c2cf8");
extern const char processDisconnectedTraceName[] __asm__("s_096c2d40");
extern const char processStatusTraceName[] __asm__("s_096c2d8c");
extern const char processAnyErrorTraceName[] __asm__("s_096c2dd4");
extern const char processNextQueueElemTraceName[] __asm__("s_096c2e1c");
extern const char processWriteIntTraceName[] __asm__("s_096c2e68");
extern const char processReadIntTraceName[] __asm__("s_096c2eb0");
extern const char processReadBufferTraceName[] __asm__("s_096c2ef8");
extern const char processResponseTraceName[] __asm__("s_096c2f44");
extern const char processEvent_TimerTraceName[] __asm__("s_096c2f8c");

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
CHBTraceInfo processWriteIntTrace(processWriteIntTraceName);
CHBTraceInfo processReadIntTrace(processReadIntTraceName);
CHBTraceInfo processReadBufferTrace(processReadBufferTraceName);
CHBTraceInfo processResponseTrace(processResponseTraceName);
CHBTraceInfo processEvent_TimerTrace(processEvent_TimerTraceName);
