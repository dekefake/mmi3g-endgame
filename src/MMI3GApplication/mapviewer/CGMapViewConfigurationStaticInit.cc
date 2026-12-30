/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08126a18 _GLOBAL__I_constructorTrace=0x081269fc _Z41__static_initialization_and_destruction_0ii=0x08126970 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09a6cdec createViewTrace=0x09a6cde0 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_093ec204");
extern const char createViewTraceName[] __asm__("s_093ec25c");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo createViewTrace(createViewTraceName);
