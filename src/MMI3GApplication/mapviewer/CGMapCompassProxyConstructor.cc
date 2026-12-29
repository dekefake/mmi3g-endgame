/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN17CGMapCompassProxyC1Eii=0x08d22f58 _ZTV17CGMapCompassProxy=0x09832aa4 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_08d22f04");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CGMapCompassProxy : public CHBClient {
public:
    CGMapCompassProxy(int a, int b);
    virtual ~CGMapCompassProxy();
};

CGMapCompassProxy::CGMapCompassProxy(int a, int b)
    : CHBClient(a, b, 7, attributeInfo(), 0, 0)
{
}

CGMapCompassProxy *createCGMapCompassProxy(int a, int b) __asm__("FUN_08d22fa4");

CGMapCompassProxy *createCGMapCompassProxy(int a, int b)
{
    return new CGMapCompassProxy(a, b);
}
