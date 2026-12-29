/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN22CDatabaseStartupClient13startWatchingEv=0x0889088c _ZN22CDatabaseStartupClient15forwardRequest1Ev=0x08890754 _ZN22CDatabaseStartupClient7restartEv=0x088908c8 .LC0=0x0968a480 */
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

class CSPPhonebookDownloadCtrlProxy {
public:
    int request8(const void *listener) __asm__("FUN_08f5a598");
    int request9(const void *listener) __asm__("FUN_08f5a5e0");
    int request1(const void *listener) __asm__("FUN_091cb6d4");
};

class CDatabaseStartupClient {
public:
    int forwardRequest1();
    int startWatching();
    int restart();

private:
    int m_0[5];
    CSPPhonebookDownloadCtrlProxy *m_proxy;
};

int CDatabaseStartupClient::forwardRequest1()
{
    if (m_proxy)
        return m_proxy->request1(this);
    hbAssertFailed(285, "CProfileManagerPresCtrl.cpp");
    return 0;
}

int CDatabaseStartupClient::startWatching()
{
    if (m_proxy)
        return m_proxy->request8(this);
    hbAssertFailed(638, "CProfileManagerPresCtrl.cpp");
    return 0;
}

int CDatabaseStartupClient::restart()
{
    if (m_proxy)
        return m_proxy->request9(this);
    hbAssertFailed(654, "CProfileManagerPresCtrl.cpp");
    return 0;
}
