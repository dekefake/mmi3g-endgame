/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char kSrcCSmsTraceCBServer[] __asm__("s_096eae1c");
extern const char kSrcCSmsGenObjectAccessClientIf[] __asm__("s_096ee290");

int forwardTarget1(char *proxy, char *self, int a, int b) __asm__("FUN_09135ef8");
int forwardTarget2(char *proxy, char *self, int a, int b) __asm__("FUN_09135fd4");
int forwardTarget3(char *proxy, char *self, int a, int b) __asm__("FUN_084c8a40");
int forwardTarget4(char *proxy, char *self, int a, int b, int c) __asm__("FUN_091a8298");
int forwardTarget5(char *proxy, char *self, int a, int b, int c) __asm__("FUN_091a831c");
int forwardTarget6(char *proxy, char *self, int a, int b, int c) __asm__("FUN_091363c0");
int forwardTarget7(char *proxy, char *self, int a, int b, int c) __asm__("FUN_084c9060");
int forwardTarget8(char *proxy, char *self, int a) __asm__("FUN_084c8c1c");

class CSmsClientProxy {
public:
    char m_pad0[20];
    char *m_proxy;
    int forwardReq1(int a, int b) __asm__("FUN_0895f12c");
    int forwardReq2(int a, int b) __asm__("FUN_0895f170");
    int forwardReq3(int a, int b) __asm__("FUN_0896a494");
    int forwardReq4(int a, int b, int c) __asm__("FUN_0895f01c");
    int forwardReq5(int a, int b, int c) __asm__("FUN_0895f064");
    int forwardReq6(int a, int b, int c) __asm__("FUN_0895f1b4");
    int forwardReq7(int a, int b, int c) __asm__("FUN_0896a5a0");
    int forwardReq8(int a) __asm__("FUN_0896a5e8");
};

int CSmsClientProxy::forwardReq1(int a, int b)
{
    char *p = m_proxy;
    if (!p) {
        hbAssertFailed(840, kSrcCSmsTraceCBServer);
        return 0;
    }
    return forwardTarget1(p, (char *)this, a, b);
}

int CSmsClientProxy::forwardReq2(int a, int b)
{
    char *p = m_proxy;
    if (!p) {
        hbAssertFailed(872, kSrcCSmsTraceCBServer);
        return 0;
    }
    return forwardTarget2(p, (char *)this, a, b);
}

int CSmsClientProxy::forwardReq3(int a, int b)
{
    char *p = m_proxy;
    if (!p) {
        hbAssertFailed(1993, kSrcCSmsGenObjectAccessClientIf);
        return 0;
    }
    return forwardTarget3(p, (char *)this, a, b);
}

int CSmsClientProxy::forwardReq4(int a, int b, int c)
{
    char *p = m_proxy;
    if (p)
        return forwardTarget4(p, (char *)this, a, b, c);
    hbAssertFailed(601, kSrcCSmsTraceCBServer);
    return 0;
}

int CSmsClientProxy::forwardReq5(int a, int b, int c)
{
    char *p = m_proxy;
    if (p)
        return forwardTarget5(p, (char *)this, a, b, c);
    hbAssertFailed(617, kSrcCSmsTraceCBServer);
    return 0;
}

int CSmsClientProxy::forwardReq6(int a, int b, int c)
{
    char *p = m_proxy;
    if (p)
        return forwardTarget6(p, (char *)this, a, b, c);
    hbAssertFailed(1043, kSrcCSmsTraceCBServer);
    return 0;
}

int CSmsClientProxy::forwardReq7(int a, int b, int c)
{
    char *p = m_proxy;
    if (p)
        return forwardTarget7(p, (char *)this, a, b, c);
    hbAssertFailed(2249, kSrcCSmsGenObjectAccessClientIf);
    return 0;
}

int CSmsClientProxy::forwardReq8(int a)
{
    char *p = m_proxy;
    if (p)
        return forwardTarget8(p, (char *)this, a);
    hbAssertFailed(2313, kSrcCSmsGenObjectAccessClientIf);
    return 0;
}
