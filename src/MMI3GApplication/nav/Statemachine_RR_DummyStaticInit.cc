/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_dummyTrace=0x08137050 _GLOBAL__I_dummyTrace=0x08137034 _Z41__static_initialization_and_destruction_0ii=0x08136fd0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 dummyTrace=0x09a6dae0 */
#include "CHBTraceInfo.h"

extern const char dummyTraceName[] __asm__("s_093f3974");

CHBTraceInfo dummyTrace(dummyTraceName);
