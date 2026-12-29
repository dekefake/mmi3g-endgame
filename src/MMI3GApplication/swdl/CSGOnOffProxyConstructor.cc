/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN13CSGOnOffProxyC1Eii=0x0876bcd8 _ZTV13CSGOnOffProxy=0x095e570c */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_0876bc88");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSGOnOffProxy : public CHBClient {
public:
    CSGOnOffProxy(int a, int b);
    virtual ~CSGOnOffProxy();

private:
    int m_100[14];
    int m_versions[16];
};

CSGOnOffProxy::CSGOnOffProxy(int a, int b)
    : CHBClient(a, b, 43, attributeInfo(), m_versions, 0)
{
}

CSGOnOffProxy *createCSGOnOffProxy(int a, int b) __asm__("FUN_0876bd2c");

CSGOnOffProxy *createCSGOnOffProxy(int a, int b)
{
    return new CSGOnOffProxy(a, b);
}
