/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN18CSGMicrophoneProxyC1EPKcRK10CHBChannel=0x08fb6058 _ZTV18CSGMicrophoneProxy=0x099520dc _ZN12Attribute116C1Ev=0x08f73bcc _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_08fb6008");

struct Attribute116 {
    Attribute116();

    int m_0[4];
};

class CSGMicrophoneProxy : public CHBProxyBase {
public:
    CSGMicrophoneProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGMicrophoneProxy();

private:
    int m_100[4];
    Attribute116 m_116;
    int m_versions[5];
};

CSGMicrophoneProxy::CSGMicrophoneProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 8, attributeInfo(), m_versions, 0)
{
}

CSGMicrophoneProxy *createCSGMicrophoneProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08fb60b8");

CSGMicrophoneProxy *createCSGMicrophoneProxy(const char *key, const CHBChannel &channel)
{
    return new CSGMicrophoneProxy(key, channel);
}
