/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN12CSGSNavProxyC1EPKcRK10CHBChannel=0x08dd0238 _ZTV12CSGSNavProxy=0x09851eb8 _ZN12CNavLocationC1Ev=0x08343ed8 _ZN13CHBStringListC1Ev=0x080642b0 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_08dd0040");

struct CNavLocation {
    CNavLocation();

    int m_0[8];
};

struct CHBStringList {
    CHBStringList();

    int m_0[4];
};

class CSGSNavProxy : public CHBProxyBase {
public:
    CSGSNavProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGSNavProxy();

private:
    int m_100[6];
    CNavLocation m_124;
    int m_versions[6];
    int m_requests[18];
    CHBStringList m_252;
    CHBStringList m_268;
    int m_284[1];
    CHBString m_288;
    CHBString m_292;
    int m_296[2];
    CHBString m_304;
    CHBString m_308;
    int m_312[1];
    CHBString m_316;
    int m_320[1];
    CHBString m_324;
    int m_328[3];
};

CSGSNavProxy::CSGSNavProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 45, attributeInfo(), m_versions, m_requests)
{
}

CSGSNavProxy *createCSGSNavProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08dd02d4");

CSGSNavProxy *createCSGSNavProxy(const char *key, const CHBChannel &channel)
{
    return new CSGSNavProxy(key, channel);
}
