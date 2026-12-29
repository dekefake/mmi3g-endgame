/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CPhonebookJobs14forwardRequestEv=0x08879cc0 _ZN14CPhonebookJobs4stopEv=0x08879c44 .LC0=0x096808b0 */
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

class CTrackedProxy {
public:
    int requestAgain(const void *listener) __asm__("FUN_08f5a628");
    int request(const void *listener) __asm__("FUN_091cfdb8");
};

class CPhonebookJobs {
public:
    int stop();
    int forwardRequest();

private:
    int m_0[5];
    CTrackedProxy *m_proxy;
};

int CPhonebookJobs::stop()
{
    if (m_proxy)
        return m_proxy->request(this);
    hbAssertFailed(440, "CAddressbookPresCtrl.cpp");
    return 0;
}

int CPhonebookJobs::forwardRequest()
{
    if (m_proxy)
        return m_proxy->requestAgain(this);
    hbAssertFailed(670, "CAddressbookPresCtrl.cpp");
    return 0;
}
