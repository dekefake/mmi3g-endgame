/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN38CSGNetworkMasterDiagnosticsClientProxyC1EPKcRK10CHBChannel=0x08deedbc _ZTV38CSGNetworkMasterDiagnosticsClientProxy=0x098595e8 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_08deed68");

class CSGNetworkMasterDiagnosticsClientProxy : public CHBProxyBase {
public:
    CSGNetworkMasterDiagnosticsClientProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGNetworkMasterDiagnosticsClientProxy();

private:
    int m_requests[2];
};

CSGNetworkMasterDiagnosticsClientProxy::CSGNetworkMasterDiagnosticsClientProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 2, attributeInfo(), 0, m_requests)
{
}

CSGNetworkMasterDiagnosticsClientProxy *createCSGNetworkMasterDiagnosticsClientProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08deee0c");

CSGNetworkMasterDiagnosticsClientProxy *createCSGNetworkMasterDiagnosticsClientProxy(const char *key, const CHBChannel &channel)
{
    return new CSGNetworkMasterDiagnosticsClientProxy(key, channel);
}
