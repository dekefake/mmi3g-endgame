/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_entryExitTrace=0x08973a40 _GLOBAL__I_entryExitTrace=0x08973a24 _Z41__static_initialization_and_destruction_0ii=0x089738d0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 entryExitTrace=0x09d05f94 triggerTrace=0x09d05f88 */
#include "CHBTraceInfo.h"

extern const char entryExitTraceName[] __asm__("s_096f1bbc");
extern const char triggerTraceName[] __asm__("s_096f1bf4");

CHBTraceInfo entryExitTrace(entryExitTraceName);
CHBTraceInfo triggerTrace(triggerTraceName);
