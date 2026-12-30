/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN26CSPHDisplayManagementProxyC1EPKcRK10CHBChannel=0x0917bab8 _ZTV26CSPHDisplayManagementProxy=0x099d62e8 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_0917ba5c");

class CSPHDisplayManagementProxy : public CHBProxyBase {
public:
    CSPHDisplayManagementProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHDisplayManagementProxy();

private:
    int m_requests[20];
};

CSPHDisplayManagementProxy::CSPHDisplayManagementProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 29, attributeInfo(), 0, m_requests)
{
}

CSPHDisplayManagementProxy *createCSPHDisplayManagementProxy(const char *key, const CHBChannel &channel) __asm__("FUN_0917bb08");

CSPHDisplayManagementProxy *createCSPHDisplayManagementProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHDisplayManagementProxy(key, channel);
}
