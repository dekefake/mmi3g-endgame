/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_sP_InTrace=0x08dbef8c _GLOBAL__I_sP_InTrace=0x08dbef70 _Z41__static_initialization_and_destruction_0ii=0x08dbe8ec _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 sP_InTrace=0x09d0f9c4 sP_OutTrace=0x09d0f9b8 */
#include "CHBTraceInfo.h"

extern const char sP_InTraceName[] __asm__("s_09850644");
extern const char sP_OutTraceName[] __asm__("s_09850680");

CHBTraceInfo sP_InTrace(sP_InTraceName);
CHBTraceInfo sP_OutTrace(sP_OutTraceName);
