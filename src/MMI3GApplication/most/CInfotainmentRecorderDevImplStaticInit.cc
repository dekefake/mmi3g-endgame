/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_executeTrace=0x084e01f4 _GLOBAL__I_executeTrace=0x084e01d8 _Z41__static_initialization_and_destruction_0ii=0x084e0124 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c errormemoryTrace=0x09cdeb14 executeScope=0x09cdeb10 executeTrace=0x09cdeb20 */
#include "CHBTraceInfo.h"
#include "CHBTrace.h"

extern const char executeTraceName[] __asm__("s_0954105c");
extern const char errormemoryTraceName[] __asm__("s_09541088");

CHBTraceInfo executeTrace(executeTraceName);
CHBTraceInfo errormemoryTrace(errormemoryTraceName);
CHBTrace executeScope(&executeTrace);
