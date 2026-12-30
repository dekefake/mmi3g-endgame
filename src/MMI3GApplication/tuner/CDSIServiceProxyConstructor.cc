/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN16CDSIServiceProxyC1EPKcRK10CHBChannel=0x09089c10 _ZTV16CDSIServiceProxy=0x0998f318 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_09089bc0");

class CDSIServiceProxy : public CHBProxyBase {
public:
    CDSIServiceProxy(const char *key, const CHBChannel &channel);
    virtual ~CDSIServiceProxy();
};

CDSIServiceProxy::CDSIServiceProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 2, attributeInfo(), 0, 0)
{
}

CDSIServiceProxy *createCDSIServiceProxy(const char *key, const CHBChannel &channel) __asm__("FUN_09089c5c");

CDSIServiceProxy *createCDSIServiceProxy(const char *key, const CHBChannel &channel)
{
    return new CDSIServiceProxy(key, channel);
}
