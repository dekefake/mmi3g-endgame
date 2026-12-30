/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestPlayTrace=0x087adcf4 _GLOBAL__I_requestPlayTrace=0x087adcd8 _Z41__static_initialization_and_destruction_0ii=0x087adb9c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 doIRCLogTrace=0x09cf999c requestPauseTrace=0x09cf99c0 requestPlayTrace=0x09cf99d8 requestResumeTrace=0x09cf99cc requestSeekTrace=0x09cf99a8 requestStopTrace=0x09cf99b4 */
#include "CHBTraceInfo.h"

extern const char requestPlayTraceName[] __asm__("s_0960868c");
extern const char requestResumeTraceName[] __asm__("s_096086d0");
extern const char requestPauseTraceName[] __asm__("s_09608714");
extern const char requestStopTraceName[] __asm__("s_09608758");
extern const char requestSeekTraceName[] __asm__("s_0960879c");
extern const char doIRCLogTraceName[] __asm__("s_096087e0");

CHBTraceInfo requestPlayTrace(requestPlayTraceName);
CHBTraceInfo requestResumeTrace(requestResumeTraceName);
CHBTraceInfo requestPauseTrace(requestPauseTraceName);
CHBTraceInfo requestStopTrace(requestStopTraceName);
CHBTraceInfo requestSeekTrace(requestSeekTraceName);
CHBTraceInfo doIRCLogTrace(doIRCLogTraceName);
