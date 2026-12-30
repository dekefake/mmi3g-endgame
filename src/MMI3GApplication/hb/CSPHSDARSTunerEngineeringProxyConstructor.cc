/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN30CSPHSDARSTunerEngineeringProxyC1EPKcRK10CHBChannel=0x091a37fc _ZTV30CSPHSDARSTunerEngineeringProxy=0x099d8ffc _ZN17CSDARSFrequenciesC1Ev=0x0907addc _ZN12Attribute108C1Ev=0x0907adf2 _ZN12Attribute116C1Ev=0x091a2cd8 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_091a36d0");

struct CSDARSFrequencies {
    CSDARSFrequencies();

    int m_0;
};

struct Attribute108 {
    Attribute108();

    int m_0[2];
};

struct Attribute116 {
    Attribute116();

    int m_0[6];
};

class CSPHSDARSTunerEngineeringProxy : public CHBProxyBase {
public:
    CSPHSDARSTunerEngineeringProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHSDARSTunerEngineeringProxy();

private:
    int m_100[1];
    CSDARSFrequencies m_104;
    Attribute108 m_108;
    Attribute116 m_116;
    int m_versions[4];
};

CSPHSDARSTunerEngineeringProxy::CSPHSDARSTunerEngineeringProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 7, attributeInfo(), m_versions, 0)
{
}

CSPHSDARSTunerEngineeringProxy *createCSPHSDARSTunerEngineeringProxy(const char *key, const CHBChannel &channel) __asm__("FUN_091a3874");

CSPHSDARSTunerEngineeringProxy *createCSPHSDARSTunerEngineeringProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHSDARSTunerEngineeringProxy(key, channel);
}
