/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_initTrace=0x0929e994 _GLOBAL__I_initTrace=0x0929e978 _Z41__static_initialization_and_destruction_0ii=0x0929e8a4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 findPositionTrace=0x09d85e7c initTrace=0x09d85e94 printContentTrace=0x09d85e70 updatePositionTrace=0x09d85e88 */
#include "CHBTraceInfo.h"

extern const char initTraceName[] __asm__("s_09a00ca8");
extern const char updatePositionTraceName[] __asm__("s_09a00cd4");
extern const char findPositionTraceName[] __asm__("s_09a00d0c");
extern const char printContentTraceName[] __asm__("s_09a00d40");

CHBTraceInfo initTrace(initTraceName);
CHBTraceInfo updatePositionTrace(updatePositionTraceName);
CHBTraceInfo findPositionTrace(findPositionTraceName);
CHBTraceInfo printContentTrace(printContentTraceName);
