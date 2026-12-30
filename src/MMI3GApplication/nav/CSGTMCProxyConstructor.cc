/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN11CSGTMCProxyC1EPKcRK10CHBChannel=0x08da4be8 _ZTV11CSGTMCProxy=0x0984d7a4 _ZN20CTmcMessageStateListC1Ev=0x080d5024 _ZN13CTmcEventListC1Ev=0x080e3b00 _ZN15CTmcMessageListC1Ev=0x080d5a44 _ZN20CTmcSourceSelectionsC1Ev=0x080d4dbc _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_08da49c0");

struct CTmcMessageStateList {
    CTmcMessageStateList();

    int m_0[8];
};

struct CTmcEventList {
    CTmcEventList();

    int m_0[5];
};

struct CTmcMessageList {
    CTmcMessageList();

    int m_0[41];
};

struct CTmcSourceSelections {
    CTmcSourceSelections();

    int m_0[8];
};

class CSGTMCProxy : public CHBProxyBase {
public:
    CSGTMCProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGTMCProxy();

private:
    int m_100[1];
    CTmcMessageStateList m_104;
    CHBString m_136;
    int m_140[1];
    CTmcEventList m_144;
    int m_versions[6];
    int m_requests[2];
    CTmcMessageList m_196;
    CTmcSourceSelections m_360;
};

CSGTMCProxy::CSGTMCProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 11, attributeInfo(), m_versions, m_requests)
{
}

CSGTMCProxy *createCSGTMCProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08da4c8c");

CSGTMCProxy *createCSGTMCProxy(const char *key, const CHBChannel &channel)
{
    return new CSGTMCProxy(key, channel);
}
