/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestWriteIntTrace=0x08919bf8 _GLOBAL__I_requestWriteIntTrace=0x08919bdc _Z41__static_initialization_and_destruction_0ii=0x08919890 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 handleNewToSendEntryTrace=0x09d03dfc processAnyErrorTrace=0x09d03d9c processConnectedTrace=0x09d03dc0 processDisconnectedTrace=0x09d03db4 processEvent_CHBLogDevInfoEventTrace=0x09d03e08 processEvent_TimerTrace=0x09d03d84 processNextQueueElemTrace=0x09d03d90 processReadBufferLinTrace=0x09d03de4 processReadStringLinTrace=0x09d03df0 processResponseLinTrace=0x09d03dcc processStatusTrace=0x09d03da8 processWriteIntTrace=0x09d03dd8 requestReadArrayTrace=0x09d03e14 requestReadBufferTrace=0x09d03e44 requestReadIntTrace=0x09d03e5c requestReadStringTrace=0x09d03e2c requestWriteArrayTrace=0x09d03e20 requestWriteBufferTrace=0x09d03e50 requestWriteIntTrace=0x09d03e68 requestWriteStringTrace=0x09d03e38 */
#include "CHBTraceInfo.h"

extern const char requestWriteIntTraceName[] __asm__("s_096c9f54");
extern const char requestReadIntTraceName[] __asm__("s_096c9f9c");
extern const char requestWriteBufferTraceName[] __asm__("s_096c9fe0");
extern const char requestReadBufferTraceName[] __asm__("s_096ca028");
extern const char requestWriteStringTraceName[] __asm__("s_096ca070");
extern const char requestReadStringTraceName[] __asm__("s_096ca0b8");
extern const char requestWriteArrayTraceName[] __asm__("s_096ca100");
extern const char requestReadArrayTraceName[] __asm__("s_096ca148");
extern const char processEvent_CHBLogDevInfoEventTraceName[] __asm__("s_096ca190");
extern const char handleNewToSendEntryTraceName[] __asm__("s_096ca1e8");
extern const char processReadStringLinTraceName[] __asm__("s_096ca234");
extern const char processReadBufferLinTraceName[] __asm__("s_096ca280");
extern const char processWriteIntTraceName[] __asm__("s_096ca2cc");
extern const char processResponseLinTraceName[] __asm__("s_096ca314");
extern const char processConnectedTraceName[] __asm__("s_096ca35c");
extern const char processDisconnectedTraceName[] __asm__("s_096ca3a4");
extern const char processStatusTraceName[] __asm__("s_096ca3f0");
extern const char processAnyErrorTraceName[] __asm__("s_096ca434");
extern const char processNextQueueElemTraceName[] __asm__("s_096ca47c");
extern const char processEvent_TimerTraceName[] __asm__("s_096ca4c8");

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
CHBTraceInfo processReadStringLinTrace(processReadStringLinTraceName);
CHBTraceInfo processReadBufferLinTrace(processReadBufferLinTraceName);
CHBTraceInfo processWriteIntTrace(processWriteIntTraceName);
CHBTraceInfo processResponseLinTrace(processResponseLinTraceName);
CHBTraceInfo processConnectedTrace(processConnectedTraceName);
CHBTraceInfo processDisconnectedTrace(processDisconnectedTraceName);
CHBTraceInfo processStatusTrace(processStatusTraceName);
CHBTraceInfo processAnyErrorTrace(processAnyErrorTraceName);
CHBTraceInfo processNextQueueElemTrace(processNextQueueElemTraceName);
CHBTraceInfo processEvent_TimerTrace(processEvent_TimerTraceName);
