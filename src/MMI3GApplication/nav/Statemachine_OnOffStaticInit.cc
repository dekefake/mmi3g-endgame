/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_onOffTrace=0x08146e3c _GLOBAL__I_onOffTrace=0x08146e20 _Z41__static_initialization_and_destruction_0ii=0x08146dbc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 onOffTrace=0x09a6db1c */
#include "CHBTraceInfo.h"

extern const char onOffTraceName[] __asm__("s_093fa2e0");

CHBTraceInfo onOffTrace(onOffTraceName);
