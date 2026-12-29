/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_managementTrace=0x083eb3ec _GLOBAL__I_managementTrace=0x083eb3d0 _Z41__static_initialization_and_destruction_0ii=0x083eb36c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 managementTrace=0x09cdab1c */
#include "CHBTraceInfo.h"

extern const char managementTraceName[] __asm__("s_095003cc");

CHBTraceInfo managementTrace(managementTraceName);
