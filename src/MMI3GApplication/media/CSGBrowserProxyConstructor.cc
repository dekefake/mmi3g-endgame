/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN15CSGBrowserProxyC1EPKcRK10CHBChannel=0x08f6a858 _ZTV15CSGBrowserProxy=0x09930f64 _ZN16CSGBrowserWindowC1Ev=0x08f66b88 _ZN18CBrowserHttpStatusC1Ev=0x08f66bda _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_08f6a7fc");

struct CSGBrowserWindow {
    CSGBrowserWindow();

    int m_0[2];
};

struct CBrowserHttpStatus {
    CBrowserHttpStatus();

    int m_0[2];
};

class CSGBrowserProxy : public CHBProxyBase {
public:
    CSGBrowserProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGBrowserProxy();

private:
    CSGBrowserWindow m_100;
    CBrowserHttpStatus m_108;
    int m_versions[2];
    int m_requests[20];
    CHBString m_204;
    CHBString m_208;
    int m_212[6];
};

CSGBrowserProxy::CSGBrowserProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 58, attributeInfo(), m_versions, m_requests)
{
}

CSGBrowserProxy *createCSGBrowserProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08f6a8d0");

CSGBrowserProxy *createCSGBrowserProxy(const char *key, const CHBChannel &channel)
{
    return new CSGBrowserProxy(key, channel);
}
