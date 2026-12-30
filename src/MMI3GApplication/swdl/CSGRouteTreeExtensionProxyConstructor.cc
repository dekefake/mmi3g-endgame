/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN26CSGRouteTreeExtensionProxyC1EPKcRK10CHBChannel=0x08dd2c9c _ZTV26CSGRouteTreeExtensionProxy=0x098521c0 _ZN13CNavSelectionC1Ev=0x08d66e20 _ZN16CNavSegmentCardsC1Ev=0x0815d990 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_08dd2b44");

struct CNavSelection {
    CNavSelection();

    int m_0[185];
};

struct CNavSegmentCards {
    CNavSegmentCards();

    int m_0[25];
};

class CSGRouteTreeExtensionProxy : public CHBProxyBase {
public:
    CSGRouteTreeExtensionProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGRouteTreeExtensionProxy();

private:
    int m_100[5];
    CNavSelection m_120;
    CNavSegmentCards m_860;
    int m_versions[10];
    int m_requests[16];
};

CSGRouteTreeExtensionProxy::CSGRouteTreeExtensionProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 25, attributeInfo(), m_versions, m_requests)
{
}

CSGRouteTreeExtensionProxy *createCSGRouteTreeExtensionProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08dd2d10");

CSGRouteTreeExtensionProxy *createCSGRouteTreeExtensionProxy(const char *key, const CHBChannel &channel)
{
    return new CSGRouteTreeExtensionProxy(key, channel);
}
