/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN23CSPHTmcEngineeringProxyC1EPKcRK10CHBChannel=0x0906d850 _ZTV23CSPHTmcEngineeringProxy=0x0998bea0 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_0906d7f8");

class CSPHTmcEngineeringProxy : public CHBProxyBase {
public:
    CSPHTmcEngineeringProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHTmcEngineeringProxy();

private:
    int m_requests[4];
};

CSPHTmcEngineeringProxy::CSPHTmcEngineeringProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 5, attributeInfo(), 0, m_requests)
{
}

CSPHTmcEngineeringProxy *createCSPHTmcEngineeringProxy(const char *key, const CHBChannel &channel) __asm__("FUN_0906d8a0");

CSPHTmcEngineeringProxy *createCSPHTmcEngineeringProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHTmcEngineeringProxy(key, channel);
}
