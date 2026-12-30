/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_entryExitTrace=0x085aa240 _GLOBAL__I_entryExitTrace=0x085aa224 _Z41__static_initialization_and_destruction_0ii=0x085aa198 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 entryExitTrace=0x09ce14cc triggerTrace=0x09ce14c0 */
#include "CHBTraceInfo.h"

extern const char entryExitTraceName[] __asm__("s_0957a220");
extern const char triggerTraceName[] __asm__("s_0957a260");

CHBTraceInfo entryExitTrace(entryExitTraceName);
CHBTraceInfo triggerTrace(triggerTraceName);
