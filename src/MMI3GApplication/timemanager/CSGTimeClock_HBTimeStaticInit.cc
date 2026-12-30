/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_hBTimeTrace=0x089c6420 _GLOBAL__I_hBTimeTrace=0x089c6404 _Z41__static_initialization_and_destruction_0ii=0x089c63a0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 hBTimeTrace=0x09d08c58 */
#include "CHBTraceInfo.h"

extern const char hBTimeTraceName[] __asm__("s_0971d114");

CHBTraceInfo hBTimeTrace(hBTimeTraceName);
