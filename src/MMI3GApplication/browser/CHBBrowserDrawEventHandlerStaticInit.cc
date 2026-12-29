/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_drawEventHandlerTrace=0x083bbd98 _GLOBAL__I_drawEventHandlerTrace=0x083bbd7c _Z41__static_initialization_and_destruction_0ii=0x083bbd18 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 drawEventHandlerTrace=0x09cd9a14 */
#include "CHBTraceInfo.h"

extern const char drawEventHandlerTraceName[] __asm__("s_094f0908");

CHBTraceInfo drawEventHandlerTrace(drawEventHandlerTraceName);
