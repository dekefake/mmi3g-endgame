/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN12CSGTimeProxyC1EPKcRK10CHBChannel=0x09050540 _ZTV12CSGTimeProxy=0x09985c58 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_090504f0");

class CSGTimeProxy : public CHBProxyBase {
public:
    CSGTimeProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGTimeProxy();

private:
    int m_100[2];
    CHBString m_108;
    int m_112[19];
    int m_versions[12];
};

CSGTimeProxy::CSGTimeProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 21, attributeInfo(), m_versions, 0)
{
}

CSGTimeProxy *createCSGTimeProxy(const char *key, const CHBChannel &channel) __asm__("FUN_0905059c");

CSGTimeProxy *createCSGTimeProxy(const char *key, const CHBChannel &channel)
{
    return new CSGTimeProxy(key, channel);
}
