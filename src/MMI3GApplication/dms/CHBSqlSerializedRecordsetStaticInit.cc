/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_serializeTrace=0x083234ec _GLOBAL__I_serializeTrace=0x083234d0 _Z41__static_initialization_and_destruction_0ii=0x0832346c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 serializeTrace=0x09cd8bf8 */
#include "CHBTraceInfo.h"

extern const char serializeTraceName[] __asm__("s_09488ac8");

CHBTraceInfo serializeTrace(serializeTraceName);
