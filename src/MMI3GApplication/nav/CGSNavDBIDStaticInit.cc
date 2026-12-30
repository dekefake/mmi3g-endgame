/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_sP_InTrace=0x08dc2f3c _GLOBAL__I_sP_InTrace=0x08dc2f20 _Z41__static_initialization_and_destruction_0ii=0x08dc2e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 sP_InTrace=0x09d0fa24 sP_OutTrace=0x09d0fa18 */
#include "CHBTraceInfo.h"

extern const char sP_InTraceName[] __asm__("s_09850ecc");
extern const char sP_OutTraceName[] __asm__("s_09850f08");

CHBTraceInfo sP_InTrace(sP_InTraceName);
CHBTraceInfo sP_OutTrace(sP_OutTraceName);
