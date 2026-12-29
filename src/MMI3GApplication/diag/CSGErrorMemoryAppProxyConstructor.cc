/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN22CSGErrorMemoryAppProxyC1Eii=0x0902a5f8 _ZTV22CSGErrorMemoryAppProxy=0x0997c6cc */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_0902a5a8");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSGErrorMemoryAppProxy : public CHBClient {
public:
    CSGErrorMemoryAppProxy(int a, int b);
    virtual ~CSGErrorMemoryAppProxy();

private:
    int m_100[1];
    int m_versions[1];
};

CSGErrorMemoryAppProxy::CSGErrorMemoryAppProxy(int a, int b)
    : CHBClient(a, b, 5, attributeInfo(), m_versions, 0)
{
}

CSGErrorMemoryAppProxy *createCSGErrorMemoryAppProxy(int a, int b) __asm__("FUN_0902a648");

CSGErrorMemoryAppProxy *createCSGErrorMemoryAppProxy(int a, int b)
{
    return new CSGErrorMemoryAppProxy(a, b);
}
