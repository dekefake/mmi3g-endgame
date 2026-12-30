/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_pOITrace=0x08144d5c _GLOBAL__I_pOITrace=0x08144d40 _Z41__static_initialization_and_destruction_0ii=0x08144cdc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 pOITrace=0x09a6db10 */
#include "CHBTraceInfo.h"

extern const char pOITraceName[] __asm__("s_093f8d88");

CHBTraceInfo pOITrace(pOITraceName);
