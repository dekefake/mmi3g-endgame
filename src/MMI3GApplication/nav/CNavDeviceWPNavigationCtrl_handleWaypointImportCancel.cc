/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
#include "CNavDeviceWPNavigationCtrl.h"

class CWaypointImportFunction {
public:
    int setImported(short count) __asm__("FUN_08e1062c");
    int setRejected(short count) __asm__("FUN_08e10684");
    int setTotal(short count) __asm__("FUN_08e106dc");
    int setResult(short result) __asm__("FUN_08e10734");
};

struct SWaypointFblock {
    char m_0[59444];
    CWaypointImportFunction m_import;
};

struct SWaypointProxy {
    int m_0[119];
    int m_handle[590];
    short m_2836;
    short m_imported;
    short m_rejected;
    short m_total;
    short m_result;
};

static inline SWaypointProxy *waypoints(CSNCNavWPNavigationProxy *proxy)
{
    return (SWaypointProxy *)proxy;
}

void CNavDeviceWPNavigationCtrl::handleWaypointImportCancel(const SNCUpdate &update)
{
    const int *handle = waypoints(m_proxy)->m_handle;
    CWaypointImportFunction *function = &((SWaypointFblock *)m_fblock)->m_import;
    function->setImported(waypoints(m_proxy)->m_imported);
    function->setRejected(waypoints(m_proxy)->m_rejected);
    function->setTotal(waypoints(m_proxy)->m_total);
    if (function->setResult(waypoints(m_proxy)->m_result))
        sendResponse(*(CNavFblockProperty *)function, *(const CMostHandle *)handle);
}
