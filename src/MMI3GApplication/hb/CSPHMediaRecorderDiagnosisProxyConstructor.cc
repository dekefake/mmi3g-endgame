/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN31CSPHMediaRecorderDiagnosisProxyC1EPKcRK10CHBChannel=0x09193858 _ZTV31CSPHMediaRecorderDiagnosisProxy=0x099d7c90 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_09193808");

class CSPHMediaRecorderDiagnosisProxy : public CHBProxyBase {
public:
    CSPHMediaRecorderDiagnosisProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHMediaRecorderDiagnosisProxy();

private:
    int m_100[3];
    int m_versions[3];
};

CSPHMediaRecorderDiagnosisProxy::CSPHMediaRecorderDiagnosisProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 4, attributeInfo(), m_versions, 0)
{
}

CSPHMediaRecorderDiagnosisProxy *createCSPHMediaRecorderDiagnosisProxy(const char *key, const CHBChannel &channel) __asm__("FUN_091938a8");

CSPHMediaRecorderDiagnosisProxy *createCSPHMediaRecorderDiagnosisProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHMediaRecorderDiagnosisProxy(key, channel);
}
