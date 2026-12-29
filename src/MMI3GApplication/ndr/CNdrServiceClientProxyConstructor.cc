/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN22CNdrServiceClientProxyC1Eii=0x085421d4 _ZTV22CNdrServiceClientProxy=0x09554aa4 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_08542188");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CNdrServiceClientProxy : public CHBClient {
public:
    CNdrServiceClientProxy(int a, int b);
    virtual ~CNdrServiceClientProxy();
};

CNdrServiceClientProxy::CNdrServiceClientProxy(int a, int b)
    : CHBClient(a, b, 1, attributeInfo(), 0, 0)
{
}

CNdrServiceClientProxy *createCNdrServiceClientProxy(int a, int b) __asm__("FUN_08542220");

CNdrServiceClientProxy *createCNdrServiceClientProxy(int a, int b)
{
    return new CNdrServiceClientProxy(a, b);
}
