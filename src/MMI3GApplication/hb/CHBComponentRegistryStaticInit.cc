/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_findComponentAddressTrace=0x0806e614 _GLOBAL__I_findComponentAddressTrace=0x0806e5f8 _Z41__static_initialization_and_destruction_0ii=0x0806e594 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 findComponentAddressTrace=0x09a6b1b0 */
#include "CHBTraceInfo.h"

extern const char findComponentAddressTraceName[] __asm__("s_093d4a00");

CHBTraceInfo findComponentAddressTrace(findComponentAddressTraceName);
