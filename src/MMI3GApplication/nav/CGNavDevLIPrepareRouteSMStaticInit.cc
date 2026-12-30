/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_prepareRouteTrace=0x08d97440 _GLOBAL__I_prepareRouteTrace=0x08d97424 _Z41__static_initialization_and_destruction_0ii=0x08d973c0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 prepareRouteTrace=0x09d0f818 */
#include "CHBTraceInfo.h"

extern const char prepareRouteTraceName[] __asm__("s_0984a6dc");

CHBTraceInfo prepareRouteTrace(prepareRouteTraceName);
