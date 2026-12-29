/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
#include "CNavDeviceWPNavigationCtrl.h"

int storeWaypoint(void *function, int waypoint) __asm__("FUN_08e0c6d0");

struct SWaypointFblock {
    char m_0[51320];
    int m_store;
};

struct SWaypointProxy {
    int m_0[119];
    int m_handle[296];
    int m_storedWaypoint;
};

void CNavDeviceWPNavigationCtrl::handleWaypointStore(const SNCUpdate &update)
{
    SWaypointProxy *proxy = (SWaypointProxy *)m_proxy;
    int *handle = proxy->m_handle;
    int *function = &((SWaypointFblock *)m_fblock)->m_store;
    if (storeWaypoint(function, proxy->m_storedWaypoint))
        sendResponse(*(CNavFblockProperty *)function, *(const CMostHandle *)handle);
}
