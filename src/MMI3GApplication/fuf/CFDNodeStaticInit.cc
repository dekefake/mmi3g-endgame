/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_connectTrace=0x08e6ea74 _GLOBAL__I_connectTrace=0x08e6ea58 _Z41__static_initialization_and_destruction_0ii=0x08e6e910 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 connectTrace=0x09d11548 */
#include "CHBTraceInfo.h"

extern const char connectTraceName[] __asm__("s_0986e490");

CHBTraceInfo connectTrace(connectTraceName);
