/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN25CSGNameResolveClientProxyC1Eii=0x084729e4 _ZTV25CSGNameResolveClientProxy=0x0951dad8 _ZN19CNameResolveRequestC1Ev=0x08f7e2e8 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_0847298c");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CNameResolveRequest {
    CNameResolveRequest();

    int m_0[11];
};

class CSGNameResolveClientProxy : public CHBClient {
public:
    CSGNameResolveClientProxy(int a, int b);
    virtual ~CSGNameResolveClientProxy();

private:
    int m_100[1];
    int m_versions[1];
    int m_requests[3];
    CNameResolveRequest m_120;
};

CSGNameResolveClientProxy::CSGNameResolveClientProxy(int a, int b)
    : CHBClient(a, b, 3, attributeInfo(), m_versions, m_requests)
{
}

CSGNameResolveClientProxy *createCSGNameResolveClientProxy(int a, int b) __asm__("FUN_08472a40");

CSGNameResolveClientProxy *createCSGNameResolveClientProxy(int a, int b)
{
    return new CSGNameResolveClientProxy(a, b);
}
