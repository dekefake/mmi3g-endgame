/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN28CSGErrorMemoryAppClientProxyC1EPKcRK10CHBChannel=0x0902df78 _ZTV28CSGErrorMemoryAppClientProxy=0x0997cbd8 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_0902df2c");

class CSGErrorMemoryAppClientProxy : public CHBProxyBase {
public:
    CSGErrorMemoryAppClientProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGErrorMemoryAppClientProxy();
};

CSGErrorMemoryAppClientProxy::CSGErrorMemoryAppClientProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 1, attributeInfo(), 0, 0)
{
}

CSGErrorMemoryAppClientProxy *createCSGErrorMemoryAppClientProxy(const char *key, const CHBChannel &channel) __asm__("FUN_0902dfc4");

CSGErrorMemoryAppClientProxy *createCSGErrorMemoryAppClientProxy(const char *key, const CHBChannel &channel)
{
    return new CSGErrorMemoryAppClientProxy(key, channel);
}
