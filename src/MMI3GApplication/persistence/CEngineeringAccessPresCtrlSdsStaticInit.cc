/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestWriteIntTrace=0x089382a0 _GLOBAL__I_requestWriteIntTrace=0x08938284 _Z41__static_initialization_and_destruction_0ii=0x08938104 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d04700 convertKeyTrace=0x09d0470c processEventTrace=0x09d04718 requestReadBufferTrace=0x09d0473c requestReadIntTrace=0x09d04748 requestReadStringTrace=0x09d04724 requestWriteIntTrace=0x09d04754 requestWriteStringTrace=0x09d04730 */
#include "CHBTraceInfo.h"

extern const char requestWriteIntTraceName[] __asm__("s_096da5d4");
extern const char requestReadIntTraceName[] __asm__("s_096da628");
extern const char requestReadBufferTraceName[] __asm__("s_096da67c");
extern const char requestWriteStringTraceName[] __asm__("s_096da6d4");
extern const char requestReadStringTraceName[] __asm__("s_096da72c");
extern const char processEventTraceName[] __asm__("s_096da784");
extern const char convertKeyTraceName[] __asm__("s_096da7d4");
extern const char constructorTraceName[] __asm__("s_096da824");

CHBTraceInfo requestWriteIntTrace(requestWriteIntTraceName);
CHBTraceInfo requestReadIntTrace(requestReadIntTraceName);
CHBTraceInfo requestReadBufferTrace(requestReadBufferTraceName);
CHBTraceInfo requestWriteStringTrace(requestWriteStringTraceName);
CHBTraceInfo requestReadStringTrace(requestReadStringTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo convertKeyTrace(convertKeyTraceName);
CHBTraceInfo constructorTrace(constructorTraceName);
