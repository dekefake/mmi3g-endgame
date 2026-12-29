/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char kSrcCProfileManagerPresCtrl[] __asm__("s_0968a480");
extern const char kSrcCOnOffPresCtrl[] __asm__("s_096a6d8c");
extern const char kSrcCAMUserDataExport[] __asm__("s_096339f0");
extern const char kSrcCObexAuthenticationPresCtrl[] __asm__("s_09686e70");
extern const char kSrcCAddressbookPresCtrl[] __asm__("s_096808b0");
extern const char kSrcCSPHDtcCollector[] __asm__("s_09685e04");

int forwardTarget1(char *proxy, char *self, int a, int b) __asm__("FUN_084c892c");
int forwardTarget2(char *proxy, char *self, int a, int b) __asm__("FUN_08f5a4cc");
int forwardTarget3(char *proxy, char *self, int a, int b) __asm__("FUN_080886f8");
int forwardTarget4(char *proxy, char *self, int a, int b, int c) __asm__("FUN_090305d4");
int forwardTarget5(char *proxy, char *self, int a, int b, int c) __asm__("FUN_091cb71c");
void forwardTarget6(char *proxy) __asm__("FUN_091cfd4c");
void forwardTarget7(char *proxy) __asm__("FUN_0853fe3c");

class CHBPresCtrlProxy {
public:
    char m_pad0[20];
    char *m_proxy;
    int forwardReq1(int a, int b) __asm__("FUN_088907d0");
    int forwardReq2(int a, int b) __asm__("FUN_08890848");
    int forwardReq3(int a, int b) __asm__("FUN_088d7718");
    int forwardReq4(int a, int b, int c) __asm__("FUN_087ebb04");
    int forwardReq5(int a, int b, int c) __asm__("FUN_0888f0d0");
    void forwardReq6() __asm__("FUN_08879bdc");
    void forwardReq7() __asm__("FUN_0888caa4");
};

int CHBPresCtrlProxy::forwardReq1(int a, int b)
{
    char *p = m_proxy;
    if (!p) {
        hbAssertFailed(1785, kSrcCProfileManagerPresCtrl);
        return 0;
    }
    return forwardTarget1(p, (char *)this, a, b);
}

int CHBPresCtrlProxy::forwardReq2(int a, int b)
{
    char *p = m_proxy;
    if (!p) {
        hbAssertFailed(611, kSrcCProfileManagerPresCtrl);
        return 0;
    }
    return forwardTarget2(p, (char *)this, a, b);
}

int CHBPresCtrlProxy::forwardReq3(int a, int b)
{
    char *p = m_proxy;
    if (!p) {
        hbAssertFailed(273, kSrcCOnOffPresCtrl);
        return 0;
    }
    return forwardTarget3(p, (char *)this, a, b);
}

int CHBPresCtrlProxy::forwardReq4(int a, int b, int c)
{
    char *p = m_proxy;
    if (p)
        return forwardTarget4(p, (char *)this, a, b, c);
    hbAssertFailed(522, kSrcCAMUserDataExport);
    return 0;
}

int CHBPresCtrlProxy::forwardReq5(int a, int b, int c)
{
    char *p = m_proxy;
    if (p)
        return forwardTarget5(p, (char *)this, a, b, c);
    hbAssertFailed(327, kSrcCObexAuthenticationPresCtrl);
    return 0;
}

void CHBPresCtrlProxy::forwardReq6()
{
    char *p = m_proxy;
    if (!p)
        hbAssertFailed(413, kSrcCAddressbookPresCtrl);
    else
        forwardTarget6(p);
}

void CHBPresCtrlProxy::forwardReq7()
{
    char *p = m_proxy;
    if (!p)
        hbAssertFailed(202, kSrcCSPHDtcCollector);
    else
        forwardTarget7(p);
}
