/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN30CSNavOnOffShutDownServiceProxyC1EPKcRK10CHBChannel=0x08e452d8 _ZTV30CSNavOnOffShutDownServiceProxy=0x0986bc74 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_08e45288");

class CSNavOnOffShutDownServiceProxy : public CHBProxyBase {
public:
    CSNavOnOffShutDownServiceProxy(const char *key, const CHBChannel &channel);
    virtual ~CSNavOnOffShutDownServiceProxy();

private:
    int m_100[1];
    int m_versions[1];
};

CSNavOnOffShutDownServiceProxy::CSNavOnOffShutDownServiceProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 4, attributeInfo(), m_versions, 0)
{
}

CSNavOnOffShutDownServiceProxy *createCSNavOnOffShutDownServiceProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08e45328");

CSNavOnOffShutDownServiceProxy *createCSNavOnOffShutDownServiceProxy(const char *key, const CHBChannel &channel)
{
    return new CSNavOnOffShutDownServiceProxy(key, channel);
}
