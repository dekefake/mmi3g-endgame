/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_cGGRNamingJob_executeTrace=0x09328974 _GLOBAL__I_cGGRNamingJob_executeTrace=0x09328958 _Z41__static_initialization_and_destruction_0ii=0x093288f4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 cGGRNamingJob_executeTrace=0x09d8a790 */
#include "CHBTraceInfo.h"

extern const char cGGRNamingJob_executeTraceName[] __asm__("s_09a0eff0");

CHBTraceInfo cGGRNamingJob_executeTrace(cGGRNamingJob_executeTraceName);
