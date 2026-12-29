/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN23CGMapWindowManagerProxyC1Eii=0x080d1c7c _ZTV23CGMapWindowManagerProxy=0x093e21c4 _ZN13CGMapWindowIdC1Ev=0x080d2bbc _ZN12CSGMapWindowC1Ev=0x080d2cc8 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_080d1c24");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CGMapWindowId {
    CGMapWindowId();

    int m_0;
};

struct CSGMapWindow {
    CSGMapWindow();

    int m_0[8];
};

class CGMapWindowManagerProxy : public CHBClient {
public:
    CGMapWindowManagerProxy(int a, int b);
    virtual ~CGMapWindowManagerProxy();

private:
    int m_requests[2];
    CGMapWindowId m_108;
    CSGMapWindow m_112;
};

CGMapWindowManagerProxy::CGMapWindowManagerProxy(int a, int b)
    : CHBClient(a, b, 13, attributeInfo(), 0, m_requests)
{
}

CGMapWindowManagerProxy *createCGMapWindowManagerProxy(int a, int b) __asm__("FUN_080d1ce4");

CGMapWindowManagerProxy *createCGMapWindowManagerProxy(int a, int b)
{
    return new CGMapWindowManagerProxy(a, b);
}
