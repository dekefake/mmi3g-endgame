/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_setSystemStateTrace=0x086d7b50 _GLOBAL__I_setSystemStateTrace=0x086d7b34 _Z41__static_initialization_and_destruction_0ii=0x086d7aa8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 generateCriticalUnlockTrace=0x09ce56d0 setSystemStateTrace=0x09ce56dc */
#include "CHBTraceInfo.h"

extern const char setSystemStateTraceName[] __asm__("s_095cbc90");
extern const char generateCriticalUnlockTraceName[] __asm__("s_095cbcd4");

CHBTraceInfo setSystemStateTrace(setSystemStateTraceName);
CHBTraceInfo generateCriticalUnlockTrace(generateCriticalUnlockTraceName);
