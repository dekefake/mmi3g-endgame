/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_eZWTTrace=0x083a8758 _GLOBAL__I_eZWTTrace=0x083a873c _Z41__static_initialization_and_destruction_0ii=0x083a85f8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 eZWTTrace=0x09cd98f4 */
#include "CHBTraceInfo.h"

extern const char eZWTTraceName[] __asm__("s_094eb61c");

CHBTraceInfo eZWTTrace(eZWTTraceName);
