/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_toRPMTrace=0x0838952c _GLOBAL__I_toRPMTrace=0x08389510 _Z41__static_initialization_and_destruction_0ii=0x083894ac _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 toRPMTrace=0x09cd9608 */
#include "CHBTraceInfo.h"

extern const char toRPMTraceName[] __asm__("s_094e5190");

CHBTraceInfo toRPMTrace(toRPMTraceName);
