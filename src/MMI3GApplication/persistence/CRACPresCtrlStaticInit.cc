/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestWriteIntTrace=0x088f7748 _GLOBAL__I_requestWriteIntTrace=0x088f772c _Z41__static_initialization_and_destruction_0ii=0x088f74f4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 processAnyErrorTrace=0x09d02f78 processEvent_CHBLogDevInfoEventTrace=0x09d02f84 processResponseTrace=0x09d02f6c requestReadArrayTrace=0x09d02f90 requestReadBufferTrace=0x09d02fc0 requestReadIntTrace=0x09d02fd8 requestReadStringTrace=0x09d02fa8 requestWriteArrayTrace=0x09d02f9c requestWriteBufferTrace=0x09d02fcc requestWriteIntTrace=0x09d02fe4 requestWriteStringTrace=0x09d02fb4 setNotificationTrace=0x09d02f60 */
#include "CHBTraceInfo.h"

extern const char requestWriteIntTraceName[] __asm__("s_096b3278");
extern const char requestReadIntTraceName[] __asm__("s_096b32bc");
extern const char requestWriteBufferTraceName[] __asm__("s_096b3300");
extern const char requestReadBufferTraceName[] __asm__("s_096b3348");
extern const char requestWriteStringTraceName[] __asm__("s_096b338c");
extern const char requestReadStringTraceName[] __asm__("s_096b33d4");
extern const char requestWriteArrayTraceName[] __asm__("s_096b3418");
extern const char requestReadArrayTraceName[] __asm__("s_096b345c");
extern const char processEvent_CHBLogDevInfoEventTraceName[] __asm__("s_096b34a0");
extern const char processAnyErrorTraceName[] __asm__("s_096b34f4");
extern const char processResponseTraceName[] __asm__("s_096b3538");
extern const char setNotificationTraceName[] __asm__("s_096b357c");

CHBTraceInfo requestWriteIntTrace(requestWriteIntTraceName);
CHBTraceInfo requestReadIntTrace(requestReadIntTraceName);
CHBTraceInfo requestWriteBufferTrace(requestWriteBufferTraceName);
CHBTraceInfo requestReadBufferTrace(requestReadBufferTraceName);
CHBTraceInfo requestWriteStringTrace(requestWriteStringTraceName);
CHBTraceInfo requestReadStringTrace(requestReadStringTraceName);
CHBTraceInfo requestWriteArrayTrace(requestWriteArrayTraceName);
CHBTraceInfo requestReadArrayTrace(requestReadArrayTraceName);
CHBTraceInfo processEvent_CHBLogDevInfoEventTrace(processEvent_CHBLogDevInfoEventTraceName);
CHBTraceInfo processAnyErrorTrace(processAnyErrorTraceName);
CHBTraceInfo processResponseTrace(processResponseTraceName);
CHBTraceInfo setNotificationTrace(setNotificationTraceName);
