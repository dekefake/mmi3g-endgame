/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_finalizeTargetString=0x08640e28 _GLOBAL__I_finalizeTargetString=0x08640e0c _Z41__static_initialization_and_destruction_0ii=0x08640da8 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 finalizeTargetString=0x09ce361c */
#include "CHBString.h"

extern const char finalizeTargetText[] __asm__("s_095b0838");

CHBString finalizeTargetString(finalizeTargetText);
