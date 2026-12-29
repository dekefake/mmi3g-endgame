/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_dBTrace=0x08d78704 _GLOBAL__I_dBTrace=0x08d786e8 _Z41__static_initialization_and_destruction_0ii=0x08d78684 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 dBTrace=0x09d0f51c */
#include "CHBTraceInfo.h"

extern const char dBTraceName[] __asm__("s_09840d70");

CHBTraceInfo dBTrace(dBTraceName);
