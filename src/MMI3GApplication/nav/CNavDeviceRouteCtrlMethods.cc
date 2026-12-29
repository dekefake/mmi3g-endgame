/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMostHandle;
class CNavDeviceRouteCtrlData;

class CNavDeviceRouteCtrl {
public:
    void doOnConnected() __asm__("FUN_081be420");
    void onConnected() __asm__("FUN_081be554");
    void requestRouteCancel(const CMostHandle &handle) __asm__("FUN_081be77c");

private:
    int m_0[40];
    int m_160;
    int m_164;
    CNavDeviceRouteCtrlData *m_168;
};

class CNavDeviceRouteCtrlData {
public:
    void requestRouteCancel(const CMostHandle &handle) __asm__("FUN_081d3074");
};

void CNavDeviceRouteCtrl::onConnected()
{
    doOnConnected();
    m_160 = 1;
}

void CNavDeviceRouteCtrl::requestRouteCancel(const CMostHandle &handle)
{
    m_168->requestRouteCancel(handle);
}
