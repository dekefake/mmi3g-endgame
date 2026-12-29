/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMostHandle;
class CMostInfoListener;
class CNavDeviceWPNavigationCtrlData;

class CMostDeviceRegistry {
public:
    void removeListener(CMostInfoListener &listener) __asm__("FUN_0808ee78");
};

class CMostInfoListener {
public:
    int m_0;
};

class CNavDeviceWPNavigationCtrl {
public:
    void doOnConnected() __asm__("FUN_081c5c28");
    void onConnected() __asm__("FUN_081c5d98");
    void onDisconnected() __asm__("FUN_081c5dbc");
    void requestWaypointCount(const CMostHandle &handle) __asm__("FUN_081c5de0");

private:
    int m_0[32];
    CMostInfoListener m_128;
    int m_132[7];
    int m_160;
    CMostDeviceRegistry *m_164;
    CNavDeviceWPNavigationCtrlData *m_168;
};

class CNavDeviceWPNavigationCtrlData {
public:
    void requestWaypointCount(const CMostHandle &handle) __asm__("FUN_081dede8");
};

void CNavDeviceWPNavigationCtrl::onConnected()
{
    doOnConnected();
    m_160 = 1;
}

void CNavDeviceWPNavigationCtrl::onDisconnected()
{
    m_164->removeListener(m_128);
}

void CNavDeviceWPNavigationCtrl::requestWaypointCount(const CMostHandle &handle)
{
    m_168->requestWaypointCount(handle);
}
