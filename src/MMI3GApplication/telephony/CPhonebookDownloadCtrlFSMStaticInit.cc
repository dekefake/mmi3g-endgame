/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_entryExitTrace=0x092218f8 _GLOBAL__I_entryExitTrace=0x092218dc _Z41__static_initialization_and_destruction_0ii=0x09221788 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 entryExitTrace=0x09d834f0 triggerTrace=0x09d834e4 */
#include "CHBTraceInfo.h"

extern const char entryExitTraceName[] __asm__("s_099e5894");
extern const char triggerTraceName[] __asm__("s_099e58e0");

CHBTraceInfo entryExitTrace(entryExitTraceName);
CHBTraceInfo triggerTrace(triggerTraceName);
