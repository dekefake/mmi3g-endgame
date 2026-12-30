/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_findPositionTrace=0x0929beec _GLOBAL__I_findPositionTrace=0x0929bed0 _Z41__static_initialization_and_destruction_0ii=0x0929bdfc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 drawTrace=0x09d85d84 findPositionTrace=0x09d85d90 printContentTrace=0x09d85d6c updatePositionTrace=0x09d85d78 */
#include "CHBTraceInfo.h"

extern const char findPositionTraceName[] __asm__("s_09a00918");
extern const char drawTraceName[] __asm__("s_09a00954");
extern const char updatePositionTraceName[] __asm__("s_09a00988");
extern const char printContentTraceName[] __asm__("s_09a009c8");

CHBTraceInfo findPositionTrace(findPositionTraceName);
CHBTraceInfo drawTrace(drawTraceName);
CHBTraceInfo updatePositionTrace(updatePositionTraceName);
CHBTraceInfo printContentTrace(printContentTraceName);
