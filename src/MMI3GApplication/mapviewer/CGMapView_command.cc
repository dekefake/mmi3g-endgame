/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms:  */
class CGMap2DClient;

class CGMap2DProxy {
public:
    void setTime(CGMap2DClient *client, const long long &time) __asm__("FUN_08d2bc10");
    void resetTime() __asm__("FUN_08d2bc6c");
    void moveCamera(CGMap2DClient *client, const void *camera) __asm__("FUN_08d2bda0");
};

struct SGMapTimeMode {
    unsigned char m_mode;
};

class CGMapView {
public:
    void notifyMap(int id) __asm__("FUN_081225f8");
    void setTimeMode(const SGMapTimeMode &mode, const long long &time) __asm__("FUN_081228d4");

private:
    int m_0[76];
    int m_isTimeReset;
    int m_308[108];
    int m_client[4];
    CGMap2DProxy *m_proxy;
};

void CGMapView::setTimeMode(const SGMapTimeMode &mode, const long long &time)
{
    if (mode.m_mode == 1) {
        m_proxy->setTime((CGMap2DClient *)m_client, time);
    } else if (mode.m_mode == 2) {
        m_proxy->resetTime();
        m_isTimeReset = 1;
        notifyMap(14);
    }
}
