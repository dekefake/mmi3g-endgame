/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN24CSPHAudioManagementProxyC1EPKcRK10CHBChannel=0x09131fec _ZTV24CSPHAudioManagementProxy=0x099d266c _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_09131f90");

class CSPHAudioManagementProxy : public CHBProxyBase {
public:
    CSPHAudioManagementProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHAudioManagementProxy();

private:
    int m_100[1];
    int m_versions[1];
    int m_requests[6];
};

CSPHAudioManagementProxy::CSPHAudioManagementProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 14, attributeInfo(), m_versions, m_requests)
{
}

CSPHAudioManagementProxy *createCSPHAudioManagementProxy(const char *key, const CHBChannel &channel) __asm__("FUN_0913203c");

CSPHAudioManagementProxy *createCSPHAudioManagementProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHAudioManagementProxy(key, channel);
}
