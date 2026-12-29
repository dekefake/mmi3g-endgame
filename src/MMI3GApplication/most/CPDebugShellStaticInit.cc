/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_openTrace=0x08743930 _GLOBAL__I_openTrace=0x08743914 _Z41__static_initialization_and_destruction_0ii=0x087438b0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 openTrace=0x09cf6c6c */
#include "CHBTraceInfo.h"

extern const char openTraceName[] __asm__("s_095def18");

CHBTraceInfo openTrace(openTraceName);
