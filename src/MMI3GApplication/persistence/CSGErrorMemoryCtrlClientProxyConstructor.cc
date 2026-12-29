/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN29CSGErrorMemoryCtrlClientProxyC1Eii=0x0902f0bc _ZTV29CSGErrorMemoryCtrlClientProxy=0x0997cddc */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_0902f070");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSGErrorMemoryCtrlClientProxy : public CHBClient {
public:
    CSGErrorMemoryCtrlClientProxy(int a, int b);
    virtual ~CSGErrorMemoryCtrlClientProxy();
};

CSGErrorMemoryCtrlClientProxy::CSGErrorMemoryCtrlClientProxy(int a, int b)
    : CHBClient(a, b, 1, attributeInfo(), 0, 0)
{
}

CSGErrorMemoryCtrlClientProxy *createCSGErrorMemoryCtrlClientProxy(int a, int b) __asm__("FUN_0902f108");

CSGErrorMemoryCtrlClientProxy *createCSGErrorMemoryCtrlClientProxy(int a, int b)
{
    return new CSGErrorMemoryCtrlClientProxy(a, b);
}
