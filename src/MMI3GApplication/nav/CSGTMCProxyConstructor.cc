/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN11CSGTMCProxyC1Eii=0x08da4be8 _ZTV11CSGTMCProxy=0x0984d7a4 _ZN20CTmcMessageStateListC1Ev=0x080d5024 _ZN13CTmcEventListC1Ev=0x080e3b00 _ZN15CTmcMessageListC1Ev=0x080d5a44 _ZN20CTmcSourceSelectionsC1Ev=0x080d4dbc */
#include "CHBString.h"

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_08da49c0");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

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

class CSGTMCProxy : public CHBClient {
public:
    CSGTMCProxy(int a, int b);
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

CSGTMCProxy::CSGTMCProxy(int a, int b)
    : CHBClient(a, b, 11, attributeInfo(), m_versions, m_requests)
{
}

CSGTMCProxy *createCSGTMCProxy(int a, int b) __asm__("FUN_08da4c8c");

CSGTMCProxy *createCSGTMCProxy(int a, int b)
{
    return new CSGTMCProxy(a, b);
}
