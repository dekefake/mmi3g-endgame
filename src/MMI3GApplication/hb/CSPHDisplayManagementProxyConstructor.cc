/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN26CSPHDisplayManagementProxyC1Eii=0x0917bab8 _ZTV26CSPHDisplayManagementProxy=0x099d62e8 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_0917ba5c");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSPHDisplayManagementProxy : public CHBClient {
public:
    CSPHDisplayManagementProxy(int a, int b);
    virtual ~CSPHDisplayManagementProxy();

private:
    int m_requests[20];
};

CSPHDisplayManagementProxy::CSPHDisplayManagementProxy(int a, int b)
    : CHBClient(a, b, 29, attributeInfo(), 0, m_requests)
{
}

CSPHDisplayManagementProxy *createCSPHDisplayManagementProxy(int a, int b) __asm__("FUN_0917bb08");

CSPHDisplayManagementProxy *createCSPHDisplayManagementProxy(int a, int b)
{
    return new CSPHDisplayManagementProxy(a, b);
}
