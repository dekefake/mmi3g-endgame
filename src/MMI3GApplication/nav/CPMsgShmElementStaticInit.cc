/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_dumpMessageTrace=0x085bd18c _GLOBAL__I_dumpMessageTrace=0x085bd170 _Z41__static_initialization_and_destruction_0ii=0x085bd10c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 dumpMessageTrace=0x09ce169c */
#include "CHBTraceInfo.h"

extern const char dumpMessageTraceName[] __asm__("s_0957c260");

CHBTraceInfo dumpMessageTrace(dumpMessageTraceName);
