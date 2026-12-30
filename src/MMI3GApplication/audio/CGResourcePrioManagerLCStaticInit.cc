/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_infoTrace=0x08388534 _GLOBAL__I_infoTrace=0x08388518 _Z41__static_initialization_and_destruction_0ii=0x083884b4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 infoTrace=0x09cd95f0 */
#include "CHBTraceInfo.h"

extern const char infoTraceName[] __asm__("s_094e48d4");

CHBTraceInfo infoTrace(infoTraceName);
