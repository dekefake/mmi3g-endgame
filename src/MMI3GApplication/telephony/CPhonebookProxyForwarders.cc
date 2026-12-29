/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char kSrcCPhonebookDownloadCtrlActionHandlerImpl[] __asm__("s_0970b48c");
extern const char kSrcCPBVCTraceCBServer[] __asm__("s_0970df08");
extern const char kSrcCPhonebookDownloadCtrl[] __asm__("s_0970db88");

int forwardTarget1(char *proxy, char *self, int a, int b) __asm__("FUN_084ced08");
int forwardTarget2(char *proxy, char *self, int a, int b) __asm__("FUN_091cd768");
int forwardTarget3(char *proxy, char *self, int a, int b) __asm__("FUN_091c869c");
int forwardTarget4(char *proxy, char *self, int a, int b, int c) __asm__("FUN_084ceca0");
int forwardTarget5(char *proxy, char *self, int a, int b, int c) __asm__("FUN_091cd6a0");
int forwardTarget6(char *proxy, char *self, int a, int b, int c) __asm__("FUN_084cedc0");

class CPhonebookDownloadProxy {
public:
    char m_pad0[20];
    char *m_proxy;
    int forwardReq1(int a, int b) __asm__("FUN_0899e2a0");
    int forwardReq2(int a, int b) __asm__("FUN_0899e368");
    int forwardReq3(int a, int b) __asm__("FUN_089a2ca4");
    int forwardReq4(int a, int b, int c) __asm__("FUN_0899e258");
    int forwardReq5(int a, int b, int c) __asm__("FUN_0899e2e4");
    int forwardReq6(int a, int b, int c) __asm__("FUN_089a24e8");
};

int CPhonebookDownloadProxy::forwardReq1(int a, int b)
{
    char *p = m_proxy;
    if (!p) {
        hbAssertFailed(656, kSrcCPhonebookDownloadCtrlActionHandlerImpl);
        return 0;
    }
    return forwardTarget1(p, (char *)this, a, b);
}

int CPhonebookDownloadProxy::forwardReq2(int a, int b)
{
    char *p = m_proxy;
    if (!p) {
        hbAssertFailed(314, kSrcCPhonebookDownloadCtrlActionHandlerImpl);
        return 0;
    }
    return forwardTarget2(p, (char *)this, a, b);
}

int CPhonebookDownloadProxy::forwardReq3(int a, int b)
{
    char *p = m_proxy;
    if (!p) {
        hbAssertFailed(175, kSrcCPBVCTraceCBServer);
        return 0;
    }
    return forwardTarget3(p, (char *)this, a, b);
}

int CPhonebookDownloadProxy::forwardReq4(int a, int b, int c)
{
    char *p = m_proxy;
    if (p)
        return forwardTarget4(p, (char *)this, a, b, c);
    hbAssertFailed(640, kSrcCPhonebookDownloadCtrlActionHandlerImpl);
    return 0;
}

int CPhonebookDownloadProxy::forwardReq5(int a, int b, int c)
{
    char *p = m_proxy;
    if (p)
        return forwardTarget5(p, (char *)this, a, b, c);
    hbAssertFailed(282, kSrcCPhonebookDownloadCtrlActionHandlerImpl);
    return 0;
}

int CPhonebookDownloadProxy::forwardReq6(int a, int b, int c)
{
    char *p = m_proxy;
    if (p)
        return forwardTarget6(p, (char *)this, a, b, c);
    hbAssertFailed(688, kSrcCPhonebookDownloadCtrl);
    return 0;
}
