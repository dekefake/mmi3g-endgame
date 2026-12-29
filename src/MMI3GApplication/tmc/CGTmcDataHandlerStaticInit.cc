/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_inTrace=0x080deb7c _GLOBAL__I_inTrace=0x080deb60 _Z41__static_initialization_and_destruction_0ii=0x080dea24 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 cGTmcDataHandler_constructorTrace=0x09a6c820 inTrace=0x09a6c85c outTrace=0x09a6c850 timeCalcTrace=0x09a6c844 timeCalcTrace2=0x09a6c838 useCountTrace=0x09a6c82c */
#include "CHBTraceInfo.h"

extern const char inTraceName[] __asm__("s_093e3a2c");
extern const char outTraceName[] __asm__("s_093e3a6c");
extern const char timeCalcTraceName[] __asm__("s_093e3aac");
extern const char timeCalcTraceName2[] __asm__("s_093e3af0");
extern const char useCountTraceName[] __asm__("s_093e3b30");
extern const char cGTmcDataHandler_constructorTraceName[] __asm__("s_093e3b70");

CHBTraceInfo inTrace(inTraceName);
CHBTraceInfo outTrace(outTraceName);
CHBTraceInfo timeCalcTrace(timeCalcTraceName);
CHBTraceInfo timeCalcTrace2(timeCalcTraceName2);
CHBTraceInfo useCountTrace(useCountTraceName);
CHBTraceInfo cGTmcDataHandler_constructorTrace(cGTmcDataHandler_constructorTraceName);
