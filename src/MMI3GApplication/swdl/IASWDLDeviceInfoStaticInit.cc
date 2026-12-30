/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_addUpdateAmountTrace=0x086c51f8 _GLOBAL__I_addUpdateAmountTrace=0x086c51dc _Z41__static_initialization_and_destruction_0ii=0x086c5178 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 addUpdateAmountTrace=0x09ce5204 */
#include "CHBTraceInfo.h"

extern const char addUpdateAmountTraceName[] __asm__("s_095c6fd0");

CHBTraceInfo addUpdateAmountTrace(addUpdateAmountTraceName);
