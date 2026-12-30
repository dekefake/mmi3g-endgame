/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_deleteTrace=0x08d85408 _GLOBAL__I_deleteTrace=0x08d853ec _Z41__static_initialization_and_destruction_0ii=0x08d85388 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 deleteTrace=0x09d0f704 */
#include "CHBTraceInfo.h"

extern const char deleteTraceName[] __asm__("s_09845310");

CHBTraceInfo deleteTrace(deleteTraceName);
