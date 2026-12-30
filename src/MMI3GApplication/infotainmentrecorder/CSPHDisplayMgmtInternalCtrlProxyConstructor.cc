/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN32CSPHDisplayMgmtInternalCtrlProxyC1EPKcRK10CHBChannel=0x088d2c8c _ZTV32CSPHDisplayMgmtInternalCtrlProxy=0x096a5508 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_088d2c3c");

class CSPHDisplayMgmtInternalCtrlProxy : public CHBProxyBase {
public:
    CSPHDisplayMgmtInternalCtrlProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHDisplayMgmtInternalCtrlProxy();
};

CSPHDisplayMgmtInternalCtrlProxy::CSPHDisplayMgmtInternalCtrlProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 2, attributeInfo(), 0, 0)
{
}

CSPHDisplayMgmtInternalCtrlProxy *createCSPHDisplayMgmtInternalCtrlProxy(const char *key, const CHBChannel &channel) __asm__("FUN_088d2cd8");

CSPHDisplayMgmtInternalCtrlProxy *createCSPHDisplayMgmtInternalCtrlProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHDisplayMgmtInternalCtrlProxy(key, channel);
}
