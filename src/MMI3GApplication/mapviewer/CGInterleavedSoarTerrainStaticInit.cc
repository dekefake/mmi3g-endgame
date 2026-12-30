/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_fillArrayTrace=0x09355d34 _GLOBAL__I_fillArrayTrace=0x09355d18 _Z41__static_initialization_and_destruction_0ii=0x09355c8c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 fillArrayTrace=0x09d8adf4 getErrorTrace=0x09d8ade8 */
#include "CHBTraceInfo.h"

extern const char fillArrayTraceName[] __asm__("s_09a14dfc");
extern const char getErrorTraceName[] __asm__("s_09a14e38");

CHBTraceInfo fillArrayTrace(fillArrayTraceName);
CHBTraceInfo getErrorTrace(getErrorTraceName);
