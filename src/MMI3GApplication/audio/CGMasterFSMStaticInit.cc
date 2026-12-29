/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_entryExitTrace=0x083592d8 _GLOBAL__I_entryExitTrace=0x083592bc _Z41__static_initialization_and_destruction_0ii=0x08359230 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 entryExitTrace=0x09cd8efc triggerTrace=0x09cd8ef0 */
#include "CHBTraceInfo.h"

extern const char entryExitTraceName[] __asm__("s_094928a4");
extern const char triggerTraceName[] __asm__("s_094928dc");

CHBTraceInfo entryExitTrace(entryExitTraceName);
CHBTraceInfo triggerTrace(triggerTraceName);
