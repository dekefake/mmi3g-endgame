/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN19CSPHWavePlayerProxyC1EPKcRK10CHBChannel=0x091c6a2c _ZTV19CSPHWavePlayerProxy=0x099daf38 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_091c69d4");

class CSPHWavePlayerProxy : public CHBProxyBase {
public:
    CSPHWavePlayerProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHWavePlayerProxy();

private:
    int m_100[2];
    int m_versions[2];
    int m_requests[4];
};

CSPHWavePlayerProxy::CSPHWavePlayerProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 7, attributeInfo(), m_versions, m_requests)
{
}

CSPHWavePlayerProxy *createCSPHWavePlayerProxy(const char *key, const CHBChannel &channel) __asm__("FUN_091c6a7c");

CSPHWavePlayerProxy *createCSPHWavePlayerProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHWavePlayerProxy(key, channel);
}
