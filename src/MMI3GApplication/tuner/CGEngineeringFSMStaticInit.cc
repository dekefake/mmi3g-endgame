/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_entryExitTrace=0x08351a38 _GLOBAL__I_entryExitTrace=0x08351a1c _Z41__static_initialization_and_destruction_0ii=0x083518c8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 entryExitTrace=0x09cd8e7c triggerTrace=0x09cd8e70 */
#include "CHBTraceInfo.h"

extern const char entryExitTraceName[] __asm__("s_0949142c");
extern const char triggerTraceName[] __asm__("s_0949146c");

CHBTraceInfo entryExitTrace(entryExitTraceName);
CHBTraceInfo triggerTrace(triggerTraceName);
