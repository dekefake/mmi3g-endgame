/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN12CGMapIZProxyC1EPKcRK10CHBChannel=0x08d271bc _ZTV12CGMapIZProxy=0x09832f84 _ZN17CGMapManeuverListC1Ev=0x080c09d4 _ZN15CGMapViewCameraC1Ev=0x08d30aa4 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_08d27020");

struct CGMapManeuverList {
    CGMapManeuverList();

    int m_0[15];
};

struct CGMapViewCamera {
    CGMapViewCamera();

    int m_0[11];
};

class CGMapIZProxy : public CHBProxyBase {
public:
    CGMapIZProxy(const char *key, const CHBChannel &channel);
    virtual ~CGMapIZProxy();

private:
    int m_100[2];
    CGMapManeuverList m_108;
    int m_versions[3];
    int m_requests[4];
    CGMapViewCamera m_196;
};

CGMapIZProxy::CGMapIZProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 20, attributeInfo(), m_versions, m_requests)
{
}

CGMapIZProxy *createCGMapIZProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08d27230");

CGMapIZProxy *createCGMapIZProxy(const char *key, const CHBChannel &channel)
{
    return new CGMapIZProxy(key, channel);
}
