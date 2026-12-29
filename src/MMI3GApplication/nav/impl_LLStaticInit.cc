/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_lLTrace=0x0815b524 _GLOBAL__I_lLTrace=0x0815b508 _Z41__static_initialization_and_destruction_0ii=0x0815b4a4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 lLTrace=0x09a6dc2c */
#include "CHBTraceInfo.h"

extern const char lLTraceName[] __asm__("s_093ffafc");

CHBTraceInfo lLTrace(lLTraceName);
