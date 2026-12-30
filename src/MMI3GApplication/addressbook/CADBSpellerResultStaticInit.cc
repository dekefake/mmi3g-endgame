/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_dumpTrace=0x0888a208 _GLOBAL__I_dumpTrace=0x0888a1ec _Z41__static_initialization_and_destruction_0ii=0x0888a188 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 dumpTrace=0x09cff868 */
#include "CHBTraceInfo.h"

extern const char dumpTraceName[] __asm__("s_09685068");

CHBTraceInfo dumpTrace(dumpTraceName);
