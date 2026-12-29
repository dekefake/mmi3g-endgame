/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _Z10hbListCopyI15CGMapRouteRangeEvPT_PKS1_i=0x081126c4 _ZN7CHBListI15CGMapRouteRangeE7reserveEi=0x08112740 _ZN15CGMapRouteRangeC1Ev=0x08d65de4 _ZdaPv=0x0807e79c _Znaj=0x0807e760 */
#include "CGMapViewerApp.h"

template <> void hbListCopy(CGMapRouteRange *dst, const CGMapRouteRange *src, int n);

template void CHBList<CGMapRouteRange>::reserve(int n);
