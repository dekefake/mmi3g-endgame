/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x0892e1e8 _GLOBAL__I_constructorTrace=0x0892e1cc _Z41__static_initialization_and_destruction_0ii=0x0892e090 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d04570 requestReadBufferTrace=0x09d0454c requestReadIntTrace=0x09d04558 requestReadStringTrace=0x09d04534 requestWriteIntTrace=0x09d04564 requestWriteStringTrace=0x09d04540 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_096d5c74");
extern const char requestWriteIntTraceName[] __asm__("s_096d5cc4");
extern const char requestReadIntTraceName[] __asm__("s_096d5d18");
extern const char requestReadBufferTraceName[] __asm__("s_096d5d6c");
extern const char requestWriteStringTraceName[] __asm__("s_096d5dc4");
extern const char requestReadStringTraceName[] __asm__("s_096d5e1c");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo requestWriteIntTrace(requestWriteIntTraceName);
CHBTraceInfo requestReadIntTrace(requestReadIntTraceName);
CHBTraceInfo requestReadBufferTrace(requestReadBufferTraceName);
CHBTraceInfo requestWriteStringTrace(requestWriteStringTraceName);
CHBTraceInfo requestReadStringTrace(requestReadStringTraceName);
