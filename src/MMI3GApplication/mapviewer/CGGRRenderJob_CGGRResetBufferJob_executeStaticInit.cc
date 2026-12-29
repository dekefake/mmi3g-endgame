/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_cGGRResetBufferJob_executeTrace=0x09327af4 _GLOBAL__I_cGGRResetBufferJob_executeTrace=0x09327ad8 _Z41__static_initialization_and_destruction_0ii=0x09327a28 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 cGGRResetBufferJob_executeTrace=0x09d8a73c */
#include "CHBTraceInfo.h"

extern const char cGGRResetBufferJob_executeTraceName[] __asm__("s_09a0ecb8");

CHBTraceInfo cGGRResetBufferJob_executeTrace(cGGRResetBufferJob_executeTraceName);
