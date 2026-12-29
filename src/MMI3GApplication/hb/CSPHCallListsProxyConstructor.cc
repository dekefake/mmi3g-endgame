/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN18CSPHCallListsProxyC1Eii=0x09142f20 _ZTV18CSPHCallListsProxy=0x099d37c4 _ZN9CCallListC1Ev=0x09141e18 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_09142d8c");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CCallList {
    CCallList();

    int m_0[9];
};

class CSPHCallListsProxy : public CHBClient {
public:
    CSPHCallListsProxy(int a, int b);
    virtual ~CSPHCallListsProxy();

private:
    int m_100[1];
    CCallList m_104;
    CCallList m_140;
    CCallList m_176;
    CCallList m_212;
    CCallList m_248;
    CCallList m_284;
    int m_320[2];
    int m_versions[9];
};

CSPHCallListsProxy::CSPHCallListsProxy(int a, int b)
    : CHBClient(a, b, 13, attributeInfo(), m_versions, 0)
{
}

CSPHCallListsProxy *createCSPHCallListsProxy(int a, int b) __asm__("FUN_09142fb0");

CSPHCallListsProxy *createCSPHCallListsProxy(int a, int b)
{
    return new CSPHCallListsProxy(a, b);
}
