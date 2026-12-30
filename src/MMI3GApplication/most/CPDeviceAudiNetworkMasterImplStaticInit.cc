/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_allTrace=0x09211b78 _GLOBAL__I_allTrace=0x09211b5c _Z41__static_initialization_and_destruction_0ii=0x09211af8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 allTrace=0x09d833c8 */
#include "CHBTraceInfo.h"

extern const char allTraceName[] __asm__("s_099e2b40");

CHBTraceInfo allTrace(allTraceName);
