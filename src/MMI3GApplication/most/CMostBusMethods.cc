/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMostDeviceMap {
public:
    static CMostDeviceMap *instance() __asm__("FUN_08182a58");

    int m_0;
};

class CMostBus {
public:
    static CMostBus *instance() __asm__("FUN_08182aa8");

    int m_0;
};

class CGMostProxyManager {
public:
    static CGMostProxyManager &instance() __asm__("FUN_08063e00");

    int m_0[9];
    CMostBus m_36;
    int m_40[66];
    CMostDeviceMap m_304;
};

CMostDeviceMap *CMostDeviceMap::instance()
{
    return &CGMostProxyManager::instance().m_304;
}

CMostBus *CMostBus::instance()
{
    return &CGMostProxyManager::instance().m_36;
}
