/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN18CSGTmcCmdCtrlProxyC1Eii=0x080f2e4c _ZTV18CSGTmcCmdCtrlProxy=0x093e6bc8 _ZN15CTmcCountryNameC1Ev=0x080f165c _ZN13CTmcEventListC1Ev=0x080e3b00 _ZN10CTmcHandleC1Ev=0x080d4244 _ZN14CTmcEventRangeC1Ev=0x080d4d3c */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_080f2ce0");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CTmcCountryName {
    CTmcCountryName();

    int m_0[3];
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

class CSGTmcCmdCtrlProxy : public CHBClient {
public:
    CSGTmcCmdCtrlProxy(int a, int b);
    virtual ~CSGTmcCmdCtrlProxy();

private:
    int m_100[1];
    CTmcCountryName m_104;
    CTmcEventList m_116;
    CTmcHandle m_136;
    CTmcHandle m_140;
    int m_144[3];
    int m_versions[9];
    int m_requests[1];
    CTmcEventRange m_196;
};

CSGTmcCmdCtrlProxy::CSGTmcCmdCtrlProxy(int a, int b)
    : CHBClient(a, b, 14, attributeInfo(), m_versions, m_requests)
{
}

CSGTmcCmdCtrlProxy *createCSGTmcCmdCtrlProxy(int a, int b) __asm__("FUN_080f2ee8");

CSGTmcCmdCtrlProxy *createCSGTmcCmdCtrlProxy(int a, int b)
{
    return new CSGTmcCmdCtrlProxy(a, b);
}
