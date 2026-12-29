/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_generalTrace=0x08fe6630 _GLOBAL__I_generalTrace=0x08fe6614 _Z41__static_initialization_and_destruction_0ii=0x08fe65b0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 generalTrace=0x09d7ccf4 */
#include "CHBTraceInfo.h"

extern const char generalTraceName[] __asm__("s_0997150c");

CHBTraceInfo generalTrace(generalTraceName);
