/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_onDispatchTrace=0x086f8ed8 _GLOBAL__I_onDispatchTrace=0x086f8ebc _Z41__static_initialization_and_destruction_0ii=0x086f8e0c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 onDispatchTrace=0x09cf5ca4 */
#include "CHBTraceInfo.h"

extern const char onDispatchTraceName[] __asm__("s_095d2b50");

CHBTraceInfo onDispatchTrace(onDispatchTraceName);
