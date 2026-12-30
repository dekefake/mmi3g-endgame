/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN25CSPHSplashscreenCtrlProxyC1EPKcRK10CHBChannel=0x088d3df4 _ZTV25CSPHSplashscreenCtrlProxy=0x096a5700 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_088d3da0");

class CSPHSplashscreenCtrlProxy : public CHBProxyBase {
public:
    CSPHSplashscreenCtrlProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHSplashscreenCtrlProxy();
};

CSPHSplashscreenCtrlProxy::CSPHSplashscreenCtrlProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 2, attributeInfo(), 0, 0)
{
}

CSPHSplashscreenCtrlProxy *createCSPHSplashscreenCtrlProxy(const char *key, const CHBChannel &channel) __asm__("FUN_088d3e40");

CSPHSplashscreenCtrlProxy *createCSPHSplashscreenCtrlProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHSplashscreenCtrlProxy(key, channel);
}
