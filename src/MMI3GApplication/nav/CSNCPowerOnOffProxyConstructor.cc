/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN19CSNCPowerOnOffProxyC1EPKcRK10CHBChannel=0x08e4d760 _ZTV19CSNCPowerOnOffProxy=0x0986ca8c _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_08e4d708");

class CSNCPowerOnOffProxy : public CHBProxyBase {
public:
    CSNCPowerOnOffProxy(const char *key, const CHBChannel &channel);
    virtual ~CSNCPowerOnOffProxy();

private:
    int m_100[2];
    int m_versions[2];
};

CSNCPowerOnOffProxy::CSNCPowerOnOffProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 8, attributeInfo(), m_versions, 0)
{
}

CSNCPowerOnOffProxy *createCSNCPowerOnOffProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08e4d7b0");

CSNCPowerOnOffProxy *createCSNCPowerOnOffProxy(const char *key, const CHBChannel &channel)
{
    return new CSNCPowerOnOffProxy(key, channel);
}
