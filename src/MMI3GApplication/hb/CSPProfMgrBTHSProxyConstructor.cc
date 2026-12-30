/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN19CSPProfMgrBTHSProxyC1EPKcRK10CHBChannel=0x091d199c _ZTV19CSPProfMgrBTHSProxy=0x099dbd9c _ZN16CProfileSizeListC1Ev=0x08892998 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_091d1868");

struct CProfileSizeList {
    CProfileSizeList();

    int m_0[5];
};

class CSPProfMgrBTHSProxy : public CHBProxyBase {
public:
    CSPProfMgrBTHSProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPProfMgrBTHSProxy();

private:
    int m_requests[3];
    CProfileSizeList m_112;
};

CSPProfMgrBTHSProxy::CSPProfMgrBTHSProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 2, attributeInfo(), 0, m_requests)
{
}

CSPProfMgrBTHSProxy *createCSPProfMgrBTHSProxy(const char *key, const CHBChannel &channel) __asm__("FUN_091d19f8");

CSPProfMgrBTHSProxy *createCSPProfMgrBTHSProxy(const char *key, const CHBChannel &channel)
{
    return new CSPProfMgrBTHSProxy(key, channel);
}
