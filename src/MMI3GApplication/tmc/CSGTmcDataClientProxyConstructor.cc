/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN21CSGTmcDataClientProxyC1Eii=0x080f01d0 _ZTV21CSGTmcDataClientProxy=0x093e68f4 _ZN19CTmcMessageRequestsC1Ev=0x080d3984 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_080f009c");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CTmcMessageRequests {
    CTmcMessageRequests();

    int m_0[10];
};

class CSGTmcDataClientProxy : public CHBClient {
public:
    CSGTmcDataClientProxy(int a, int b);
    virtual ~CSGTmcDataClientProxy();

private:
    int m_100[1];
    int m_versions[1];
    int m_requests[3];
    CTmcMessageRequests m_120;
};

CSGTmcDataClientProxy::CSGTmcDataClientProxy(int a, int b)
    : CHBClient(a, b, 8, attributeInfo(), m_versions, m_requests)
{
}

CSGTmcDataClientProxy *createCSGTmcDataClientProxy(int a, int b) __asm__("FUN_080f022c");

CSGTmcDataClientProxy *createCSGTmcDataClientProxy(int a, int b)
{
    return new CSGTmcDataClientProxy(a, b);
}
