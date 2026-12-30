/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_entryExitTrace=0x08357e8c _GLOBAL__I_entryExitTrace=0x08357e70 _Z41__static_initialization_and_destruction_0ii=0x08357de4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 entryExitTrace=0x09cd8ee4 triggerTrace=0x09cd8ed8 */
#include "CHBTraceInfo.h"

extern const char entryExitTraceName[] __asm__("s_09492508");
extern const char triggerTraceName[] __asm__("s_09492548");

CHBTraceInfo entryExitTrace(entryExitTraceName);
CHBTraceInfo triggerTrace(triggerTraceName);
