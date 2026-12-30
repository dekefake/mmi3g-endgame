/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CNavDeviceWPNavigationCtrl.h"

struct SWaypointFblock {
    char m_0[52296];
    char m_delete[8592];
    char m_exportCancel[4];
};

struct SWaypointProxy {
    int m_0[119];
    int m_handle[1];
};

void CNavDeviceWPNavigationCtrl::handleWaypointDelete(const SNCUpdate &)
{
    SWaypointProxy *proxy = (SWaypointProxy *)m_proxy;
    sendResponse(*(CNavFblockProperty *)((SWaypointFblock *)m_fblock)->m_delete, *(const CMostHandle *)proxy->m_handle);
    proxy = 0;
}

void CNavDeviceWPNavigationCtrl::handleWaypointExportCancel(const SNCUpdate &)
{
    SWaypointProxy *proxy = (SWaypointProxy *)m_proxy;
    sendResponse(*(CNavFblockProperty *)((SWaypointFblock *)m_fblock)->m_exportCancel, *(const CMostHandle *)proxy->m_handle);
    proxy = 0;
}
