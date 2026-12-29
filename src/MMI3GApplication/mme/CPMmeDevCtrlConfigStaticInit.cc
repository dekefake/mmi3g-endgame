/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_ctorTrace=0x085fd70c _GLOBAL__I_ctorTrace=0x085fd6f0 _Z41__static_initialization_and_destruction_0ii=0x085fd640 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 ctorTrace=0x09ce2b9c */
#include "CHBTraceInfo.h"

extern const char ctorTraceName[] __asm__("s_0959bfec");

CHBTraceInfo ctorTrace(ctorTraceName);
