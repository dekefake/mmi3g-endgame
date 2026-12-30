/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN23CSPHMediaDiagnosisProxyC1EPKcRK10CHBChannel=0x09188e64 _ZTV23CSPHMediaDiagnosisProxy=0x099d7234 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_09188e14");

class CSPHMediaDiagnosisProxy : public CHBProxyBase {
public:
    CSPHMediaDiagnosisProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHMediaDiagnosisProxy();

private:
    int m_100[3];
    int m_versions[3];
};

CSPHMediaDiagnosisProxy::CSPHMediaDiagnosisProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 6, attributeInfo(), m_versions, 0)
{
}

CSPHMediaDiagnosisProxy *createCSPHMediaDiagnosisProxy(const char *key, const CHBChannel &channel) __asm__("FUN_09188eb4");

CSPHMediaDiagnosisProxy *createCSPHMediaDiagnosisProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHMediaDiagnosisProxy(key, channel);
}
