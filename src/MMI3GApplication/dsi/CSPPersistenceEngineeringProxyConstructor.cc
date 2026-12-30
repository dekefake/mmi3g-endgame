/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN30CSPPersistenceEngineeringProxyC1EPKcRK10CHBChannel=0x08706a64 _ZTV30CSPPersistenceEngineeringProxy=0x095d7554 _ZN15CHBMemoryStreamC1Ev=0x0807dd08 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBMemoryStream.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_08706a0c");

class CSPPersistenceEngineeringProxy : public CHBProxyBase {
public:
    CSPPersistenceEngineeringProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPPersistenceEngineeringProxy();

private:
    int m_requests[3];
    CHBMemoryStream m_112;
};

CSPPersistenceEngineeringProxy::CSPPersistenceEngineeringProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 2, attributeInfo(), 0, m_requests)
{
}

CSPPersistenceEngineeringProxy *createCSPPersistenceEngineeringProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08706ac0");

CSPPersistenceEngineeringProxy *createCSPPersistenceEngineeringProxy(const char *key, const CHBChannel &channel)
{
    return new CSPPersistenceEngineeringProxy(key, channel);
}
