/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestWriteIntTrace=0x08907da0 _GLOBAL__I_requestWriteIntTrace=0x08907d84 _Z41__static_initialization_and_destruction_0ii=0x089079e4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 handleNewToSendEntryTrace=0x09d0373c processAnyErrorTrace=0x09d0370c processConnectedTrace=0x09d03730 processDisconnectedTrace=0x09d03724 processEvent_CHBLogDevInfoEventTrace=0x09d03748 processEvent_TimerTrace=0x09d036b8 processNextQueueElemTrace=0x09d03700 processReadBufferTrace=0x09d036dc processReadIntTrace=0x09d036e8 processReadStringTrace=0x09d036d0 processResponseTrace=0x09d036c4 processStatusTrace=0x09d03718 processWriteIntTrace=0x09d036f4 requestReadArrayTrace=0x09d03754 requestReadBufferTrace=0x09d03784 requestReadIntTrace=0x09d0379c requestReadStringTrace=0x09d0376c requestWriteArrayTrace=0x09d03760 requestWriteBufferTrace=0x09d03790 requestWriteIntTrace=0x09d037a8 requestWriteStringTrace=0x09d03778 */
#include "CHBTraceInfo.h"

extern const char requestWriteIntTraceName[] __asm__("s_096bf9d4");
extern const char requestReadIntTraceName[] __asm__("s_096bfa1c");
extern const char requestWriteBufferTraceName[] __asm__("s_096bfa64");
extern const char requestReadBufferTraceName[] __asm__("s_096bfab0");
extern const char requestWriteStringTraceName[] __asm__("s_096bfafc");
extern const char requestReadStringTraceName[] __asm__("s_096bfb48");
extern const char requestWriteArrayTraceName[] __asm__("s_096bfb94");
extern const char requestReadArrayTraceName[] __asm__("s_096bfbe0");
extern const char processEvent_CHBLogDevInfoEventTraceName[] __asm__("s_096bfc28");
extern const char handleNewToSendEntryTraceName[] __asm__("s_096bfc80");
extern const char processConnectedTraceName[] __asm__("s_096bfccc");
extern const char processDisconnectedTraceName[] __asm__("s_096bfd14");
extern const char processStatusTraceName[] __asm__("s_096bfd60");
extern const char processAnyErrorTraceName[] __asm__("s_096bfda8");
extern const char processNextQueueElemTraceName[] __asm__("s_096bfdf0");
extern const char processWriteIntTraceName[] __asm__("s_096bfe3c");
extern const char processReadIntTraceName[] __asm__("s_096bfe84");
extern const char processReadBufferTraceName[] __asm__("s_096bfecc");
extern const char processReadStringTraceName[] __asm__("s_096bff18");
extern const char processResponseTraceName[] __asm__("s_096bff64");
extern const char processEvent_TimerTraceName[] __asm__("s_096bffac");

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
CHBTraceInfo processReadStringTrace(processReadStringTraceName);
CHBTraceInfo processResponseTrace(processResponseTraceName);
CHBTraceInfo processEvent_TimerTrace(processEvent_TimerTraceName);
