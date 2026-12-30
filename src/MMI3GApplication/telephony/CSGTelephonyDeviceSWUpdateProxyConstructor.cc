/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN31CSGTelephonyDeviceSWUpdateProxyC1EPKcRK10CHBChannel=0x08fe30b4 _ZTV31CSGTelephonyDeviceSWUpdateProxy=0x099707a4 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_08fe305c");

class CSGTelephonyDeviceSWUpdateProxy : public CHBProxyBase {
public:
    CSGTelephonyDeviceSWUpdateProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGTelephonyDeviceSWUpdateProxy();

private:
    int m_100[1];
    int m_versions[1];
    int m_requests[4];
};

CSGTelephonyDeviceSWUpdateProxy::CSGTelephonyDeviceSWUpdateProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 9, attributeInfo(), m_versions, m_requests)
{
}

CSGTelephonyDeviceSWUpdateProxy *createCSGTelephonyDeviceSWUpdateProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08fe3104");

CSGTelephonyDeviceSWUpdateProxy *createCSGTelephonyDeviceSWUpdateProxy(const char *key, const CHBChannel &channel)
{
    return new CSGTelephonyDeviceSWUpdateProxy(key, channel);
}
