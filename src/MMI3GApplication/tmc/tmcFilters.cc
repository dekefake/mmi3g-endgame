/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN16CGTmcRouteFilterD1Ev=0x080f9a0c _ZN16CGTmcRouteFilterD0Ev=0x080f9a2c _ZTV16CGTmcRouteFilter=0x093e7858 _ZN19CGTmcHasCoordFilterD1Ev=0x080f9b04 _ZN19CGTmcHasCoordFilterD0Ev=0x080f9b24 _ZTV19CGTmcHasCoordFilter=0x093e78f4 _ZN29CGTmcSdarsNoFreeFlowingFilterD1Ev=0x08d63c04 _ZN29CGTmcSdarsNoFreeFlowingFilterD0Ev=0x08d63c24 _ZTV29CGTmcSdarsNoFreeFlowingFilter=0x0983c7d0 _ZN24CGTmcSdarsIncidentFilterD1Ev=0x08d63d54 _ZN24CGTmcSdarsIncidentFilterD0Ev=0x08d63d74 _ZTV24CGTmcSdarsIncidentFilter=0x0983c894 _ZN28CGTmcRejectedEventCodeFilterD1Ev=0x08d63ec0 _ZN28CGTmcRejectedEventCodeFilterD0Ev=0x08d63e88 _ZTV28CGTmcRejectedEventCodeFilter=0x0983c938 _ZN26CGTmcIsExtremeUrgentFilterD1Ev=0x08d64118 _ZN26CGTmcIsExtremeUrgentFilterD0Ev=0x08d64138 _ZTV26CGTmcIsExtremeUrgentFilter=0x0983ca08 _ZN17CGTmcIsAreaFilterD1Ev=0x08d64210 _ZN17CGTmcIsAreaFilterD0Ev=0x08d64230 _ZTV17CGTmcIsAreaFilter=0x0983caac _ZN18CGTmcCountryFilterD1Ev=0x08d64314 _ZN18CGTmcCountryFilterD0Ev=0x08d64334 _ZTV18CGTmcCountryFilter=0x0983cb48 _ZN16CGTmcClassFilterD1Ev=0x08d6440c _ZN16CGTmcClassFilterD0Ev=0x08d6442c _ZTV16CGTmcClassFilter=0x0983cbf0 _ZN11CGTmcFilterD2Ev=0x080f9c84 _ZN17CTmcEventCodeListD1Ev=0x080dd418 */
#include "tmcFilters.h"

CGTmcRouteFilter::~CGTmcRouteFilter()
{
}

CGTmcHasCoordFilter::~CGTmcHasCoordFilter()
{
}

CGTmcSdarsNoFreeFlowingFilter::~CGTmcSdarsNoFreeFlowingFilter()
{
}

CGTmcSdarsIncidentFilter::~CGTmcSdarsIncidentFilter()
{
}

CGTmcRejectedEventCodeFilter::~CGTmcRejectedEventCodeFilter()
{
}

CGTmcIsExtremeUrgentFilter::~CGTmcIsExtremeUrgentFilter()
{
}

CGTmcIsAreaFilter::~CGTmcIsAreaFilter()
{
}

CGTmcCountryFilter::~CGTmcCountryFilter()
{
}

CGTmcClassFilter::~CGTmcClassFilter()
{
}
