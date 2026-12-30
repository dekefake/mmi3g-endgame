/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN31CSPHDataDisplayEngineeringProxyC1EPKcRK10CHBChannel=0x09173ee8 _ZTV31CSPHDataDisplayEngineeringProxy=0x099d59ec _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_09173e98");

class CSPHDataDisplayEngineeringProxy : public CHBProxyBase {
public:
    CSPHDataDisplayEngineeringProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHDataDisplayEngineeringProxy();
};

CSPHDataDisplayEngineeringProxy::CSPHDataDisplayEngineeringProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 3, attributeInfo(), 0, 0)
{
}

CSPHDataDisplayEngineeringProxy *createCSPHDataDisplayEngineeringProxy(const char *key, const CHBChannel &channel) __asm__("FUN_09173f34");

CSPHDataDisplayEngineeringProxy *createCSPHDataDisplayEngineeringProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHDataDisplayEngineeringProxy(key, channel);
}
