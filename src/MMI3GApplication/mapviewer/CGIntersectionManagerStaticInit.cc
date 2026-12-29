/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_plotIntersectionsToFileTrace=0x08d563e0 _GLOBAL__I_plotIntersectionsToFileTrace=0x08d563c4 _Z41__static_initialization_and_destruction_0ii=0x08d56360 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 plotIntersectionsToFileTrace=0x09d0f308 */
#include "CHBTraceInfo.h"

extern const char plotIntersectionsToFileTraceName[] __asm__("s_09839c64");

CHBTraceInfo plotIntersectionsToFileTrace(plotIntersectionsToFileTraceName);
