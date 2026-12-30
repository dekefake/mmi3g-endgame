/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN13CSPVCardProxyC1EPKcRK10CHBChannel=0x091c83cc _ZTV13CSPVCardProxy=0x099db144 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_091c8374");

class CSPVCardProxy : public CHBProxyBase {
public:
    CSPVCardProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPVCardProxy();

private:
    int m_requests[4];
};

CSPVCardProxy::CSPVCardProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 3, attributeInfo(), 0, m_requests)
{
}

CSPVCardProxy *createCSPVCardProxy(const char *key, const CHBChannel &channel) __asm__("FUN_091c841c");

CSPVCardProxy *createCSPVCardProxy(const char *key, const CHBChannel &channel)
{
    return new CSPVCardProxy(key, channel);
}
