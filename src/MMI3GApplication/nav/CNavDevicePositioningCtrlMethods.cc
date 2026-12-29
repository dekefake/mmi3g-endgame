/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavDevicePositioningCtrl {
public:
    void doOnConnected() __asm__("FUN_081c07b8");
    void onConnected() __asm__("FUN_081c0814");

private:
    int m_0[40];
    int m_160;
};

void CNavDevicePositioningCtrl::onConnected()
{
    doOnConnected();
    m_160 = 1;
}
