/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN29CSPHSelfDiagnosisTriggerProxyC1EPKcRK10CHBChannel=0x091a4fdc _ZTV29CSPHSelfDiagnosisTriggerProxy=0x099d9238 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_091a4f8c");

class CSPHSelfDiagnosisTriggerProxy : public CHBProxyBase {
public:
    CSPHSelfDiagnosisTriggerProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHSelfDiagnosisTriggerProxy();

private:
    int m_100[2];
    int m_versions[2];
};

CSPHSelfDiagnosisTriggerProxy::CSPHSelfDiagnosisTriggerProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 4, attributeInfo(), m_versions, 0)
{
}

CSPHSelfDiagnosisTriggerProxy *createCSPHSelfDiagnosisTriggerProxy(const char *key, const CHBChannel &channel) __asm__("FUN_091a502c");

CSPHSelfDiagnosisTriggerProxy *createCSPHSelfDiagnosisTriggerProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHSelfDiagnosisTriggerProxy(key, channel);
}
