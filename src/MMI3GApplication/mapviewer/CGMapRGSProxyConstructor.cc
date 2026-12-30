/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN13CGMapRGSProxyC1EPKcRK10CHBChannel=0x08d25ecc _ZTV13CGMapRGSProxy=0x09832e1c _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_08d25e74");

class CGMapRGSProxy : public CHBProxyBase {
public:
    CGMapRGSProxy(const char *key, const CHBChannel &channel);
    virtual ~CGMapRGSProxy();

private:
    int m_100[2];
    int m_versions[2];
};

CGMapRGSProxy::CGMapRGSProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 15, attributeInfo(), m_versions, 0)
{
}

CGMapRGSProxy *createCGMapRGSProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08d25f1c");

CGMapRGSProxy *createCGMapRGSProxy(const char *key, const CHBChannel &channel)
{
    return new CGMapRGSProxy(key, channel);
}
