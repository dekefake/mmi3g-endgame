/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_sOTrace=0x08136ac4 _GLOBAL__I_sOTrace=0x08136aa8 _Z41__static_initialization_and_destruction_0ii=0x08136a44 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 sOTrace=0x09a6dad4 */
#include "CHBTraceInfo.h"

extern const char sOTraceName[] __asm__("s_093f3768");

CHBTraceInfo sOTrace(sOTraceName);
