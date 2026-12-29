/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavDeviceIntersectionZoomCtrl {
public:
    void doOnConnected() __asm__("FUN_081c30cc");
    void onConnected() __asm__("FUN_081c3124");

private:
    int m_0[40];
    int m_160;
};

void CNavDeviceIntersectionZoomCtrl::onConnected()
{
    doOnConnected();
    m_160 = 1;
}
