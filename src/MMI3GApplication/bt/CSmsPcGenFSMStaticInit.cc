/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_entryExitTrace=0x0897a458 _GLOBAL__I_entryExitTrace=0x0897a43c _Z41__static_initialization_and_destruction_0ii=0x0897a2e8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 entryExitTrace=0x09d05fcc triggerTrace=0x09d05fc0 */
#include "CHBTraceInfo.h"

extern const char entryExitTraceName[] __asm__("s_096f2f6c");
extern const char triggerTraceName[] __asm__("s_096f2fac");

CHBTraceInfo entryExitTrace(entryExitTraceName);
CHBTraceInfo triggerTrace(triggerTraceName);
