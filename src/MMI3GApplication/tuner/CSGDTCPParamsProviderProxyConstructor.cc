/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN26CSGDTCPParamsProviderProxyC1EPKcRK10CHBChannel=0x0852ade0 _ZTV26CSGDTCPParamsProviderProxy=0x0954f784 _ZN15CHBMemoryStreamC1Ev=0x0807dd08 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBMemoryStream.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_0852ad84");

class CSGDTCPParamsProviderProxy : public CHBProxyBase {
public:
    CSGDTCPParamsProviderProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGDTCPParamsProviderProxy();

private:
    int m_requests[5];
    CHBMemoryStream m_120;
    CHBMemoryStream m_144;
    CHBMemoryStream m_168;
};

CSGDTCPParamsProviderProxy::CSGDTCPParamsProviderProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 5, attributeInfo(), 0, m_requests)
{
}

CSGDTCPParamsProviderProxy *createCSGDTCPParamsProviderProxy(const char *key, const CHBChannel &channel) __asm__("FUN_0852ae50");

CSGDTCPParamsProviderProxy *createCSGDTCPParamsProviderProxy(const char *key, const CHBChannel &channel)
{
    return new CSGDTCPParamsProviderProxy(key, channel);
}
