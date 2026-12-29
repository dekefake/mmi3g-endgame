/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_ringBufferTrace=0x083ad160 _GLOBAL__I_ringBufferTrace=0x083ad144 _Z41__static_initialization_and_destruction_0ii=0x083ad0e0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 ringBufferTrace=0x09cd9954 */
#include "CHBTraceInfo.h"

extern const char ringBufferTraceName[] __asm__("s_094eca90");

CHBTraceInfo ringBufferTrace(ringBufferTraceName);
