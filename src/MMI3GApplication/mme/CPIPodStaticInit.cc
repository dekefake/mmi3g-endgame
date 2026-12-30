/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_executeTrace=0x085e60f0 _GLOBAL__I_executeTrace=0x085e60d4 _Z41__static_initialization_and_destruction_0ii=0x085e6038 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 executeTrace=0x09ce1f70 */
#include "CHBTraceInfo.h"

extern const char executeTraceName[] __asm__("s_09595080");

CHBTraceInfo executeTrace(executeTraceName);
