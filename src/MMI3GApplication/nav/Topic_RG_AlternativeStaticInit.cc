/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_alternativeTrace=0x08d72700 _GLOBAL__I_alternativeTrace=0x08d726e4 _Z41__static_initialization_and_destruction_0ii=0x08d72680 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 alternativeTrace=0x09d0f4f8 */
#include "CHBTraceInfo.h"

extern const char alternativeTraceName[] __asm__("s_0983f2e4");

CHBTraceInfo alternativeTrace(alternativeTraceName);
