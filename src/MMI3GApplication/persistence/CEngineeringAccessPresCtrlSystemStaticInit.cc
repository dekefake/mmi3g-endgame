/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestWriteIntTrace=0x0894512c _GLOBAL__I_requestWriteIntTrace=0x08945110 _Z41__static_initialization_and_destruction_0ii=0x08944ed8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d04afc convertTrace=0x09d04ac0 detectLsdConstellationTrace=0x09d04ab4 processEvent_SGOnOffTrace=0x09d04af0 processEvent_SPHOnOffTrace=0x09d04ae4 processEvent_SWDLTrace=0x09d04ad8 processEvent_SplashscreenTrace=0x09d04acc requestReadBufferTrace=0x09d04b20 requestReadIntTrace=0x09d04b2c requestReadStringTrace=0x09d04b08 requestWriteIntTrace=0x09d04b38 requestWriteStringTrace=0x09d04b14 */
#include "CHBTraceInfo.h"

extern const char requestWriteIntTraceName[] __asm__("s_096e10d0");
extern const char requestReadIntTraceName[] __asm__("s_096e1128");
extern const char requestReadBufferTraceName[] __asm__("s_096e1180");
extern const char requestWriteStringTraceName[] __asm__("s_096e11d8");
extern const char requestReadStringTraceName[] __asm__("s_096e1234");
extern const char constructorTraceName[] __asm__("s_096e128c");
extern const char processEvent_SGOnOffTraceName[] __asm__("s_096e12e0");
extern const char processEvent_SPHOnOffTraceName[] __asm__("s_096e133c");
extern const char processEvent_SWDLTraceName[] __asm__("s_096e1398");
extern const char processEvent_SplashscreenTraceName[] __asm__("s_096e13f0");
extern const char convertTraceName[] __asm__("s_096e1450");
extern const char detectLsdConstellationTraceName[] __asm__("s_096e14a0");

CHBTraceInfo requestWriteIntTrace(requestWriteIntTraceName);
CHBTraceInfo requestReadIntTrace(requestReadIntTraceName);
CHBTraceInfo requestReadBufferTrace(requestReadBufferTraceName);
CHBTraceInfo requestWriteStringTrace(requestWriteStringTraceName);
CHBTraceInfo requestReadStringTrace(requestReadStringTraceName);
CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo processEvent_SGOnOffTrace(processEvent_SGOnOffTraceName);
CHBTraceInfo processEvent_SPHOnOffTrace(processEvent_SPHOnOffTraceName);
CHBTraceInfo processEvent_SWDLTrace(processEvent_SWDLTraceName);
CHBTraceInfo processEvent_SplashscreenTrace(processEvent_SplashscreenTraceName);
CHBTraceInfo convertTrace(convertTraceName);
CHBTraceInfo detectLsdConstellationTrace(detectLsdConstellationTraceName);
