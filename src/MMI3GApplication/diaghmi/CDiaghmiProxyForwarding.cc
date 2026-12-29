/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CDialupPresCtrl15forwardRequest1Ev=0x088cb858 .LC0=0x096a0fe0 */
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

class CSGTelephonyDeviceDialUpProxy {
public:
    int request1(const void *listener) __asm__("FUN_08fdd2f4");
};

class CDialupPresCtrl {
public:
    int forwardRequest1();

private:
    int m_0[5];
    CSGTelephonyDeviceDialUpProxy *m_proxy;
};

int CDialupPresCtrl::forwardRequest1()
{
    if (m_proxy)
        return m_proxy->request1(this);
    hbAssertFailed(296, "CDialupPresCtrl.cpp");
    return 0;
}
