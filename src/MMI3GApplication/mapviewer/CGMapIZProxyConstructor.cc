/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN12CGMapIZProxyC1Eii=0x08d271bc _ZTV12CGMapIZProxy=0x09832f84 _ZN17CGMapManeuverListC1Ev=0x080c09d4 _ZN15CGMapViewCameraC1Ev=0x08d30aa4 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_08d27020");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CGMapManeuverList {
    CGMapManeuverList();

    int m_0[15];
};

struct CGMapViewCamera {
    CGMapViewCamera();

    int m_0[11];
};

class CGMapIZProxy : public CHBClient {
public:
    CGMapIZProxy(int a, int b);
    virtual ~CGMapIZProxy();

private:
    int m_100[2];
    CGMapManeuverList m_108;
    int m_versions[3];
    int m_requests[4];
    CGMapViewCamera m_196;
};

CGMapIZProxy::CGMapIZProxy(int a, int b)
    : CHBClient(a, b, 20, attributeInfo(), m_versions, m_requests)
{
}

CGMapIZProxy *createCGMapIZProxy(int a, int b) __asm__("FUN_08d27230");

CGMapIZProxy *createCGMapIZProxy(int a, int b)
{
    return new CGMapIZProxy(a, b);
}
