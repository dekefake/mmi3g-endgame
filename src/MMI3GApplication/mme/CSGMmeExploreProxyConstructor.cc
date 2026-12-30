/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN18CSGMmeExploreProxyC1EPKcRK10CHBChannel=0x084545cc _ZTV18CSGMmeExploreProxy=0x0951c1ac _ZN16CExploreItemListC1Ev=0x083f0844 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_08454450");

struct CExploreItemList {
    CExploreItemList();

    int m_0[14];
};

class CSGMmeExploreProxy : public CHBProxyBase {
public:
    CSGMmeExploreProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGMmeExploreProxy();

private:
    int m_requests[11];
    CHBString m_144;
    CHBString m_148;
    CExploreItemList m_152;
};

CSGMmeExploreProxy::CSGMmeExploreProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 10, attributeInfo(), 0, m_requests)
{
}

CSGMmeExploreProxy *createCSGMmeExploreProxy(const char *key, const CHBChannel &channel) __asm__("FUN_0845463c");

CSGMmeExploreProxy *createCSGMmeExploreProxy(const char *key, const CHBChannel &channel)
{
    return new CSGMmeExploreProxy(key, channel);
}
