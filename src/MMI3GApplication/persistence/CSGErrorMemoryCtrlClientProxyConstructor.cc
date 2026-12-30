/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN29CSGErrorMemoryCtrlClientProxyC1EPKcRK10CHBChannel=0x0902f0bc _ZTV29CSGErrorMemoryCtrlClientProxy=0x0997cddc _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_0902f070");

class CSGErrorMemoryCtrlClientProxy : public CHBProxyBase {
public:
    CSGErrorMemoryCtrlClientProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGErrorMemoryCtrlClientProxy();
};

CSGErrorMemoryCtrlClientProxy::CSGErrorMemoryCtrlClientProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 1, attributeInfo(), 0, 0)
{
}

CSGErrorMemoryCtrlClientProxy *createCSGErrorMemoryCtrlClientProxy(const char *key, const CHBChannel &channel) __asm__("FUN_0902f108");

CSGErrorMemoryCtrlClientProxy *createCSGErrorMemoryCtrlClientProxy(const char *key, const CHBChannel &channel)
{
    return new CSGErrorMemoryCtrlClientProxy(key, channel);
}
