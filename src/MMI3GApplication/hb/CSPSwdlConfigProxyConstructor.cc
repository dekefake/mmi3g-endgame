/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN18CSPSwdlConfigProxyC1EPKcRK10CHBChannel=0x08608700 _ZTV18CSPSwdlConfigProxy=0x095a4f28 _ZN19CSwdlDomainVersionsC1Ev=0x08607c94 _ZN13CHBStringListC1Ev=0x080642b0 _ZN10CHBIntListC1Ev=0x08073e7c _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_08608520");

struct CSwdlDomainVersions {
    CSwdlDomainVersions();

    int m_0[9];
};

struct CHBStringList {
    CHBStringList();

    int m_0[4];
};

struct CHBIntList {
    CHBIntList();

    int m_0[4];
};

class CSPSwdlConfigProxy : public CHBProxyBase {
public:
    CSPSwdlConfigProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPSwdlConfigProxy();

private:
    CSwdlDomainVersions m_100;
    CHBString m_136;
    CSwdlDomainVersions m_140;
    int m_versions[3];
    int m_requests[4];
    CHBStringList m_204;
    CHBIntList m_220;
    CHBIntList m_236;
    CHBIntList m_252;
};

CSPSwdlConfigProxy::CSPSwdlConfigProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 9, attributeInfo(), m_versions, m_requests)
{
}

CSPSwdlConfigProxy *createCSPSwdlConfigProxy(const char *key, const CHBChannel &channel) __asm__("FUN_086087b0");

CSPSwdlConfigProxy *createCSPSwdlConfigProxy(const char *key, const CHBChannel &channel)
{
    return new CSPSwdlConfigProxy(key, channel);
}
