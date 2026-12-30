/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN12CGMapJVProxyC1EPKcRK10CHBChannel=0x08d24ad0 _ZTV12CGMapJVProxy=0x09832c94 _ZN17CGMapManeuverListC1Ev=0x080c09d4 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_08d2499c");

struct CGMapManeuverList {
    CGMapManeuverList();

    int m_0[15];
};

class CGMapJVProxy : public CHBProxyBase {
public:
    CGMapJVProxy(const char *key, const CHBChannel &channel);
    virtual ~CGMapJVProxy();

private:
    int m_100[2];
    CGMapManeuverList m_108;
    int m_versions[3];
};

CGMapJVProxy::CGMapJVProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 20, attributeInfo(), m_versions, 0)
{
}

CGMapJVProxy *createCGMapJVProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08d24b30");

CGMapJVProxy *createCGMapJVProxy(const char *key, const CHBChannel &channel)
{
    return new CGMapJVProxy(key, channel);
}
