/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x088fab90 _GLOBAL__I_constructorTrace=0x088fab74 _Z41__static_initialization_and_destruction_0ii=0x088fa8f4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 calculateBlockToSendTrace=0x09d02ffc constructorTrace=0x09d0308c processAnyErrorTrace=0x09d03014 processEvent_CHBLogDevInfoEventTrace=0x09d03020 processResponseTrace=0x09d03008 requestReadArrayTrace=0x09d0302c requestReadBufferTrace=0x09d0305c requestReadIntTrace=0x09d03074 requestReadStringTrace=0x09d03044 requestWriteArrayTrace=0x09d03038 requestWriteBufferTrace=0x09d03068 requestWriteIntTrace=0x09d03080 requestWriteStringTrace=0x09d03050 setNotificationTrace=0x09d02ff0 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_096b524c");
extern const char requestWriteIntTraceName[] __asm__("s_096b528c");
extern const char requestReadIntTraceName[] __asm__("s_096b52d0");
extern const char requestWriteBufferTraceName[] __asm__("s_096b5314");
extern const char requestReadBufferTraceName[] __asm__("s_096b535c");
extern const char requestWriteStringTraceName[] __asm__("s_096b53a0");
extern const char requestReadStringTraceName[] __asm__("s_096b53e8");
extern const char requestWriteArrayTraceName[] __asm__("s_096b542c");
extern const char requestReadArrayTraceName[] __asm__("s_096b5470");
extern const char processEvent_CHBLogDevInfoEventTraceName[] __asm__("s_096b54b4");
extern const char processAnyErrorTraceName[] __asm__("s_096b5508");
extern const char processResponseTraceName[] __asm__("s_096b554c");
extern const char calculateBlockToSendTraceName[] __asm__("s_096b5590");
extern const char setNotificationTraceName[] __asm__("s_096b55d8");

CHBTraceInfo constructorTrace(constructorTraceName);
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
CHBTraceInfo calculateBlockToSendTrace(calculateBlockToSendTraceName);
CHBTraceInfo setNotificationTrace(setNotificationTraceName);
