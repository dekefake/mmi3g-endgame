/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_consoleTrace=0x08135ea4 _GLOBAL__I_consoleTrace=0x08135e88 _Z41__static_initialization_and_destruction_0ii=0x08135dfc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 cGNavAppUtil_constructorTrace=0x09a6dabc consoleTrace=0x09a6dac8 */
#include "CHBTraceInfo.h"

extern const char consoleTraceName[] __asm__("s_093f2d9c");
extern const char cGNavAppUtil_constructorTraceName[] __asm__("s_093f2dc8");

CHBTraceInfo consoleTrace(consoleTraceName);
CHBTraceInfo cGNavAppUtil_constructorTrace(cGNavAppUtil_constructorTraceName);
