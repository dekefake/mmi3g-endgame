/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_mainTrace=0x08d6b3e0 _GLOBAL__I_mainTrace=0x08d6b3c4 _Z41__static_initialization_and_destruction_0ii=0x08d6b360 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 mainTrace=0x09d0f4d4 */
#include "CHBTraceInfo.h"

extern const char mainTraceName[] __asm__("s_0983dcfc");

CHBTraceInfo mainTrace(mainTraceName);
