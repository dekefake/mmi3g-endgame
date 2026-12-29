/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN23CSGDTCPParamLoaderProxyC1Eii=0x08524a28 _ZTV23CSGDTCPParamLoaderProxy=0x0954efd8 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_085249d8");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSGDTCPParamLoaderProxy : public CHBClient {
public:
    CSGDTCPParamLoaderProxy(int a, int b);
    virtual ~CSGDTCPParamLoaderProxy();

private:
    int m_100[1];
    int m_versions[1];
};

CSGDTCPParamLoaderProxy::CSGDTCPParamLoaderProxy(int a, int b)
    : CHBClient(a, b, 3, attributeInfo(), m_versions, 0)
{
}

CSGDTCPParamLoaderProxy *createCSGDTCPParamLoaderProxy(int a, int b) __asm__("FUN_08524a78");

CSGDTCPParamLoaderProxy *createCSGDTCPParamLoaderProxy(int a, int b)
{
    return new CSGDTCPParamLoaderProxy(a, b);
}
