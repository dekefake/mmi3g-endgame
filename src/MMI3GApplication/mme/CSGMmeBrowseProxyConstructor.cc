/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN17CSGMmeBrowseProxyC1EPKcRK10CHBChannel=0x0845ecd0 _ZTV17CSGMmeBrowseProxy=0x0951caf4 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_0845ec74");

class CSGMmeBrowseProxy : public CHBProxyBase {
public:
    CSGMmeBrowseProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGMmeBrowseProxy();

private:
    int m_100[5];
    int m_versions[3];
    int m_requests[12];
};

CSGMmeBrowseProxy::CSGMmeBrowseProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 10, attributeInfo(), m_versions, m_requests)
{
}

CSGMmeBrowseProxy *createCSGMmeBrowseProxy(const char *key, const CHBChannel &channel) __asm__("FUN_0845ed24");

CSGMmeBrowseProxy *createCSGMmeBrowseProxy(const char *key, const CHBChannel &channel)
{
    return new CSGMmeBrowseProxy(key, channel);
}
