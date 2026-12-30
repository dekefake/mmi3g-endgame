/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_globalTrace=0x084272e4 _GLOBAL__I_globalTrace=0x084272c8 _Z41__static_initialization_and_destruction_0ii=0x08427264 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 globalTrace=0x09cdb948 */
#include "CHBTraceInfo.h"

extern const char globalTraceName[] __asm__("s_0951070c");

CHBTraceInfo globalTrace(globalTraceName);
