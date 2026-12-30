/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_executeTrace=0x092f00a0 _GLOBAL__I_executeTrace=0x092f0084 _Z41__static_initialization_and_destruction_0ii=0x092effd4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 executeTrace=0x09d89d28 */
#include "CHBTraceInfo.h"

extern const char executeTraceName[] __asm__("s_09a0a1ec");

CHBTraceInfo executeTrace(executeTraceName);
