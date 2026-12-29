/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_readFromStreamTrace=0x081b076c _GLOBAL__I_readFromStreamTrace=0x081b0750 _Z41__static_initialization_and_destruction_0ii=0x081b06ec _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 readFromStreamTrace=0x09a75d9c */
#include "CHBTraceInfo.h"

extern const char readFromStreamTraceName[] __asm__("s_09409224");

CHBTraceInfo readFromStreamTrace(readFromStreamTraceName);
