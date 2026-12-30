/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN21CSPHDtcCollectorProxyC1EPKcRK10CHBChannel=0x0917d158 _ZTV21CSPHDtcCollectorProxy=0x099d65c0 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_0917d110");

class CSPHDtcCollectorProxy : public CHBProxyBase {
public:
    CSPHDtcCollectorProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHDtcCollectorProxy();
};

CSPHDtcCollectorProxy::CSPHDtcCollectorProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 0, attributeInfo(), 0, 0)
{
}

CSPHDtcCollectorProxy *createCSPHDtcCollectorProxy(const char *key, const CHBChannel &channel) __asm__("FUN_0917d1a4");

CSPHDtcCollectorProxy *createCSPHDtcCollectorProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHDtcCollectorProxy(key, channel);
}
