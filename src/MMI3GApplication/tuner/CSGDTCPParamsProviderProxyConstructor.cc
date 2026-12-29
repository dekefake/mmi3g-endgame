/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN26CSGDTCPParamsProviderProxyC1Eii=0x0852ade0 _ZTV26CSGDTCPParamsProviderProxy=0x0954f784 _ZN15CHBMemoryStreamC1Ev=0x0807dd08 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_0852ad84");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CHBMemoryStream {
    CHBMemoryStream();

    int m_0[6];
};

class CSGDTCPParamsProviderProxy : public CHBClient {
public:
    CSGDTCPParamsProviderProxy(int a, int b);
    virtual ~CSGDTCPParamsProviderProxy();

private:
    int m_requests[5];
    CHBMemoryStream m_120;
    CHBMemoryStream m_144;
    CHBMemoryStream m_168;
};

CSGDTCPParamsProviderProxy::CSGDTCPParamsProviderProxy(int a, int b)
    : CHBClient(a, b, 5, attributeInfo(), 0, m_requests)
{
}

CSGDTCPParamsProviderProxy *createCSGDTCPParamsProviderProxy(int a, int b) __asm__("FUN_0852ae50");

CSGDTCPParamsProviderProxy *createCSGDTCPParamsProviderProxy(int a, int b)
{
    return new CSGDTCPParamsProviderProxy(a, b);
}
