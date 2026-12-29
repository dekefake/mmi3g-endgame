/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_recalcMatricesAndWorldRectTrace=0x09336664 _GLOBAL__I_recalcMatricesAndWorldRectTrace=0x09336648 _Z41__static_initialization_and_destruction_0ii=0x093365bc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 checkLimitsTrace=0x09d8a838 recalcMatricesAndWorldRectTrace=0x09d8a844 */
#include "CHBTraceInfo.h"

extern const char recalcMatricesAndWorldRectTraceName[] __asm__("s_09a0f900");
extern const char checkLimitsTraceName[] __asm__("s_09a0f940");

CHBTraceInfo recalcMatricesAndWorldRectTrace(recalcMatricesAndWorldRectTraceName);
CHBTraceInfo checkLimitsTrace(checkLimitsTraceName);
