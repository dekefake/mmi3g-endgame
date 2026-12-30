/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN15CSPDiagHddProxyC1EPKcRK10CHBChannel=0x09080d08 _ZTV15CSPDiagHddProxy=0x0998e76c _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_09080cc0");

class CSPDiagHddProxy : public CHBProxyBase {
public:
    CSPDiagHddProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPDiagHddProxy();
};

CSPDiagHddProxy::CSPDiagHddProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 0, attributeInfo(), 0, 0)
{
}

CSPDiagHddProxy *createCSPDiagHddProxy(const char *key, const CHBChannel &channel) __asm__("FUN_09080d54");

CSPDiagHddProxy *createCSPDiagHddProxy(const char *key, const CHBChannel &channel)
{
    return new CSPDiagHddProxy(key, channel);
}
