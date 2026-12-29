/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN26CSGTmcDataClientClientBase14registerClientEv=0x080e2cfc .LC0=0x093e4630 */
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

class CSGTmcDataClientProxy {
public:
    int request3(const void *listener) __asm__("FUN_080f0054");
};

class CSGTmcDataClientClientBase {
public:
    int registerClient();

private:
    int m_0[5];
    CSGTmcDataClientProxy *m_proxy;
};

int CSGTmcDataClientClientBase::registerClient()
{
    if (m_proxy)
        return m_proxy->request3(this);
    hbAssertFailed(277, "CGTmcShmDevCtrlDataClient.cpp");
    return 0;
}
