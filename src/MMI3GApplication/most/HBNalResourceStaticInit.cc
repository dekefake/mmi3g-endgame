/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_initResourceTrace=0x09372150 _GLOBAL__I_initResourceTrace=0x09372134 _Z41__static_initialization_and_destruction_0ii=0x093720a8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 deinitResourceTrace=0x09d8c64c initResourceTrace=0x09d8c658 */
#include "CHBTraceInfo.h"

extern const char initResourceTraceName[] __asm__("s_09a19600");
extern const char deinitResourceTraceName[] __asm__("s_09a19638");

CHBTraceInfo initResourceTrace(initResourceTraceName);
CHBTraceInfo deinitResourceTrace(deinitResourceTraceName);
