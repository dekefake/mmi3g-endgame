/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_processMOSTMessageTrace=0x08c6fa44 _GLOBAL__I_processMOSTMessageTrace=0x08c6fa28 _Z41__static_initialization_and_destruction_0ii=0x08c6f9c4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 processMOSTMessageTrace=0x09d0ab7c */
#include "CHBTraceInfo.h"

extern const char processMOSTMessageTraceName[] __asm__("s_09804d34");

CHBTraceInfo processMOSTMessageTrace(processMOSTMessageTraceName);
