/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN19CHBSyncRoutingProxyC1EPKcRK10CHBChannel=0x08de7e58 _ZTV19CHBSyncRoutingProxy=0x09858e2c _ZN15CHBMemoryStreamC1Ev=0x0807dd08 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBMemoryStream.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_08de7dfc");

class CHBSyncRoutingProxy : public CHBProxyBase {
public:
    CHBSyncRoutingProxy(const char *key, const CHBChannel &channel);
    virtual ~CHBSyncRoutingProxy();

private:
    int m_100[1];
    int m_versions[2];
    int m_requests[8];
    CHBString m_144;
    CHBString m_148;
    int m_152[1];
    CHBMemoryStream m_156;
    CHBMemoryStream m_180;
    int m_204[1];
    CHBMemoryStream m_208;
    int m_232[1];
};

CHBSyncRoutingProxy::CHBSyncRoutingProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 10, attributeInfo(), m_versions, m_requests)
{
}

CHBSyncRoutingProxy *createCHBSyncRoutingProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08de7edc");

CHBSyncRoutingProxy *createCHBSyncRoutingProxy(const char *key, const CHBChannel &channel)
{
    return new CHBSyncRoutingProxy(key, channel);
}
