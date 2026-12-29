/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN23CSGTmcWindowClientProxyC1Eii=0x080ebc78 _ZTV23CSGTmcWindowClientProxy=0x093e64e8 _ZN10CHBIntListC1Ev=0x08073e7c */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_080ebb44");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CHBIntList {
    CHBIntList();

    int m_0[4];
};

class CSGTmcWindowClientProxy : public CHBClient {
public:
    CSGTmcWindowClientProxy(int a, int b);
    virtual ~CSGTmcWindowClientProxy();

private:
    int m_requests[5];
    CHBIntList m_120;
};

CSGTmcWindowClientProxy::CSGTmcWindowClientProxy(int a, int b)
    : CHBClient(a, b, 8, attributeInfo(), 0, m_requests)
{
}

CSGTmcWindowClientProxy *createCSGTmcWindowClientProxy(int a, int b) __asm__("FUN_080ebcd4");

CSGTmcWindowClientProxy *createCSGTmcWindowClientProxy(int a, int b)
{
    return new CSGTmcWindowClientProxy(a, b);
}
