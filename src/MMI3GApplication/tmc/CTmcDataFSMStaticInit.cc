/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_entryExitTrace=0x080e8a48 _GLOBAL__I_entryExitTrace=0x080e8a2c _Z41__static_initialization_and_destruction_0ii=0x080e88d8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 entryExitTrace=0x09a6c968 triggerTrace=0x09a6c95c */
#include "CHBTraceInfo.h"

extern const char entryExitTraceName[] __asm__("s_093e59a0");
extern const char triggerTraceName[] __asm__("s_093e59d8");

CHBTraceInfo entryExitTrace(entryExitTraceName);
CHBTraceInfo triggerTrace(triggerTraceName);
