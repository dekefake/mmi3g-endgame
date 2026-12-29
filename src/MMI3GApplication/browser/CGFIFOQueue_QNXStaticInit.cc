/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_qNXTrace=0x08f77078 _GLOBAL__I_qNXTrace=0x08f7705c _Z41__static_initialization_and_destruction_0ii=0x08f76fd0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 qNXTrace=0x09d76ae8 qNXTrace2=0x09d76adc */
#include "CHBTraceInfo.h"

extern const char qNXTraceName[] __asm__("s_09934bb0");
extern const char qNXTraceName2[] __asm__("s_09934be8");

CHBTraceInfo qNXTrace(qNXTraceName);
CHBTraceInfo qNXTrace2(qNXTraceName2);
