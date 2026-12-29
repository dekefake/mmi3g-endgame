/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_executeTrace=0x09328ae8 _GLOBAL__I_executeTrace=0x09328acc _Z41__static_initialization_and_destruction_0ii=0x09328a1c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 executeTrace=0x09d8a79c */
#include "CHBTraceInfo.h"

extern const char executeTraceName[] __asm__("s_09a0f02c");

CHBTraceInfo executeTrace(executeTraceName);
