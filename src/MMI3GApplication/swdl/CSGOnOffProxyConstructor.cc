/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN13CSGOnOffProxyC1EPKcRK10CHBChannel=0x0876bcd8 _ZTV13CSGOnOffProxy=0x095e570c _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_0876bc88");

class CSGOnOffProxy : public CHBProxyBase {
public:
    CSGOnOffProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGOnOffProxy();

private:
    int m_100[14];
    int m_versions[16];
};

CSGOnOffProxy::CSGOnOffProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 43, attributeInfo(), m_versions, 0)
{
}

CSGOnOffProxy *createCSGOnOffProxy(const char *key, const CHBChannel &channel) __asm__("FUN_0876bd2c");

CSGOnOffProxy *createCSGOnOffProxy(const char *key, const CHBChannel &channel)
{
    return new CSGOnOffProxy(key, channel);
}
