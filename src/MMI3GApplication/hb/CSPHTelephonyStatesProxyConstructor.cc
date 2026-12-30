/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN24CSPHTelephonyStatesProxyC1EPKcRK10CHBChannel=0x091b738c _ZTV24CSPHTelephonyStatesProxy=0x099da0e4 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_091b7344");

class CSPHTelephonyStatesProxy : public CHBProxyBase {
public:
    CSPHTelephonyStatesProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHTelephonyStatesProxy();

private:
    int m_100[2];
    int m_versions[2];
};

CSPHTelephonyStatesProxy::CSPHTelephonyStatesProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 2, attributeInfo(), m_versions, 0)
{
}

CSPHTelephonyStatesProxy *createCSPHTelephonyStatesProxy(const char *key, const CHBChannel &channel) __asm__("FUN_091b73dc");

CSPHTelephonyStatesProxy *createCSPHTelephonyStatesProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHTelephonyStatesProxy(key, channel);
}
