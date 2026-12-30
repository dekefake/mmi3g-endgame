/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN28CSPHTIMTunerEngineeringProxyC1EPKcRK10CHBChannel=0x091bae6c _ZTV28CSPHTIMTunerEngineeringProxy=0x099da4a8 _ZN12Attribute100C1Ev=0x091ba4f0 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_091bad40");

struct Attribute100 {
    Attribute100();

    int m_0[6];
};

class CSPHTIMTunerEngineeringProxy : public CHBProxyBase {
public:
    CSPHTIMTunerEngineeringProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHTIMTunerEngineeringProxy();

private:
    Attribute100 m_100;
    int m_versions[2];
};

CSPHTIMTunerEngineeringProxy::CSPHTIMTunerEngineeringProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 4, attributeInfo(), m_versions, 0)
{
}

CSPHTIMTunerEngineeringProxy *createCSPHTIMTunerEngineeringProxy(const char *key, const CHBChannel &channel) __asm__("FUN_091baec8");

CSPHTIMTunerEngineeringProxy *createCSPHTIMTunerEngineeringProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHTIMTunerEngineeringProxy(key, channel);
}
