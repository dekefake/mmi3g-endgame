/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_fromRPMTrace=0x08388c18 _GLOBAL__I_fromRPMTrace=0x08388bfc _Z41__static_initialization_and_destruction_0ii=0x08388b98 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 fromRPMTrace=0x09cd95fc */
#include "CHBTraceInfo.h"

extern const char fromRPMTraceName[] __asm__("s_094e4e18");

CHBTraceInfo fromRPMTrace(fromRPMTraceName);
