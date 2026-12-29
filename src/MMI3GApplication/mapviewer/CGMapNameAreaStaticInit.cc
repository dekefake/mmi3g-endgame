/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_drawTrace=0x0929fae0 _GLOBAL__I_drawTrace=0x0929fac4 _Z41__static_initialization_and_destruction_0ii=0x0929fa14 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 drawTrace=0x09d85eb8 findPositionTrace=0x09d85eac updatePositionTrace=0x09d85ea0 */
#include "CHBTraceInfo.h"

extern const char drawTraceName[] __asm__("s_09a00dec");
extern const char findPositionTraceName[] __asm__("s_09a00e18");
extern const char updatePositionTraceName[] __asm__("s_09a00e4c");

CHBTraceInfo drawTrace(drawTraceName);
CHBTraceInfo findPositionTrace(findPositionTraceName);
CHBTraceInfo updatePositionTrace(updatePositionTraceName);
