/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN24CSPHPowerManagementProxyC1EPKcRK10CHBChannel=0x0919d49c _ZTV24CSPHPowerManagementProxy=0x099d8964 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_0919d44c");

class CSPHPowerManagementProxy : public CHBProxyBase {
public:
    CSPHPowerManagementProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHPowerManagementProxy();

private:
    int m_100[1];
    int m_versions[1];
};

CSPHPowerManagementProxy::CSPHPowerManagementProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 4, attributeInfo(), m_versions, 0)
{
}

CSPHPowerManagementProxy *createCSPHPowerManagementProxy(const char *key, const CHBChannel &channel) __asm__("FUN_0919d4ec");

CSPHPowerManagementProxy *createCSPHPowerManagementProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHPowerManagementProxy(key, channel);
}
