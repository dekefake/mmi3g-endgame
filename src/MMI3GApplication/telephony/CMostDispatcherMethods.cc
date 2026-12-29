/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMostEventClient;
class CMostEventId;

class CMostDispatcherData {
public:
    void remove(const CMostEventId *id, CMostEventClient *client) __asm__("FUN_08068270");

    int m_0;
};

class CGMostProxyManager {
public:
    static CGMostProxyManager &instance() __asm__("FUN_08063e00");

    int m_0[39];
    CMostDispatcherData m_156;
};

class CMostDispatcher {
public:
    void remove(const CMostEventId *id, CMostEventClient *client) __asm__("FUN_083456c8");
};

void CMostDispatcher::remove(const CMostEventId *id, CMostEventClient *client)
{
    CGMostProxyManager::instance().m_156.remove(id, client);
}
