/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN21CSCradleDiagnoseProxyC1EPKcRK10CHBChannel=0x0919a81c _ZTV21CSCradleDiagnoseProxy=0x099d8620 _ZN22CCradleTemperatureItemC1Ev=0x091996b4 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_0919a7cc");

struct CCradleTemperatureItem {
    CCradleTemperatureItem();

    int m_0[5];
};

class CSCradleDiagnoseProxy : public CHBProxyBase {
public:
    CSCradleDiagnoseProxy(const char *key, const CHBChannel &channel);
    virtual ~CSCradleDiagnoseProxy();

private:
    int m_100[4];
    CCradleTemperatureItem m_116;
    int m_versions[5];
};

CSCradleDiagnoseProxy::CSCradleDiagnoseProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 9, attributeInfo(), m_versions, 0)
{
}

CSCradleDiagnoseProxy *createCSCradleDiagnoseProxy(const char *key, const CHBChannel &channel) __asm__("FUN_0919a87c");

CSCradleDiagnoseProxy *createCSCradleDiagnoseProxy(const char *key, const CHBChannel &channel)
{
    return new CSCradleDiagnoseProxy(key, channel);
}
