/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_startupErrorTrace=0x0806b570 _GLOBAL__I_startupErrorTrace=0x0806b554 _Z41__static_initialization_and_destruction_0ii=0x0806b4f0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 startupErrorTrace=0x09a6b16c */
#include "CHBTraceInfo.h"

extern const char startupErrorTraceName[] __asm__("s_093d4438");

CHBTraceInfo startupErrorTrace(startupErrorTraceName);
