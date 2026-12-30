/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_onOffTrace=0x08d96358 _GLOBAL__I_onOffTrace=0x08d9633c _Z41__static_initialization_and_destruction_0ii=0x08d962d8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 onOffTrace=0x09d0f80c */
#include "CHBTraceInfo.h"

extern const char onOffTraceName[] __asm__("s_0984a2ec");

CHBTraceInfo onOffTrace(onOffTraceName);
