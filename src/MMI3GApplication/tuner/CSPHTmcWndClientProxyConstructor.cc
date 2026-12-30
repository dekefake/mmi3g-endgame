/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN21CSPHTmcWndClientProxyC1EPKcRK10CHBChannel=0x09072118 _ZTV21CSPHTmcWndClientProxy=0x0998c480 _ZN13CTmcEventListC1Ev=0x080dd394 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_09071fe4");

struct CTmcEventList {
    CTmcEventList();

    int m_0[53];
};

class CSPHTmcWndClientProxy : public CHBProxyBase {
public:
    CSPHTmcWndClientProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHTmcWndClientProxy();

private:
    int m_requests[5];
    CTmcEventList m_120;
};

CSPHTmcWndClientProxy::CSPHTmcWndClientProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 4, attributeInfo(), 0, m_requests)
{
}

CSPHTmcWndClientProxy *createCSPHTmcWndClientProxy(const char *key, const CHBChannel &channel) __asm__("FUN_09072174");

CSPHTmcWndClientProxy *createCSPHTmcWndClientProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHTmcWndClientProxy(key, channel);
}
