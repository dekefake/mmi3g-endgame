/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _GLOBAL__D_drawTempTrace=0x09271bc0 _GLOBAL__I_drawTempTrace=0x09271ba4 _Z41__static_initialization_and_destruction_0ii=0x09271ab4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CGMapStyleColorD1Ev=0x0926a286 _ZN15CGMapStyleGroupC1Ev=0x09336a00 _ZN15CGMapStyleRangeD1Ev=0x0926a294 defaultTrailStyle=0x09d855a4 drawTempTrace=0x09d85658 toRelativeCG3DVector2DTrace=0x09d8564c unused=0x09d85644 */
#include "CGMapStyleGroup.h"
#include "CHBTraceInfo.h"

extern const char drawTempTraceName[] __asm__("s_099fc2a4");
extern const char toRelativeCG3DVector2DTraceName[] __asm__("s_099fc2d8");

CHBTraceInfo drawTempTrace(drawTempTraceName);
CHBTraceInfo toRelativeCG3DVector2DTrace(toRelativeCG3DVector2DTraceName);
CGMapStyleGroup defaultTrailStyle;
int unused[2];
