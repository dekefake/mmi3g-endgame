/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_allocateTrace=0x08d0d49c _GLOBAL__I_allocateTrace=0x08d0d480 _Z41__static_initialization_and_destruction_0ii=0x08d0d41c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 allocateTrace=0x09d0ca78 */
#include "CHBTraceInfo.h"

extern const char allocateTraceName[] __asm__("s_0982fd0c");

CHBTraceInfo allocateTrace(allocateTraceName);
