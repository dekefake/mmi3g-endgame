/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN19CSGBTTelephonyProxyC1Eii=0x08fb78f8 _ZTV19CSGBTTelephonyProxy=0x09952308 _ZN13CHBStringListC1Ev=0x080642b0 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_08fb77d4");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CHBStringList {
    CHBStringList();

    int m_0[4];
};

class CSGBTTelephonyProxy : public CHBClient {
public:
    CSGBTTelephonyProxy(int a, int b);
    virtual ~CSGBTTelephonyProxy();

private:
    int m_100[3];
    CHBStringList m_112;
    int m_versions[4];
};

CSGBTTelephonyProxy::CSGBTTelephonyProxy(int a, int b)
    : CHBClient(a, b, 4, attributeInfo(), m_versions, 0)
{
}

CSGBTTelephonyProxy *createCSGBTTelephonyProxy(int a, int b) __asm__("FUN_08fb7958");

CSGBTTelephonyProxy *createCSGBTTelephonyProxy(int a, int b)
{
    return new CSGBTTelephonyProxy(a, b);
}
