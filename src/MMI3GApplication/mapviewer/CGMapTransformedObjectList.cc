/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN7CHBListI22CGMapTransformedObjectE6removeEii=0x0811efac */
#include "CGMapViewerApp.h"
#include "CGMapPosInfoCollector.h"

template void CHBList<CGMapTransformedObject>::remove(int first, int last);
