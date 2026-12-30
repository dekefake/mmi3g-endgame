/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_eTCTrace=0x08d9f408 _GLOBAL__I_eTCTrace=0x08d9f3ec _Z41__static_initialization_and_destruction_0ii=0x08d9f388 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 eTCTrace=0x09d0f83c */
#include "CHBTraceInfo.h"

extern const char eTCTraceName[] __asm__("s_0984bec0");

CHBTraceInfo eTCTrace(eTCTraceName);
