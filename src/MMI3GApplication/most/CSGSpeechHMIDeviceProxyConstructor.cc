/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN23CSGSpeechHMIDeviceProxyC1EPKcRK10CHBChannel=0x089c98bc _ZTV23CSGSpeechHMIDeviceProxy=0x0971da24 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_089c9868");

class CSGSpeechHMIDeviceProxy : public CHBProxyBase {
public:
    CSGSpeechHMIDeviceProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGSpeechHMIDeviceProxy();

private:
    int m_100[1];
    int m_versions[1];
    int m_requests[1];
    CHBString m_112;
};

CSGSpeechHMIDeviceProxy::CSGSpeechHMIDeviceProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 3, attributeInfo(), m_versions, m_requests)
{
}

CSGSpeechHMIDeviceProxy *createCSGSpeechHMIDeviceProxy(const char *key, const CHBChannel &channel) __asm__("FUN_089c9918");

CSGSpeechHMIDeviceProxy *createCSGSpeechHMIDeviceProxy(const char *key, const CHBChannel &channel)
{
    return new CSGSpeechHMIDeviceProxy(key, channel);
}
