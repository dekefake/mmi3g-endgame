/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_open__name__modeTrace=0x08fa1414 _GLOBAL__I_open__name__modeTrace=0x08fa13f8 _Z41__static_initialization_and_destruction_0ii=0x08fa1348 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d77ab0 open__modeTrace=0x09d77abc open__name__modeTrace=0x09d77ac8 */
#include "CHBTraceInfo.h"

extern const char open__name__modeTraceName[] __asm__("s_0994a364");
extern const char open__modeTraceName[] __asm__("s_0994a3a8");
extern const char constructorTraceName[] __asm__("s_0994a3e4");

CHBTraceInfo open__name__modeTrace(open__name__modeTraceName);
CHBTraceInfo open__modeTrace(open__modeTraceName);
CHBTraceInfo constructorTrace(constructorTraceName);
