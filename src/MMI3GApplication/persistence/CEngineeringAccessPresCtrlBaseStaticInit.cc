/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_responseReadIntTrace=0x08954180 _GLOBAL__I_responseReadIntTrace=0x08954164 _Z41__static_initialization_and_destruction_0ii=0x08954090 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 responseGenericErrorTrace=0x09d04df0 responseReadBufferTrace=0x09d04e08 responseReadIntTrace=0x09d04e14 responseReadStringTrace=0x09d04dfc */
#include "CHBTraceInfo.h"

extern const char responseReadIntTraceName[] __asm__("s_096e6af8");
extern const char responseReadBufferTraceName[] __asm__("s_096e6b4c");
extern const char responseReadStringTraceName[] __asm__("s_096e6ba4");
extern const char responseGenericErrorTraceName[] __asm__("s_096e6bfc");

CHBTraceInfo responseReadIntTrace(responseReadIntTraceName);
CHBTraceInfo responseReadBufferTrace(responseReadBufferTraceName);
CHBTraceInfo responseReadStringTrace(responseReadStringTraceName);
CHBTraceInfo responseGenericErrorTrace(responseGenericErrorTraceName);
