/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_execSingleProcessTrace=0x08069fa0 _GLOBAL__I_execSingleProcessTrace=0x08069f84 _Z41__static_initialization_and_destruction_0ii=0x08069f20 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 execSingleProcessTrace=0x09a6af80 */
#include "CHBTraceInfo.h"

extern const char execSingleProcessTraceName[] __asm__("s_093d3f80");

CHBTraceInfo execSingleProcessTrace(execSingleProcessTraceName);
