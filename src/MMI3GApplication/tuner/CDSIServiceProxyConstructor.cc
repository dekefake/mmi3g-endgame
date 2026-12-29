/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN16CDSIServiceProxyC1Eii=0x09089c10 _ZTV16CDSIServiceProxy=0x0998f318 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_09089bc0");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CDSIServiceProxy : public CHBClient {
public:
    CDSIServiceProxy(int a, int b);
    virtual ~CDSIServiceProxy();
};

CDSIServiceProxy::CDSIServiceProxy(int a, int b)
    : CHBClient(a, b, 2, attributeInfo(), 0, 0)
{
}

CDSIServiceProxy *createCDSIServiceProxy(int a, int b) __asm__("FUN_09089c5c");

CDSIServiceProxy *createCDSIServiceProxy(int a, int b)
{
    return new CDSIServiceProxy(a, b);
}
