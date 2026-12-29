/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_aDRTrace=0x0815178c _GLOBAL__I_aDRTrace=0x08151770 _Z41__static_initialization_and_destruction_0ii=0x0815170c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 aDRTrace=0x09a6db4c */
#include "CHBTraceInfo.h"

extern const char aDRTraceName[] __asm__("s_093fda04");

CHBTraceInfo aDRTrace(aDRTraceName);
