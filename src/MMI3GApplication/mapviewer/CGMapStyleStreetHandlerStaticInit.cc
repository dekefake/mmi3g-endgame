/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_getStreetStyleTrace=0x092693a0 _GLOBAL__I_getStreetStyleTrace=0x09269384 _Z41__static_initialization_and_destruction_0ii=0x09269320 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 getStreetStyleTrace=0x09d83c44 */
#include "CHBTraceInfo.h"

extern const char getStreetStyleTraceName[] __asm__("s_099fadb8");

CHBTraceInfo getStreetStyleTrace(getStreetStyleTraceName);
