/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN18CSPProfMgrAdbProxyC1EPKcRK10CHBChannel=0x091cfe58 _ZTV18CSPProfMgrAdbProxy=0x099dbb60 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_091cfe00");

class CSPProfMgrAdbProxy : public CHBProxyBase {
public:
    CSPProfMgrAdbProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPProfMgrAdbProxy();

private:
    int m_100[6];
    int m_versions[6];
    int m_requests[8];
};

CSPProfMgrAdbProxy::CSPProfMgrAdbProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 16, attributeInfo(), m_versions, m_requests)
{
}

CSPProfMgrAdbProxy *createCSPProfMgrAdbProxy(const char *key, const CHBChannel &channel) __asm__("FUN_091cfeac");

CSPProfMgrAdbProxy *createCSPProfMgrAdbProxy(const char *key, const CHBChannel &channel)
{
    return new CSPProfMgrAdbProxy(key, channel);
}
