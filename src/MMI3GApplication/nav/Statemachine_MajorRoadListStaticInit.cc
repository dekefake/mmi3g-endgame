/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_majorRoadListTrace=0x08dabe40 _GLOBAL__I_majorRoadListTrace=0x08dabe24 _Z41__static_initialization_and_destruction_0ii=0x08dabdc0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 majorRoadListTrace=0x09d0f988 */
#include "CHBTraceInfo.h"

extern const char majorRoadListTraceName[] __asm__("s_0984e578");

CHBTraceInfo majorRoadListTrace(majorRoadListTraceName);
