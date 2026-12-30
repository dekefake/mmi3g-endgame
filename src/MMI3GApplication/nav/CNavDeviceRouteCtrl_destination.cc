/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19SNavTripDestinationC1ERKS_=0x081d2ab8 _ZN19SNavTripDestinationD1Ev=0x081d2acc */
#include "CNavDeviceRouteCtrl.h"

enum { STATE_VALID = 2 };

void CNavDeviceRouteCtrl::updateActiveRoute(const SNCUpdate &)
{
    CRouteCriteriaProperty &property = m_fblock->routeCriteria();
    int state = m_proxy->m_destinationState;
    SNavTripDestination destination(m_proxy->m_destination);
    if (state == STATE_VALID) {
        property.setRouteHandle(destination.m_routeHandle);
        property.setCriteria(destination.m_criteria);
        property.setDynamic(destination.m_isDynamic);
        if (property.setOptions(destination.m_options))
            property.send();
    }
}
