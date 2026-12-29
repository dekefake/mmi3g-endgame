/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_sP_InTrace=0x08dc0144 _GLOBAL__I_sP_InTrace=0x08dc0128 _Z41__static_initialization_and_destruction_0ii=0x08dc009c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 sP_InTrace=0x09d0f9dc sP_OutTrace=0x09d0f9d0 */
#include "CHBTraceInfo.h"

extern const char sP_InTraceName[] __asm__("s_09850948");
extern const char sP_OutTraceName[] __asm__("s_09850988");

CHBTraceInfo sP_InTrace(sP_InTraceName);
CHBTraceInfo sP_OutTrace(sP_OutTraceName);
