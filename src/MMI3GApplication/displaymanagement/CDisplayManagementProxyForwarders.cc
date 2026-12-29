/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char kSrcCDisplayManagementPresCtrl[] __asm__("s_096a2144");

int forwardTarget1(char *proxy, char *self, int a, int b) __asm__("FUN_085f5880");
int forwardTarget2(char *proxy, char *self, int a, int b) __asm__("FUN_085f592c");
int forwardTarget3(char *proxy, char *self, int a, int b) __asm__("FUN_085f59d8");
int forwardTarget4(char *proxy, char *self, int a, int b) __asm__("FUN_085f5a84");
void forwardTarget5(char *proxy, int a, int b, int c, int e) __asm__("FUN_085f55ac");
void forwardTarget6(char *proxy, int a, int b, int c, int e) __asm__("FUN_085f55f8");

class CDisplayManagementPresCtrlProxy {
public:
    char m_pad0[20];
    char *m_proxy;
    int forwardReq1(int a, int b) __asm__("FUN_088ccbd8");
    int forwardReq2(int a, int b) __asm__("FUN_088ccc50");
    int forwardReq3(int a, int b) __asm__("FUN_088cccc8");
    int forwardReq4(int a, int b) __asm__("FUN_088ccd40");
    void forwardReq5(int a, int b, int c, int e) __asm__("FUN_088cc9b0");
    void forwardReq6(int a, int b, int c, int e) __asm__("FUN_088cc9e8");
};

int CDisplayManagementPresCtrlProxy::forwardReq1(int a, int b)
{
    char *p = m_proxy;
    if (!p) {
        hbAssertFailed(677, kSrcCDisplayManagementPresCtrl);
        return 0;
    }
    return forwardTarget1(p, (char *)this, a, b);
}

int CDisplayManagementPresCtrlProxy::forwardReq2(int a, int b)
{
    char *p = m_proxy;
    if (!p) {
        hbAssertFailed(704, kSrcCDisplayManagementPresCtrl);
        return 0;
    }
    return forwardTarget2(p, (char *)this, a, b);
}

int CDisplayManagementPresCtrlProxy::forwardReq3(int a, int b)
{
    char *p = m_proxy;
    if (!p) {
        hbAssertFailed(731, kSrcCDisplayManagementPresCtrl);
        return 0;
    }
    return forwardTarget3(p, (char *)this, a, b);
}

int CDisplayManagementPresCtrlProxy::forwardReq4(int a, int b)
{
    char *p = m_proxy;
    if (!p) {
        hbAssertFailed(758, kSrcCDisplayManagementPresCtrl);
        return 0;
    }
    return forwardTarget4(p, (char *)this, a, b);
}

void CDisplayManagementPresCtrlProxy::forwardReq5(int a, int b, int c, int e)
{
    char *p = m_proxy;
    if (!p)
        hbAssertFailed(542, kSrcCDisplayManagementPresCtrl);
    else
        forwardTarget5(p, a, b, c, e);
}

void CDisplayManagementPresCtrlProxy::forwardReq6(int a, int b, int c, int e)
{
    char *p = m_proxy;
    if (!p)
        hbAssertFailed(553, kSrcCDisplayManagementPresCtrl);
    else
        forwardTarget6(p, a, b, c, e);
}
