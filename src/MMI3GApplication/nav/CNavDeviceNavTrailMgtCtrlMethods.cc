/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMostInfoListener;

class CMostDeviceRegistry {
public:
    void removeListener(CMostInfoListener &listener) __asm__("FUN_0808ee78");
};

class CMostInfoListener {
public:
    int m_0;
};

class CNavDeviceNavTrailMgtCtrl {
public:
    void doOnConnected() __asm__("FUN_081c4e90");
    void onConnected() __asm__("FUN_081c4f04");
    void onDisconnected() __asm__("FUN_081c4f28");

private:
    int m_0[32];
    CMostInfoListener m_128;
    int m_132[7];
    int m_160;
    CMostDeviceRegistry *m_164;
};

void CNavDeviceNavTrailMgtCtrl::onConnected()
{
    doOnConnected();
    m_160 = 1;
}

void CNavDeviceNavTrailMgtCtrl::onDisconnected()
{
    m_164->removeListener(m_128);
}
