/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN15CSPHConManProxyC1Eii=0x09167650 _ZTV15CSPHConManProxy=0x099d5088 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_091675fc");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSPHConManProxy : public CHBClient {
public:
    CSPHConManProxy(int a, int b);
    virtual ~CSPHConManProxy();
};

CSPHConManProxy::CSPHConManProxy(int a, int b)
    : CHBClient(a, b, 2, attributeInfo(), 0, 0)
{
}

CSPHConManProxy *createCSPHConManProxy(int a, int b) __asm__("FUN_0916769c");

CSPHConManProxy *createCSPHConManProxy(int a, int b)
{
    return new CSPHConManProxy(a, b);
}
