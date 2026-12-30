/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN26CSGTextToSpeechDeviceProxyC1EPKcRK10CHBChannel=0x08fd2ae0 _ZTV26CSGTextToSpeechDeviceProxy=0x0996ef74 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_08fd2a84");

class CSGTextToSpeechDeviceProxy : public CHBProxyBase {
public:
    CSGTextToSpeechDeviceProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGTextToSpeechDeviceProxy();

private:
    int m_100[2];
    int m_versions[2];
    int m_requests[15];
    CHBString m_176;
    int m_180[8];
};

CSGTextToSpeechDeviceProxy::CSGTextToSpeechDeviceProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 22, attributeInfo(), m_versions, m_requests)
{
}

CSGTextToSpeechDeviceProxy *createCSGTextToSpeechDeviceProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08fd2b3c");

CSGTextToSpeechDeviceProxy *createCSGTextToSpeechDeviceProxy(const char *key, const CHBChannel &channel)
{
    return new CSGTextToSpeechDeviceProxy(key, channel);
}
