/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x0892bae8 _GLOBAL__I_constructorTrace=0x0892bacc _Z41__static_initialization_and_destruction_0ii=0x0892b9f8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d04504 requestReadBufferTrace=0x09d044ec requestReadIntTrace=0x09d044f8 requestReadStringTrace=0x09d044e0 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_096d573c");
extern const char requestReadIntTraceName[] __asm__("s_096d5790");
extern const char requestReadBufferTraceName[] __asm__("s_096d57e4");
extern const char requestReadStringTraceName[] __asm__("s_096d583c");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo requestReadIntTrace(requestReadIntTraceName);
CHBTraceInfo requestReadBufferTrace(requestReadBufferTraceName);
CHBTraceInfo requestReadStringTrace(requestReadStringTraceName);
