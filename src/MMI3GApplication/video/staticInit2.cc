/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_executeTrace=0x08430be0 _GLOBAL__I_executeTrace=0x08430bc4 _Z41__static_initialization_and_destruction_0ii=0x08430a4c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 destructorTrace=0x09cdbf6c executeTrace=0x09cdbf84 initTrace=0x09cdbf78 */
#include "CHBTraceInfo.h"

extern const char executeTraceName[] __asm__("s_0951444c");
extern const char initTraceName[] __asm__("s_0951449c");
extern const char destructorTraceName[] __asm__("s_095144e8");

CHBTraceInfo executeTrace(executeTraceName);
CHBTraceInfo initTrace(initTraceName);
CHBTraceInfo destructorTrace(destructorTraceName);
