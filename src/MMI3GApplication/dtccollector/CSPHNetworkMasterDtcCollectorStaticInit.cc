/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_consturctorTrace=0x0888f098 _GLOBAL__I_consturctorTrace=0x0888f07c _Z41__static_initialization_and_destruction_0ii=0x0888efcc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 consturctorTrace=0x09cff9ac othersTrace=0x09cff994 processeventTrace=0x09cff9a0 */
#include "CHBTraceInfo.h"

extern const char consturctorTraceName[] __asm__("s_09686b94");
extern const char processeventTraceName[] __asm__("s_09686bf4");
extern const char othersTraceName[] __asm__("s_09686c54");

CHBTraceInfo consturctorTrace(consturctorTraceName);
CHBTraceInfo processeventTrace(processeventTraceName);
CHBTraceInfo othersTrace(othersTraceName);
