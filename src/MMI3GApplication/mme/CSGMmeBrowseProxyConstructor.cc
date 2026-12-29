/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN17CSGMmeBrowseProxyC1Eii=0x0845ecd0 _ZTV17CSGMmeBrowseProxy=0x0951caf4 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_0845ec74");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSGMmeBrowseProxy : public CHBClient {
public:
    CSGMmeBrowseProxy(int a, int b);
    virtual ~CSGMmeBrowseProxy();

private:
    int m_100[5];
    int m_versions[3];
    int m_requests[12];
};

CSGMmeBrowseProxy::CSGMmeBrowseProxy(int a, int b)
    : CHBClient(a, b, 10, attributeInfo(), m_versions, m_requests)
{
}

CSGMmeBrowseProxy *createCSGMmeBrowseProxy(int a, int b) __asm__("FUN_0845ed24");

CSGMmeBrowseProxy *createCSGMmeBrowseProxy(int a, int b)
{
    return new CSGMmeBrowseProxy(a, b);
}
