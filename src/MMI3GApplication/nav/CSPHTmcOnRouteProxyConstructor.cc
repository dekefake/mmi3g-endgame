/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN19CSPHTmcOnRouteProxyC1EPKcRK10CHBChannel=0x0906f0c0 _ZTV19CSPHTmcOnRouteProxy=0x0998c078 _ZN20CTmcEventDetailsListC1Ev=0x085ad950 _ZN1TC1Ev=0x085ad8d8 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_0906ef50");

struct CTmcEventDetailsList {
    CTmcEventDetailsList();

    int m_0[49];
};

struct T {
    T();

    int m_0[46];
};

class CSPHTmcOnRouteProxy : public CHBProxyBase {
public:
    CSPHTmcOnRouteProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHTmcOnRouteProxy();

private:
    CTmcEventDetailsList m_100;
    CTmcEventDetailsList m_296;
    int m_versions[2];
    int m_requests[1];
    T m_504;
};

CSPHTmcOnRouteProxy::CSPHTmcOnRouteProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 4, attributeInfo(), m_versions, m_requests)
{
}

CSPHTmcOnRouteProxy *createCSPHTmcOnRouteProxy(const char *key, const CHBChannel &channel) __asm__("FUN_0906f140");

CSPHTmcOnRouteProxy *createCSPHTmcOnRouteProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHTmcOnRouteProxy(key, channel);
}
