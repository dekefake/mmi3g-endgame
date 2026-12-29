/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_mVTrace=0x0815d14c _GLOBAL__I_mVTrace=0x0815d130 _Z41__static_initialization_and_destruction_0ii=0x0815d0cc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 mVTrace=0x09a6dc38 */
#include "CHBTraceInfo.h"

extern const char mVTraceName[] __asm__("s_093ffefc");

CHBTraceInfo mVTrace(mVTraceName);
