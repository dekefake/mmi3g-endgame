/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_allTrace=0x083e94b8 _GLOBAL__I_allTrace=0x083e949c _Z41__static_initialization_and_destruction_0ii=0x083e9370 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 allTrace=0x09cdaae0 */
#include "CHBTraceInfo.h"

extern const char allTraceName[] __asm__("s_094ff7d0");

CHBTraceInfo allTrace(allTraceName);
