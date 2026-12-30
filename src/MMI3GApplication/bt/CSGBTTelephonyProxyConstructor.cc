/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN19CSGBTTelephonyProxyC1EPKcRK10CHBChannel=0x08fb78f8 _ZTV19CSGBTTelephonyProxy=0x09952308 _ZN13CHBStringListC1Ev=0x080642b0 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_08fb77d4");

struct CHBStringList {
    CHBStringList();

    int m_0[4];
};

class CSGBTTelephonyProxy : public CHBProxyBase {
public:
    CSGBTTelephonyProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGBTTelephonyProxy();

private:
    int m_100[3];
    CHBStringList m_112;
    int m_versions[4];
};

CSGBTTelephonyProxy::CSGBTTelephonyProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 4, attributeInfo(), m_versions, 0)
{
}

CSGBTTelephonyProxy *createCSGBTTelephonyProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08fb7958");

CSGBTTelephonyProxy *createCSGBTTelephonyProxy(const char *key, const CHBChannel &channel)
{
    return new CSGBTTelephonyProxy(key, channel);
}
