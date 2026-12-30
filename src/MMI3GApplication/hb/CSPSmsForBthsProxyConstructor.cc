/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN18CSPSmsForBthsProxyC1EPKcRK10CHBChannel=0x0895dc0c _ZTV18CSPSmsForBthsProxy=0x096eaa34 _ZN12CSmsItemListC1Ev=0x0895dabc _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_0895da04");

struct CSmsItemList {
    CSmsItemList();

    int m_0[8];
};

class CSPSmsForBthsProxy : public CHBProxyBase {
public:
    CSPSmsForBthsProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPSmsForBthsProxy();

private:
    int m_100[1];
    int m_versions[1];
    int m_requests[10];
    CHBString m_148;
    int m_152[4];
    CHBString m_168;
    CHBString m_172;
    CSmsItemList m_176;
};

CSPSmsForBthsProxy::CSPSmsForBthsProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 10, attributeInfo(), m_versions, m_requests)
{
}

CSPSmsForBthsProxy *createCSPSmsForBthsProxy(const char *key, const CHBChannel &channel) __asm__("FUN_0895dc80");

CSPSmsForBthsProxy *createCSPSmsForBthsProxy(const char *key, const CHBChannel &channel)
{
    return new CSPSmsForBthsProxy(key, channel);
}
