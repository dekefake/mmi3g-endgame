/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN12CGMapJVProxyC1Eii=0x08d24ad0 _ZTV12CGMapJVProxy=0x09832c94 _ZN17CGMapManeuverListC1Ev=0x080c09d4 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_08d2499c");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CGMapManeuverList {
    CGMapManeuverList();

    int m_0[15];
};

class CGMapJVProxy : public CHBClient {
public:
    CGMapJVProxy(int a, int b);
    virtual ~CGMapJVProxy();

private:
    int m_100[2];
    CGMapManeuverList m_108;
    int m_versions[3];
};

CGMapJVProxy::CGMapJVProxy(int a, int b)
    : CHBClient(a, b, 20, attributeInfo(), m_versions, 0)
{
}

CGMapJVProxy *createCGMapJVProxy(int a, int b) __asm__("FUN_08d24b30");

CGMapJVProxy *createCGMapJVProxy(int a, int b)
{
    return new CGMapJVProxy(a, b);
}
