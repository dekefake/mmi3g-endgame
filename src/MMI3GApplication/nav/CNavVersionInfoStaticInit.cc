/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_createElementTrace=0x08e317d8 _GLOBAL__I_createElementTrace=0x08e317bc _Z41__static_initialization_and_destruction_0ii=0x08e31758 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 createElementTrace=0x09d10f70 */
#include "CHBTraceInfo.h"

extern const char createElementTraceName[] __asm__("s_09868ba8");

CHBTraceInfo createElementTrace(createElementTraceName);
