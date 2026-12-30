/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestWriteIntTrace=0x0892249c _GLOBAL__I_requestWriteIntTrace=0x08922480 _Z41__static_initialization_and_destruction_0ii=0x08922388 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d04294 processEvent_diagTrace=0x09d0427c processEvent_methodTrace=0x09d04288 requestReadIntTrace=0x09d042a0 requestWriteIntTrace=0x09d042ac */
#include "CHBTraceInfo.h"

extern const char requestWriteIntTraceName[] __asm__("s_096cf7ec");
extern const char requestReadIntTraceName[] __asm__("s_096cf840");
extern const char constructorTraceName[] __asm__("s_096cf894");
extern const char processEvent_methodTraceName[] __asm__("s_096cf8e4");
extern const char processEvent_diagTraceName[] __asm__("s_096cf93c");

CHBTraceInfo requestWriteIntTrace(requestWriteIntTraceName);
CHBTraceInfo requestReadIntTrace(requestReadIntTraceName);
CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo processEvent_methodTrace(processEvent_methodTraceName);
CHBTraceInfo processEvent_diagTrace(processEvent_diagTraceName);
