/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN25CSGNameResolveClientProxyC1EPKcRK10CHBChannel=0x084729e4 _ZTV25CSGNameResolveClientProxy=0x0951dad8 _ZN19CNameResolveRequestC1Ev=0x08f7e2e8 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_0847298c");

struct CNameResolveRequest {
    CNameResolveRequest();

    int m_0[11];
};

class CSGNameResolveClientProxy : public CHBProxyBase {
public:
    CSGNameResolveClientProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGNameResolveClientProxy();

private:
    int m_100[1];
    int m_versions[1];
    int m_requests[3];
    CNameResolveRequest m_120;
};

CSGNameResolveClientProxy::CSGNameResolveClientProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 3, attributeInfo(), m_versions, m_requests)
{
}

CSGNameResolveClientProxy *createCSGNameResolveClientProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08472a40");

CSGNameResolveClientProxy *createCSGNameResolveClientProxy(const char *key, const CHBChannel &channel)
{
    return new CSGNameResolveClientProxy(key, channel);
}
