/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_entryExitTrace=0x0834d9c4 _GLOBAL__I_entryExitTrace=0x0834d9a8 _Z41__static_initialization_and_destruction_0ii=0x0834d91c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 entryExitTrace=0x09cd8e64 triggerTrace=0x09cd8e58 */
#include "CHBTraceInfo.h"

extern const char entryExitTraceName[] __asm__("s_09490b90");
extern const char triggerTraceName[] __asm__("s_09490bcc");

CHBTraceInfo entryExitTrace(entryExitTraceName);
CHBTraceInfo triggerTrace(triggerTraceName);
