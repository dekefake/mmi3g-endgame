/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavDeviceRouteGuidanceCtrl {
public:
    void registerProperties() __asm__("FUN_081bcd58");
    void onConnected() __asm__("FUN_081bcdc4");

private:
    int m_0[40];
    int m_160;
};

void CNavDeviceRouteGuidanceCtrl::onConnected()
{
    registerProperties();
    m_160 = 1;
}
