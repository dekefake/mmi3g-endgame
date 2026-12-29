/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_eTCTrace=0x08150b70 _GLOBAL__I_eTCTrace=0x08150b54 _Z41__static_initialization_and_destruction_0ii=0x08150a50 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 eTCTrace=0x09a6db40 */
#include "CHBTraceInfo.h"

extern const char eTCTraceName[] __asm__("s_093fd424");

CHBTraceInfo eTCTrace(eTCTraceName);
