/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN37CSPHInfotainmentRecorderInternalProxyC1EPKcRK10CHBChannel=0x0917febc _ZTV37CSPHInfotainmentRecorderInternalProxy=0x099d6a28 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_0917fe70");

class CSPHInfotainmentRecorderInternalProxy : public CHBProxyBase {
public:
    CSPHInfotainmentRecorderInternalProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHInfotainmentRecorderInternalProxy();
};

CSPHInfotainmentRecorderInternalProxy::CSPHInfotainmentRecorderInternalProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 1, attributeInfo(), 0, 0)
{
}

CSPHInfotainmentRecorderInternalProxy *createCSPHInfotainmentRecorderInternalProxy(const char *key, const CHBChannel &channel) __asm__("FUN_0917ff08");

CSPHInfotainmentRecorderInternalProxy *createCSPHInfotainmentRecorderInternalProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHInfotainmentRecorderInternalProxy(key, channel);
}
