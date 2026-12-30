/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN12CSPHTmcProxyC1EPKcRK10CHBChannel=0x0906b7f8 _ZTV12CSPHTmcProxy=0x0998bc08 _ZN20CTmcEventDetailsListC1Ev=0x085ad950 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_0906b630");

struct CTmcEventDetailsList {
    CTmcEventDetailsList();

    int m_0[51];
};

class CSPHTmcProxy : public CHBProxyBase {
public:
    CSPHTmcProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHTmcProxy();

private:
    int m_100[6];
    CHBString m_124;
    int m_128[1];
    int m_versions[8];
    int m_requests[10];
    CHBString m_204;
    CHBString m_208;
    CHBString m_212;
    CHBString m_216;
    CHBString m_220;
    CTmcEventDetailsList m_224;
};

CSPHTmcProxy::CSPHTmcProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 17, attributeInfo(), m_versions, m_requests)
{
}

CSPHTmcProxy *createCSPHTmcProxy(const char *key, const CHBChannel &channel) __asm__("FUN_0906b880");

CSPHTmcProxy *createCSPHTmcProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHTmcProxy(key, channel);
}
