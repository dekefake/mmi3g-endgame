/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN31CSGTelephonyDeviceSWUpdateProxyC1Eii=0x08fe30b4 _ZTV31CSGTelephonyDeviceSWUpdateProxy=0x099707a4 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_08fe305c");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSGTelephonyDeviceSWUpdateProxy : public CHBClient {
public:
    CSGTelephonyDeviceSWUpdateProxy(int a, int b);
    virtual ~CSGTelephonyDeviceSWUpdateProxy();

private:
    int m_100[1];
    int m_versions[1];
    int m_requests[4];
};

CSGTelephonyDeviceSWUpdateProxy::CSGTelephonyDeviceSWUpdateProxy(int a, int b)
    : CHBClient(a, b, 9, attributeInfo(), m_versions, m_requests)
{
}

CSGTelephonyDeviceSWUpdateProxy *createCSGTelephonyDeviceSWUpdateProxy(int a, int b) __asm__("FUN_08fe3104");

CSGTelephonyDeviceSWUpdateProxy *createCSGTelephonyDeviceSWUpdateProxy(int a, int b)
{
    return new CSGTelephonyDeviceSWUpdateProxy(a, b);
}
