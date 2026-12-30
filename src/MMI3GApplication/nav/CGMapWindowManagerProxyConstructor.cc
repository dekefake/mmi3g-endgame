/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN23CGMapWindowManagerProxyC1EPKcRK10CHBChannel=0x080d1c7c _ZTV23CGMapWindowManagerProxy=0x093e21c4 _ZN13CGMapWindowIdC1Ev=0x080d2bbc _ZN12CSGMapWindowC1Ev=0x080d2cc8 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_080d1c24");

struct CGMapWindowId {
    CGMapWindowId();

    int m_0;
};

struct CSGMapWindow {
    CSGMapWindow();

    int m_0[8];
};

class CGMapWindowManagerProxy : public CHBProxyBase {
public:
    CGMapWindowManagerProxy(const char *key, const CHBChannel &channel);
    virtual ~CGMapWindowManagerProxy();

private:
    int m_requests[2];
    CGMapWindowId m_108;
    CSGMapWindow m_112;
};

CGMapWindowManagerProxy::CGMapWindowManagerProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 13, attributeInfo(), 0, m_requests)
{
}

CGMapWindowManagerProxy *createCGMapWindowManagerProxy(const char *key, const CHBChannel &channel) __asm__("FUN_080d1ce4");

CGMapWindowManagerProxy *createCGMapWindowManagerProxy(const char *key, const CHBChannel &channel)
{
    return new CGMapWindowManagerProxy(key, channel);
}
