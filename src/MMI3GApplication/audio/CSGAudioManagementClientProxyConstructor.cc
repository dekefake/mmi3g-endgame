/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN29CSGAudioManagementClientProxyC1EPKcRK10CHBChannel=0x0838dddc _ZTV29CSGAudioManagementClientProxy=0x094e72a4 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_0838dd8c");

class CSGAudioManagementClientProxy : public CHBProxyBase {
public:
    CSGAudioManagementClientProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGAudioManagementClientProxy();
};

CSGAudioManagementClientProxy::CSGAudioManagementClientProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 5, attributeInfo(), 0, 0)
{
}

CSGAudioManagementClientProxy *createCSGAudioManagementClientProxy(const char *key, const CHBChannel &channel) __asm__("FUN_0838de28");

CSGAudioManagementClientProxy *createCSGAudioManagementClientProxy(const char *key, const CHBChannel &channel)
{
    return new CSGAudioManagementClientProxy(key, channel);
}
