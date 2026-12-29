/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN23CMapPresCtrlHelperProxyC1Eii=0x09070820 _ZTV23CMapPresCtrlHelperProxy=0x0998c250 _ZN12Attribute116C1Ev=0x08112374 _ZN10CHBIntListC1Ev=0x08073e7c */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_090706cc");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct Attribute116 {
    Attribute116();

    int m_0[46];
};

struct CHBIntList {
    CHBIntList();

    int m_0[5];
};

class CMapPresCtrlHelperProxy : public CHBClient {
public:
    CMapPresCtrlHelperProxy(int a, int b);
    virtual ~CMapPresCtrlHelperProxy();

private:
    int m_requests[4];
    Attribute116 m_116;
    CHBIntList m_300;
};

CMapPresCtrlHelperProxy::CMapPresCtrlHelperProxy(int a, int b)
    : CHBClient(a, b, 4, attributeInfo(), 0, m_requests)
{
}

CMapPresCtrlHelperProxy *createCMapPresCtrlHelperProxy(int a, int b) __asm__("FUN_09070890");

CMapPresCtrlHelperProxy *createCMapPresCtrlHelperProxy(int a, int b)
{
    return new CMapPresCtrlHelperProxy(a, b);
}
