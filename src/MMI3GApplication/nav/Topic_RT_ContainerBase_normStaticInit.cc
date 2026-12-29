/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_normTrace=0x08d8812c _GLOBAL__I_normTrace=0x08d88110 _Z41__static_initialization_and_destruction_0ii=0x08d880ac _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 normTrace=0x09d0f740 */
#include "CHBTraceInfo.h"

extern const char normTraceName[] __asm__("s_09845d58");

CHBTraceInfo normTrace(normTraceName);
