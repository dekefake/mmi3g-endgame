/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_findPositionTrace=0x09298ffc _GLOBAL__I_findPositionTrace=0x09298fe0 _Z41__static_initialization_and_destruction_0ii=0x09298dd4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 calculateBoundaryFor3dTrace=0x09d85c50 drawTrace=0x09d85c44 findDisplayParallelPositionTrace=0x09d85c08 findHorizontalPositionTrace=0x09d85bfc findPosition3dTrace=0x09d85c20 findPositionForSegmentTrace=0x09d85c5c findPositionTrace=0x09d85c68 isPositionInsideTrace=0x09d85c14 printContentTrace=0x09d85bf0 removeInvisibleNamesTrace=0x09d85c2c updatePositionTrace=0x09d85c38 */
#include "CHBTraceInfo.h"

extern const char findPositionTraceName[] __asm__("s_09a00304");
extern const char findPositionForSegmentTraceName[] __asm__("s_09a00338");
extern const char calculateBoundaryFor3dTraceName[] __asm__("s_09a00378");
extern const char drawTraceName[] __asm__("s_09a003b8");
extern const char updatePositionTraceName[] __asm__("s_09a003e4");
extern const char removeInvisibleNamesTraceName[] __asm__("s_09a0041c");
extern const char findPosition3dTraceName[] __asm__("s_09a00458");
extern const char isPositionInsideTraceName[] __asm__("s_09a00490");
extern const char findDisplayParallelPositionTraceName[] __asm__("s_09a004c8");
extern const char findHorizontalPositionTraceName[] __asm__("s_09a0050c");
extern const char printContentTraceName[] __asm__("s_09a0054c");

CHBTraceInfo findPositionTrace(findPositionTraceName);
CHBTraceInfo findPositionForSegmentTrace(findPositionForSegmentTraceName);
CHBTraceInfo calculateBoundaryFor3dTrace(calculateBoundaryFor3dTraceName);
CHBTraceInfo drawTrace(drawTraceName);
CHBTraceInfo updatePositionTrace(updatePositionTraceName);
CHBTraceInfo removeInvisibleNamesTrace(removeInvisibleNamesTraceName);
CHBTraceInfo findPosition3dTrace(findPosition3dTraceName);
CHBTraceInfo isPositionInsideTrace(isPositionInsideTraceName);
CHBTraceInfo findDisplayParallelPositionTrace(findDisplayParallelPositionTraceName);
CHBTraceInfo findHorizontalPositionTrace(findHorizontalPositionTraceName);
CHBTraceInfo printContentTrace(printContentTraceName);
