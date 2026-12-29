/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_copyTrace=0x085d08b8 _GLOBAL__I_copyTrace=0x085d089c _Z41__static_initialization_and_destruction_0ii=0x085d0838 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 copyTrace=0x09ce1744 */
#include "CHBTraceInfo.h"

extern const char copyTraceName[] __asm__("s_0958b6fc");

CHBTraceInfo copyTrace(copyTraceName);
