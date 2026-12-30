/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN16CSPHBrowserProxyC1EPKcRK10CHBChannel=0x0913e5f4 _ZTV16CSPHBrowserProxy=0x099d3314 _ZN12Attribute120C1Ev=0x0913d198 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_0913e47c");

struct Attribute120 {
    Attribute120();

    int m_0[8];
};

class CSPHBrowserProxy : public CHBProxyBase {
public:
    CSPHBrowserProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHBrowserProxy();

private:
    int m_100[1];
    CHBString m_104;
    CHBString m_108;
    int m_112[2];
    Attribute120 m_120;
    int m_versions[6];
    int m_requests[9];
    CHBString m_212;
    int m_216[4];
};

CSPHBrowserProxy::CSPHBrowserProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 30, attributeInfo(), m_versions, m_requests)
{
}

CSPHBrowserProxy *createCSPHBrowserProxy(const char *key, const CHBChannel &channel) __asm__("FUN_0913e66c");

CSPHBrowserProxy *createCSPHBrowserProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHBrowserProxy(key, channel);
}
