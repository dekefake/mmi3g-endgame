/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN23CSGDTCPParamLoaderProxyC1EPKcRK10CHBChannel=0x08524a28 _ZTV23CSGDTCPParamLoaderProxy=0x0954efd8 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_085249d8");

class CSGDTCPParamLoaderProxy : public CHBProxyBase {
public:
    CSGDTCPParamLoaderProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGDTCPParamLoaderProxy();

private:
    int m_100[1];
    int m_versions[1];
};

CSGDTCPParamLoaderProxy::CSGDTCPParamLoaderProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 3, attributeInfo(), m_versions, 0)
{
}

CSGDTCPParamLoaderProxy *createCSGDTCPParamLoaderProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08524a78");

CSGDTCPParamLoaderProxy *createCSGDTCPParamLoaderProxy(const char *key, const CHBChannel &channel)
{
    return new CSGDTCPParamLoaderProxy(key, channel);
}
