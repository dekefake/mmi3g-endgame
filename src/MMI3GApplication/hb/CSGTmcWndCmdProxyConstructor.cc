/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN17CSGTmcWndCmdProxyC1EPKcRK10CHBChannel=0x08d5f3ec _ZTV17CSGTmcWndCmdProxy=0x0983bbb0 _ZN13CTmcEventListC1Ev=0x080e3b00 _ZN10CTmcHandleC1Ev=0x080d4244 _ZN14CTmcEventRangeC1Ev=0x080d4d3c _ZN12Attribute224C1Ev=0x080dd394 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_08d5f258");

struct CTmcEventList {
    CTmcEventList();

    int m_0[5];
};

struct CTmcHandle {
    CTmcHandle();

    int m_0;
};

struct CTmcEventRange {
    CTmcEventRange();

    int m_0[9];
};

struct Attribute224 {
    Attribute224();

    int m_0[49];
};

class CSGTmcWndCmdProxy : public CHBProxyBase {
public:
    CSGTmcWndCmdProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGTmcWndCmdProxy();

private:
    int m_100[2];
    CHBString m_108;
    int m_112[1];
    CTmcEventList m_116;
    CTmcHandle m_136;
    CTmcHandle m_140;
    int m_144[1];
    int m_versions[8];
    int m_requests[2];
    CTmcEventRange m_188;
    Attribute224 m_224;
};

CSGTmcWndCmdProxy::CSGTmcWndCmdProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 16, attributeInfo(), m_versions, m_requests)
{
}

CSGTmcWndCmdProxy *createCSGTmcWndCmdProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08d5f498");

CSGTmcWndCmdProxy *createCSGTmcWndCmdProxy(const char *key, const CHBChannel &channel)
{
    return new CSGTmcWndCmdProxy(key, channel);
}
