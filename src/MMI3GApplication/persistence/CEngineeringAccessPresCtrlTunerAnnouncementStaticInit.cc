/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x089201d4 _GLOBAL__I_constructorTrace=0x089201b8 _Z41__static_initialization_and_destruction_0ii=0x0892005c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d0421c processNotificationEventTrace=0x09d041d4 requestReadBufferTrace=0x09d041f8 requestReadIntTrace=0x09d04204 requestReadStringTrace=0x09d041e0 requestWriteIntTrace=0x09d04210 requestWriteStringTrace=0x09d041ec */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_096ce370");
extern const char requestWriteIntTraceName[] __asm__("s_096ce3d0");
extern const char requestReadIntTraceName[] __asm__("s_096ce434");
extern const char requestReadBufferTraceName[] __asm__("s_096ce494");
extern const char requestWriteStringTraceName[] __asm__("s_096ce4f8");
extern const char requestReadStringTraceName[] __asm__("s_096ce55c");
extern const char processNotificationEventTraceName[] __asm__("s_096ce5c0");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo requestWriteIntTrace(requestWriteIntTraceName);
CHBTraceInfo requestReadIntTrace(requestReadIntTraceName);
CHBTraceInfo requestReadBufferTrace(requestReadBufferTraceName);
CHBTraceInfo requestWriteStringTrace(requestWriteStringTraceName);
CHBTraceInfo requestReadStringTrace(requestReadStringTraceName);
CHBTraceInfo processNotificationEventTrace(processNotificationEventTraceName);
