/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN19CSPHTmcOnRouteProxyC1Eii=0x0906f0c0 _ZTV19CSPHTmcOnRouteProxy=0x0998c078 _ZN20CTmcEventDetailsListC1Ev=0x085ad950 _ZN1TC1Ev=0x085ad8d8 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_0906ef50");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CTmcEventDetailsList {
    CTmcEventDetailsList();

    int m_0[49];
};

struct T {
    T();

    int m_0[46];
};

class CSPHTmcOnRouteProxy : public CHBClient {
public:
    CSPHTmcOnRouteProxy(int a, int b);
    virtual ~CSPHTmcOnRouteProxy();

private:
    CTmcEventDetailsList m_100;
    CTmcEventDetailsList m_296;
    int m_versions[2];
    int m_requests[1];
    T m_504;
};

CSPHTmcOnRouteProxy::CSPHTmcOnRouteProxy(int a, int b)
    : CHBClient(a, b, 4, attributeInfo(), m_versions, m_requests)
{
}

CSPHTmcOnRouteProxy *createCSPHTmcOnRouteProxy(int a, int b) __asm__("FUN_0906f140");

CSPHTmcOnRouteProxy *createCSPHTmcOnRouteProxy(int a, int b)
{
    return new CSPHTmcOnRouteProxy(a, b);
}
