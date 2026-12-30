/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN17CSGDTCPSetupProxyC1EPKcRK10CHBChannel=0x0848cbd8 _ZTV17CSGDTCPSetupProxy=0x09523a84 _ZN15CHBMemoryStreamC1Ev=0x0807dd08 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBMemoryStream.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_0848cb80");

class CSGDTCPSetupProxy : public CHBProxyBase {
public:
    CSGDTCPSetupProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGDTCPSetupProxy();

private:
    int m_requests[2];
    CHBMemoryStream m_108;
    CHBMemoryStream m_132;
};

CSGDTCPSetupProxy::CSGDTCPSetupProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 10, attributeInfo(), 0, m_requests)
{
}

CSGDTCPSetupProxy *createCSGDTCPSetupProxy(const char *key, const CHBChannel &channel) __asm__("FUN_0848cc40");

CSGDTCPSetupProxy *createCSGDTCPSetupProxy(const char *key, const CHBChannel &channel)
{
    return new CSGDTCPSetupProxy(key, channel);
}
