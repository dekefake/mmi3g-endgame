/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14MapPresCtrl_RT15forwardRequest7Ev=0x0856c0a8 _ZN14MapPresCtrl_RT15forwardRequest8Ev=0x0856c0e4 .LC0=0x09562500 */
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

class CSGRouteTreeExtensionProxy {
public:
    int request7(const void *listener) __asm__("FUN_08dd2a8c");
    int request8(const void *listener) __asm__("FUN_08dd2ad4");
};

class MapPresCtrl_RT {
public:
    int forwardRequest7();
    int forwardRequest8();

private:
    int m_0[5];
    CSGRouteTreeExtensionProxy *m_proxy;
};

int MapPresCtrl_RT::forwardRequest7()
{
    if (m_proxy)
        return m_proxy->request7(this);
    hbAssertFailed(722, "CPRouteTreeClient.cpp");
    return 0;
}

int MapPresCtrl_RT::forwardRequest8()
{
    if (m_proxy)
        return m_proxy->request8(this);
    hbAssertFailed(733, "CPRouteTreeClient.cpp");
    return 0;
}
