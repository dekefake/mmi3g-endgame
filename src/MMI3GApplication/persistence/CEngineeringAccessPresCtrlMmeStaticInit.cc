/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestWriteIntTrace=0x0892f550 _GLOBAL__I_requestWriteIntTrace=0x0892f534 _Z41__static_initialization_and_destruction_0ii=0x0892f3b4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d045c4 processEvent_audiomanagementTrace=0x09d045b8 processEvent_driveControlTrace=0x09d045ac requestReadBufferTrace=0x09d045e8 requestReadIntTrace=0x09d045f4 requestReadStringTrace=0x09d045d0 requestWriteIntTrace=0x09d04600 requestWriteStringTrace=0x09d045dc */
#include "CHBTraceInfo.h"

extern const char requestWriteIntTraceName[] __asm__("s_096d661c");
extern const char requestReadIntTraceName[] __asm__("s_096d6670");
extern const char requestReadBufferTraceName[] __asm__("s_096d66c4");
extern const char requestWriteStringTraceName[] __asm__("s_096d671c");
extern const char requestReadStringTraceName[] __asm__("s_096d6774");
extern const char constructorTraceName[] __asm__("s_096d67cc");
extern const char processEvent_audiomanagementTraceName[] __asm__("s_096d681c");
extern const char processEvent_driveControlTraceName[] __asm__("s_096d687c");

CHBTraceInfo requestWriteIntTrace(requestWriteIntTraceName);
CHBTraceInfo requestReadIntTrace(requestReadIntTraceName);
CHBTraceInfo requestReadBufferTrace(requestReadBufferTraceName);
CHBTraceInfo requestWriteStringTrace(requestWriteStringTraceName);
CHBTraceInfo requestReadStringTrace(requestReadStringTraceName);
CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo processEvent_audiomanagementTrace(processEvent_audiomanagementTraceName);
CHBTraceInfo processEvent_driveControlTrace(processEvent_driveControlTraceName);
