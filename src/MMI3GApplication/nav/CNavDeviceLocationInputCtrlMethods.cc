/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavDeviceLocationInputCtrl {
public:
    void doOnConnected() __asm__("FUN_081c160c");
    void onConnected() __asm__("FUN_081c16ec");

private:
    int m_0[40];
    int m_160;
};

void CNavDeviceLocationInputCtrl::onConnected()
{
    doOnConnected();
    m_160 = 1;
}
