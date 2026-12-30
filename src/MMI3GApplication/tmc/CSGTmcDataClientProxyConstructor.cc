/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN21CSGTmcDataClientProxyC1EPKcRK10CHBChannel=0x080f01d0 _ZTV21CSGTmcDataClientProxy=0x093e68f4 _ZN19CTmcMessageRequestsC1Ev=0x080d3984 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_080f009c");

struct CTmcMessageRequests {
    CTmcMessageRequests();

    int m_0[10];
};

class CSGTmcDataClientProxy : public CHBProxyBase {
public:
    CSGTmcDataClientProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGTmcDataClientProxy();

private:
    int m_100[1];
    int m_versions[1];
    int m_requests[3];
    CTmcMessageRequests m_120;
};

CSGTmcDataClientProxy::CSGTmcDataClientProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 8, attributeInfo(), m_versions, m_requests)
{
}

CSGTmcDataClientProxy *createCSGTmcDataClientProxy(const char *key, const CHBChannel &channel) __asm__("FUN_080f022c");

CSGTmcDataClientProxy *createCSGTmcDataClientProxy(const char *key, const CHBChannel &channel)
{
    return new CSGTmcDataClientProxy(key, channel);
}
