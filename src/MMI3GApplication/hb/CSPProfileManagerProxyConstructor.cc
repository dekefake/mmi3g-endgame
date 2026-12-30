/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN22CSPProfileManagerProxyC1EPKcRK10CHBChannel=0x091cd994 _ZTV22CSPProfileManagerProxy=0x099db86c _ZN17CProfileIdentListC1Ev=0x08839a08 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_091cd858");

struct CProfileIdentList {
    CProfileIdentList();

    int m_0[6];
};

class CSPProfileManagerProxy : public CHBProxyBase {
public:
    CSPProfileManagerProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPProfileManagerProxy();

private:
    int m_100[1];
    int m_versions[1];
    int m_requests[11];
    CProfileIdentList m_152;
};

CSPProfileManagerProxy::CSPProfileManagerProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 11, attributeInfo(), m_versions, m_requests)
{
}

CSPProfileManagerProxy *createCSPProfileManagerProxy(const char *key, const CHBChannel &channel) __asm__("FUN_091cd9f4");

CSPProfileManagerProxy *createCSPProfileManagerProxy(const char *key, const CHBChannel &channel)
{
    return new CSPProfileManagerProxy(key, channel);
}
