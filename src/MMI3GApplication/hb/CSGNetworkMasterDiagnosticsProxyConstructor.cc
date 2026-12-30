/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN32CSGNetworkMasterDiagnosticsProxyC1EPKcRK10CHBChannel=0x09373e08 _ZTV32CSGNetworkMasterDiagnosticsProxy=0x09a1a5e0 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_09373db0");

class CSGNetworkMasterDiagnosticsProxy : public CHBProxyBase {
public:
    CSGNetworkMasterDiagnosticsProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGNetworkMasterDiagnosticsProxy();

private:
    int m_100[6];
    int m_versions[6];
    int m_requests[2];
};

CSGNetworkMasterDiagnosticsProxy::CSGNetworkMasterDiagnosticsProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 9, attributeInfo(), m_versions, m_requests)
{
}

CSGNetworkMasterDiagnosticsProxy *createCSGNetworkMasterDiagnosticsProxy(const char *key, const CHBChannel &channel) __asm__("FUN_09373e5c");

CSGNetworkMasterDiagnosticsProxy *createCSGNetworkMasterDiagnosticsProxy(const char *key, const CHBChannel &channel)
{
    return new CSGNetworkMasterDiagnosticsProxy(key, channel);
}
