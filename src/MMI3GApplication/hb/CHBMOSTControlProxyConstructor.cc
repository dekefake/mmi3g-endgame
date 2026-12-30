/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN19CHBMOSTControlProxyC1EPKcRK10CHBChannel=0x080887b0 _ZTV19CHBMOSTControlProxy=0x093d6cb4 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_08088758");

class CHBMOSTControlProxy : public CHBProxyBase {
public:
    CHBMOSTControlProxy(const char *key, const CHBChannel &channel);
    virtual ~CHBMOSTControlProxy();

private:
    int m_100[2];
    int m_versions[2];
    int m_requests[2];
};

CHBMOSTControlProxy::CHBMOSTControlProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 8, attributeInfo(), m_versions, m_requests)
{
}

CHBMOSTControlProxy *createCHBMOSTControlProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08088800");

CHBMOSTControlProxy *createCHBMOSTControlProxy(const char *key, const CHBChannel &channel)
{
    return new CHBMOSTControlProxy(key, channel);
}
