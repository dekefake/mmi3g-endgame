/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_audiomgmtTrace=0x08426ae4 _GLOBAL__I_audiomgmtTrace=0x08426ac8 _Z41__static_initialization_and_destruction_0ii=0x08426a64 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 audiomgmtTrace=0x09cdb93c */
#include "CHBTraceInfo.h"

extern const char audiomgmtTraceName[] __asm__("s_09510064");

CHBTraceInfo audiomgmtTrace(audiomgmtTraceName);
