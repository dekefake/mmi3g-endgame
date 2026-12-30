/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_removeValueTrace=0x080fa568 _GLOBAL__I_removeValueTrace=0x080fa54c _Z41__static_initialization_and_destruction_0ii=0x080fa4c0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 removeValueTrace=0x09a6cb60 sortTrace=0x09a6cb54 */
#include "CHBTraceInfo.h"

extern const char removeValueTraceName[] __asm__("s_093e7aa8");
extern const char sortTraceName[] __asm__("s_093e7ae0");

CHBTraceInfo removeValueTrace(removeValueTraceName);
CHBTraceInfo sortTrace(sortTraceName);
