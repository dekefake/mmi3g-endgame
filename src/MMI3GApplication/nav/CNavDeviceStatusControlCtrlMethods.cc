/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavDeviceStatusControlCtrl {
public:
    void registerProperties() __asm__("FUN_081ba8c4");
    void onConnected() __asm__("FUN_081ba970");

private:
    int m_0[40];
    int m_160;
};

void CNavDeviceStatusControlCtrl::onConnected()
{
    registerProperties();
    m_160 = 1;
}
