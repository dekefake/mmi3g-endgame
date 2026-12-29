/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x0893e1bc _GLOBAL__I_constructorTrace=0x0893e1a0 _Z41__static_initialization_and_destruction_0ii=0x0893e0a8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d04a14 requestReadBufferTrace=0x09d049fc requestReadIntTrace=0x09d04a08 requestReadStringTrace=0x09d049e4 requestWriteStringTrace=0x09d049f0 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_096dd9c8");
extern const char requestReadIntTraceName[] __asm__("s_096dda18");
extern const char requestReadBufferTraceName[] __asm__("s_096dda6c");
extern const char requestWriteStringTraceName[] __asm__("s_096ddac4");
extern const char requestReadStringTraceName[] __asm__("s_096ddb1c");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo requestReadIntTrace(requestReadIntTraceName);
CHBTraceInfo requestReadBufferTrace(requestReadBufferTraceName);
CHBTraceInfo requestWriteStringTrace(requestWriteStringTraceName);
CHBTraceInfo requestReadStringTrace(requestReadStringTraceName);
