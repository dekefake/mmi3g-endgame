/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_shmTrace=0x089c62e8 _GLOBAL__I_shmTrace=0x089c62cc _Z41__static_initialization_and_destruction_0ii=0x089c6268 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 shmTrace=0x09d08c4c */
#include "CHBTraceInfo.h"

extern const char shmTraceName[] __asm__("s_0971d0ac");

CHBTraceInfo shmTrace(shmTraceName);
