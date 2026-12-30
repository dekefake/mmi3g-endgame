/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN34CSPHNetworkMasterDtcCollectorProxyC1EPKcRK10CHBChannel=0x093bcad8 _ZTV34CSPHNetworkMasterDtcCollectorProxy=0x09a26a18 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_093bca90");

class CSPHNetworkMasterDtcCollectorProxy : public CHBProxyBase {
public:
    CSPHNetworkMasterDtcCollectorProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHNetworkMasterDtcCollectorProxy();
};

CSPHNetworkMasterDtcCollectorProxy::CSPHNetworkMasterDtcCollectorProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 0, attributeInfo(), 0, 0)
{
}

CSPHNetworkMasterDtcCollectorProxy *createCSPHNetworkMasterDtcCollectorProxy(const char *key, const CHBChannel &channel) __asm__("FUN_093bcb24");

CSPHNetworkMasterDtcCollectorProxy *createCSPHNetworkMasterDtcCollectorProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHNetworkMasterDtcCollectorProxy(key, channel);
}
