/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _Znwj=0x0807e738 _ZN16CTmcRouteStorageC1Eii=0x080d61d0 _ZN17CTmcRadiusStorageC1Eii=0x080d62bc _ZN19CGTmcHasCoordFilterC1EP15CTmcStorageBaseS1_=0x080f9ae0 _ZN16CGTmcRouteFilterC1EP15CTmcStorageBaseS1_=0x080f99e8 */
#include "CGTmcFilters.h"

CTmcStorageBase *tmcCreateRouteFilter() __asm__("FUN_080f8e58");

CTmcStorageBase *tmcCreateRouteFilter()
{
    CTmcStorageBase *onRoute = new CTmcRouteStorage(0, 1);
    CTmcStorageBase *nearby = new CTmcRadiusStorage(1, 1);
    CTmcStorageBase *hasCoord = new CGTmcHasCoordFilter(nearby, 0);
    return new CGTmcRouteFilter(onRoute, hasCoord);
}
