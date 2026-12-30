/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN17CtemicscpSACProxyC1EPKcRK10CHBChannel=0x089ee6bc _ZTV17CtemicscpSACProxy=0x09727e34 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_089ee664");

class CtemicscpSACProxy : public CHBProxyBase {
public:
    CtemicscpSACProxy(const char *key, const CHBChannel &channel);
    virtual ~CtemicscpSACProxy();

private:
    CHBString m_100;
    int m_versions[1];
    int m_requests[6];
    CHBString m_132;
    int m_136[1];
};

CtemicscpSACProxy::CtemicscpSACProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 7, attributeInfo(), m_versions, m_requests)
{
}

CtemicscpSACProxy *createCtemicscpSACProxy(const char *key, const CHBChannel &channel) __asm__("FUN_089ee720");

CtemicscpSACProxy *createCtemicscpSACProxy(const char *key, const CHBChannel &channel)
{
    return new CtemicscpSACProxy(key, channel);
}
