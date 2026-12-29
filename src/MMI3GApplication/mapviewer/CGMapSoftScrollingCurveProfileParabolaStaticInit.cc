/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_getOffsetTrace=0x0935f9f0 _GLOBAL__I_getOffsetTrace=0x0935f9d4 _Z41__static_initialization_and_destruction_0ii=0x0935f970 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 getOffsetTrace=0x09d8be28 */
#include "CHBTraceInfo.h"

extern const char getOffsetTraceName[] __asm__("s_09a17280");

CHBTraceInfo getOffsetTrace(getOffsetTraceName);
