/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_profileTrace=0x08324134 _GLOBAL__I_profileTrace=0x08324118 _Z41__static_initialization_and_destruction_0ii=0x083240b4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 profileTrace=0x09cd8c04 */
#include "CHBTraceInfo.h"

extern const char profileTraceName[] __asm__("s_09488c28");

CHBTraceInfo profileTrace(profileTraceName);
