/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x0894f978 _GLOBAL__I_constructorTrace=0x0894f95c _Z41__static_initialization_and_destruction_0ii=0x0894f800 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d04d20 requestReadBufferTrace=0x09d04cfc requestReadIntTrace=0x09d04d08 requestReadStringTrace=0x09d04ce4 requestWriteIntTrace=0x09d04d14 requestWriteStringTrace=0x09d04cf0 sPHAMFMTunerNotificationEventTrace=0x09d04cd8 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_096e4ecc");
extern const char requestWriteIntTraceName[] __asm__("s_096e4f24");
extern const char requestReadIntTraceName[] __asm__("s_096e4f80");
extern const char requestReadBufferTraceName[] __asm__("s_096e4fd8");
extern const char requestWriteStringTraceName[] __asm__("s_096e5034");
extern const char requestReadStringTraceName[] __asm__("s_096e5090");
extern const char sPHAMFMTunerNotificationEventTraceName[] __asm__("s_096e50ec");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo requestWriteIntTrace(requestWriteIntTraceName);
CHBTraceInfo requestReadIntTrace(requestReadIntTraceName);
CHBTraceInfo requestReadBufferTrace(requestReadBufferTraceName);
CHBTraceInfo requestWriteStringTrace(requestWriteStringTraceName);
CHBTraceInfo requestReadStringTrace(requestReadStringTraceName);
CHBTraceInfo sPHAMFMTunerNotificationEventTrace(sPHAMFMTunerNotificationEventTraceName);
