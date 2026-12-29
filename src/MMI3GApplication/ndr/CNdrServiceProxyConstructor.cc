/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN16CNdrServiceProxyC1Eii=0x0853fee0 _ZTV16CNdrServiceProxy=0x09554430 _ZN11CNdrMessageC1Ev=0x08f514c0 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_0853fe8c");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CNdrMessage {
    CNdrMessage();

    int m_0[8];
};

class CNdrServiceProxy : public CHBClient {
public:
    CNdrServiceProxy(int a, int b);
    virtual ~CNdrServiceProxy();

private:
    int m_requests[1];
    CNdrMessage m_104;
};

CNdrServiceProxy::CNdrServiceProxy(int a, int b)
    : CHBClient(a, b, 4, attributeInfo(), 0, m_requests)
{
}

CNdrServiceProxy *createCNdrServiceProxy(int a, int b) __asm__("FUN_0853ff3c");

CNdrServiceProxy *createCNdrServiceProxy(int a, int b)
{
    return new CNdrServiceProxy(a, b);
}
