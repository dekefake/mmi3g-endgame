/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN18CSPSwdlClientProxyC1EPKcRK10CHBChannel=0x086bfcbc _ZTV18CSPSwdlClientProxy=0x095c698c _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_086bfc70");

class CSPSwdlClientProxy : public CHBProxyBase {
public:
    CSPSwdlClientProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPSwdlClientProxy();
};

CSPSwdlClientProxy::CSPSwdlClientProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 1, attributeInfo(), 0, 0)
{
}

CSPSwdlClientProxy *createCSPSwdlClientProxy(const char *key, const CHBChannel &channel) __asm__("FUN_086bfd08");

CSPSwdlClientProxy *createCSPSwdlClientProxy(const char *key, const CHBChannel &channel)
{
    return new CSPSwdlClientProxy(key, channel);
}
