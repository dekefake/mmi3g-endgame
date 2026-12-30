/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN15CSPHConManProxyC1EPKcRK10CHBChannel=0x09167650 _ZTV15CSPHConManProxy=0x099d5088 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_091675fc");

class CSPHConManProxy : public CHBProxyBase {
public:
    CSPHConManProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHConManProxy();
};

CSPHConManProxy::CSPHConManProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 2, attributeInfo(), 0, 0)
{
}

CSPHConManProxy *createCSPHConManProxy(const char *key, const CHBChannel &channel) __asm__("FUN_0916769c");

CSPHConManProxy *createCSPHConManProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHConManProxy(key, channel);
}
