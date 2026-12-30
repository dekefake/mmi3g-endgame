/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN22CNdrServiceClientProxyC1EPKcRK10CHBChannel=0x085421d4 _ZTV22CNdrServiceClientProxy=0x09554aa4 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_08542188");

class CNdrServiceClientProxy : public CHBProxyBase {
public:
    CNdrServiceClientProxy(const char *key, const CHBChannel &channel);
    virtual ~CNdrServiceClientProxy();
};

CNdrServiceClientProxy::CNdrServiceClientProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 1, attributeInfo(), 0, 0)
{
}

CNdrServiceClientProxy *createCNdrServiceClientProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08542220");

CNdrServiceClientProxy *createCNdrServiceClientProxy(const char *key, const CHBChannel &channel)
{
    return new CNdrServiceClientProxy(key, channel);
}
