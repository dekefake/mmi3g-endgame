/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN26CSPProfMgrEngineeringProxyC1EPKcRK10CHBChannel=0x091d2da4 _ZTV26CSPProfMgrEngineeringProxy=0x099dbf80 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_091d2d58");

class CSPProfMgrEngineeringProxy : public CHBProxyBase {
public:
    CSPProfMgrEngineeringProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPProfMgrEngineeringProxy();

private:
    int m_100[1];
    int m_versions[1];
};

CSPProfMgrEngineeringProxy::CSPProfMgrEngineeringProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 2, attributeInfo(), m_versions, 0)
{
}

CSPProfMgrEngineeringProxy *createCSPProfMgrEngineeringProxy(const char *key, const CHBChannel &channel) __asm__("FUN_091d2df4");

CSPProfMgrEngineeringProxy *createCSPProfMgrEngineeringProxy(const char *key, const CHBChannel &channel)
{
    return new CSPProfMgrEngineeringProxy(key, channel);
}
