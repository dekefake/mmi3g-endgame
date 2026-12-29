/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN17CSGDTCPSetupProxyC1Eii=0x0848cbd8 _ZTV17CSGDTCPSetupProxy=0x09523a84 _ZN15CHBMemoryStreamC1Ev=0x0807dd08 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_0848cb80");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CHBMemoryStream {
    CHBMemoryStream();

    int m_0[6];
};

class CSGDTCPSetupProxy : public CHBClient {
public:
    CSGDTCPSetupProxy(int a, int b);
    virtual ~CSGDTCPSetupProxy();

private:
    int m_requests[2];
    CHBMemoryStream m_108;
    CHBMemoryStream m_132;
};

CSGDTCPSetupProxy::CSGDTCPSetupProxy(int a, int b)
    : CHBClient(a, b, 10, attributeInfo(), 0, m_requests)
{
}

CSGDTCPSetupProxy *createCSGDTCPSetupProxy(int a, int b) __asm__("FUN_0848cc40");

CSGDTCPSetupProxy *createCSGDTCPSetupProxy(int a, int b)
{
    return new CSGDTCPSetupProxy(a, b);
}
