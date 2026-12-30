/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN17CGMapCompassProxyC1EPKcRK10CHBChannel=0x08d22f58 _ZTV17CGMapCompassProxy=0x09832aa4 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_08d22f04");

class CGMapCompassProxy : public CHBProxyBase {
public:
    CGMapCompassProxy(const char *key, const CHBChannel &channel);
    virtual ~CGMapCompassProxy();
};

CGMapCompassProxy::CGMapCompassProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 7, attributeInfo(), 0, 0)
{
}

CGMapCompassProxy *createCGMapCompassProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08d22fa4");

CGMapCompassProxy *createCGMapCompassProxy(const char *key, const CHBChannel &channel)
{
    return new CGMapCompassProxy(key, channel);
}
