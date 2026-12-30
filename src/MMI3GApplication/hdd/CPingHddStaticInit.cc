/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_checkReadTrace=0x085e4d7c _GLOBAL__I_checkReadTrace=0x085e4d60 _Z41__static_initialization_and_destruction_0ii=0x085e4cfc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 checkReadTrace=0x09ce1ee8 */
#include "CHBTraceInfo.h"

extern const char checkReadTraceName[] __asm__("s_095948f8");

CHBTraceInfo checkReadTrace(checkReadTraceName);
