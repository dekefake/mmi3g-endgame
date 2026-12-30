/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN22CSPHAMEngineeringProxyC1EPKcRK10CHBChannel=0x091295fc _ZTV22CSPHAMEngineeringProxy=0x099d1f44 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_091295ac");

class CSPHAMEngineeringProxy : public CHBProxyBase {
public:
    CSPHAMEngineeringProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHAMEngineeringProxy();

private:
    int m_100[9];
    int m_versions[9];
};

CSPHAMEngineeringProxy::CSPHAMEngineeringProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 14, attributeInfo(), m_versions, 0)
{
}

CSPHAMEngineeringProxy *createCSPHAMEngineeringProxy(const char *key, const CHBChannel &channel) __asm__("FUN_09129650");

CSPHAMEngineeringProxy *createCSPHAMEngineeringProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHAMEngineeringProxy(key, channel);
}
