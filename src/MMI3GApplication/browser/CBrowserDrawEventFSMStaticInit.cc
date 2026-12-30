/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_entryExitTrace=0x083be214 _GLOBAL__I_entryExitTrace=0x083be1f8 _Z41__static_initialization_and_destruction_0ii=0x083be16c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 entryExitTrace=0x09cd9a38 triggerTrace=0x09cd9a2c */
#include "CHBTraceInfo.h"

extern const char entryExitTraceName[] __asm__("s_094f15b8");
extern const char triggerTraceName[] __asm__("s_094f1604");

CHBTraceInfo entryExitTrace(entryExitTraceName);
CHBTraceInfo triggerTrace(triggerTraceName);
