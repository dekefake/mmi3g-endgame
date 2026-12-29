/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavDeviceMapRouteDisplayCtrl {
public:
    void doOnConnected() __asm__("FUN_081c7b1c");
    void onConnected() __asm__("FUN_081c7b64");

private:
    int m_0[40];
    int m_160;
};

void CNavDeviceMapRouteDisplayCtrl::onConnected()
{
    doOnConnected();
    m_160 = 1;
}
