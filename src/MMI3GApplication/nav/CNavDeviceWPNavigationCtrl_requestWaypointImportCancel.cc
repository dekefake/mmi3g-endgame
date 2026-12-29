/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CMostHandle;
class CSNCNavWPNavigationProxy;

class CNavDeviceWPNavigationCtrl {
public:
    void requestWaypointImportCancel(CMostHandle &mostHandle) __asm__("FUN_081c5df8");

    int m_pad[41];
    int m_value;
    CSNCNavWPNavigationProxy *m_navWPNavigationProxy;
};

class CSNCNavWPNavigationProxy {
public:
    void waypointDetail(CMostHandle &, const unsigned &, int, int) __asm__("FUN_081dee98");
};

unsigned handle(int) __asm__("FUN_08e0c67c");
int handle2(int) __asm__("FUN_08e0c698");
int handle3(int) __asm__("FUN_08e0c6b4");

void CNavDeviceWPNavigationCtrl::requestWaypointImportCancel(CMostHandle &mostHandle)
{
    int result = m_value + 51320;
    unsigned result2 = handle(result);
    int operationId = handle2(result);
    int text = handle3(result);
    m_navWPNavigationProxy->waypointDetail(mostHandle, result2, operationId, text);
}
