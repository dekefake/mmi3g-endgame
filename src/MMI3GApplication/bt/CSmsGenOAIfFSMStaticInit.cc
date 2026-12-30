/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_entryExitTrace=0x08976340 _GLOBAL__I_entryExitTrace=0x08976324 _Z41__static_initialization_and_destruction_0ii=0x089761d0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 entryExitTrace=0x09d05fb0 triggerTrace=0x09d05fa4 */
#include "CHBTraceInfo.h"

extern const char entryExitTraceName[] __asm__("s_096f22d8");
extern const char triggerTraceName[] __asm__("s_096f231c");

CHBTraceInfo entryExitTrace(entryExitTraceName);
CHBTraceInfo triggerTrace(triggerTraceName);
