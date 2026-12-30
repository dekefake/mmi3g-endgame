/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN22CSGErrorMemoryAppProxyC1EPKcRK10CHBChannel=0x0902a5f8 _ZTV22CSGErrorMemoryAppProxy=0x0997c6cc _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_0902a5a8");

class CSGErrorMemoryAppProxy : public CHBProxyBase {
public:
    CSGErrorMemoryAppProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGErrorMemoryAppProxy();

private:
    int m_100[1];
    int m_versions[1];
};

CSGErrorMemoryAppProxy::CSGErrorMemoryAppProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 5, attributeInfo(), m_versions, 0)
{
}

CSGErrorMemoryAppProxy *createCSGErrorMemoryAppProxy(const char *key, const CHBChannel &channel) __asm__("FUN_0902a648");

CSGErrorMemoryAppProxy *createCSGErrorMemoryAppProxy(const char *key, const CHBChannel &channel)
{
    return new CSGErrorMemoryAppProxy(key, channel);
}
