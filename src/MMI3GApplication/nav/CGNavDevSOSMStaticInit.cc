/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_sOTrace=0x08d92d94 _GLOBAL__I_sOTrace=0x08d92d78 _Z41__static_initialization_and_destruction_0ii=0x08d92d14 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 sOTrace=0x09d0f7dc */
#include "CHBTraceInfo.h"

extern const char sOTraceName[] __asm__("s_09849478");

CHBTraceInfo sOTrace(sOTraceName);
