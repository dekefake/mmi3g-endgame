/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_loadToVboTrace=0x0936aee4 _GLOBAL__I_loadToVboTrace=0x0936aec8 _Z41__static_initialization_and_destruction_0ii=0x0936ae64 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 loadToVboTrace=0x09d8c42c */
#include "CHBTraceInfo.h"

extern const char loadToVboTraceName[] __asm__("s_09a184d4");

CHBTraceInfo loadToVboTrace(loadToVboTraceName);
