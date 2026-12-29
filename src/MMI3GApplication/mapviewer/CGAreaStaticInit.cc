/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_reduceTrace=0x09262520 _GLOBAL__I_reduceTrace=0x09262504 _Z41__static_initialization_and_destruction_0ii=0x092624a0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 reduceTrace=0x09d83884 */
#include "CHBTraceInfo.h"

extern const char reduceTraceName[] __asm__("s_099f90c8");

CHBTraceInfo reduceTrace(reduceTraceName);
