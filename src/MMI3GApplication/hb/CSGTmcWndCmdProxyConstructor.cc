/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN17CSGTmcWndCmdProxyC1Eii=0x08d5f3ec _ZTV17CSGTmcWndCmdProxy=0x0983bbb0 _ZN13CTmcEventListC1Ev=0x080e3b00 _ZN10CTmcHandleC1Ev=0x080d4244 _ZN14CTmcEventRangeC1Ev=0x080d4d3c _ZN12Attribute224C1Ev=0x080dd394 */
#include "CHBString.h"

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_08d5f258");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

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

class CSGTmcWndCmdProxy : public CHBClient {
public:
    CSGTmcWndCmdProxy(int a, int b);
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

CSGTmcWndCmdProxy::CSGTmcWndCmdProxy(int a, int b)
    : CHBClient(a, b, 16, attributeInfo(), m_versions, m_requests)
{
}

CSGTmcWndCmdProxy *createCSGTmcWndCmdProxy(int a, int b) __asm__("FUN_08d5f498");

CSGTmcWndCmdProxy *createCSGTmcWndCmdProxy(int a, int b)
{
    return new CSGTmcWndCmdProxy(a, b);
}
