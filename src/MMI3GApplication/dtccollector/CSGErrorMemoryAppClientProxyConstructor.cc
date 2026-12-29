/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN28CSGErrorMemoryAppClientProxyC1Eii=0x0902df78 _ZTV28CSGErrorMemoryAppClientProxy=0x0997cbd8 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_0902df2c");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSGErrorMemoryAppClientProxy : public CHBClient {
public:
    CSGErrorMemoryAppClientProxy(int a, int b);
    virtual ~CSGErrorMemoryAppClientProxy();
};

CSGErrorMemoryAppClientProxy::CSGErrorMemoryAppClientProxy(int a, int b)
    : CHBClient(a, b, 1, attributeInfo(), 0, 0)
{
}

CSGErrorMemoryAppClientProxy *createCSGErrorMemoryAppClientProxy(int a, int b) __asm__("FUN_0902dfc4");

CSGErrorMemoryAppClientProxy *createCSGErrorMemoryAppClientProxy(int a, int b)
{
    return new CSGErrorMemoryAppClientProxy(a, b);
}
