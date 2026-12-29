/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_toDevTrace=0x08fabdb4 _GLOBAL__I_toDevTrace=0x08fabd98 _Z41__static_initialization_and_destruction_0ii=0x08fabd34 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 toDevTrace=0x09d78110 */
#include "CHBTraceInfo.h"

extern const char toDevTraceName[] __asm__("s_09950c5c");

CHBTraceInfo toDevTrace(toDevTraceName);
