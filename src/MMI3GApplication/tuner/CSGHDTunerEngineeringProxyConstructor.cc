/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN26CSGHDTunerEngineeringProxyC1EPKcRK10CHBChannel=0x08fad24c _ZTV26CSGHDTunerEngineeringProxy=0x099518a0 _ZN12Attribute100C1Ev=0x08f6c4ce _ZN11CHDTestModeC1Ev=0x08f6c40c _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_08fad1f8");

struct Attribute100 {
    Attribute100();

    int m_0[8];
};

struct CHDTestMode {
    CHDTestMode();

    int m_0;
};

class CSGHDTunerEngineeringProxy : public CHBProxyBase {
public:
    CSGHDTunerEngineeringProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGHDTunerEngineeringProxy();

private:
    Attribute100 m_100;
    int m_versions[1];
    int m_requests[1];
    CHDTestMode m_140;
};

CSGHDTunerEngineeringProxy::CSGHDTunerEngineeringProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 5, attributeInfo(), m_versions, m_requests)
{
}

CSGHDTunerEngineeringProxy *createCSGHDTunerEngineeringProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08fad2c0");

CSGHDTunerEngineeringProxy *createCSGHDTunerEngineeringProxy(const char *key, const CHBChannel &channel)
{
    return new CSGHDTunerEngineeringProxy(key, channel);
}
