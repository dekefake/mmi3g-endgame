/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _GLOBAL__D_drawForTempTileTrace=0x0927cc78 _GLOBAL__I_drawForTempTileTrace=0x0927cc5c _Z41__static_initialization_and_destruction_0ii=0x0927cb48 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CGMapStyleColorD1Ev=0x0926a286 _ZN15CGMapStyleGroupC1Ev=0x09336a00 _ZN15CGMapStyleRangeD1Ev=0x0926a294 defaultRouteStyle=0x09d857cc drawForTempTileTrace=0x09d8588c drawTempTrace=0x09d85874 toRelativeCG3DVector2DTrace=0x09d85880 unused=0x09d8586c */
#include "CGMapStyleGroup.h"
#include "CHBTraceInfo.h"

extern const char drawForTempTileTraceName[] __asm__("s_099fd47c");
extern const char toRelativeCG3DVector2DTraceName[] __asm__("s_099fd4b8");
extern const char drawTempTraceName[] __asm__("s_099fd4fc");

CHBTraceInfo drawForTempTileTrace(drawForTempTileTraceName);
CHBTraceInfo toRelativeCG3DVector2DTrace(toRelativeCG3DVector2DTraceName);
CHBTraceInfo drawTempTrace(drawTempTraceName);
CGMapStyleGroup defaultRouteStyle;
int unused[2];
