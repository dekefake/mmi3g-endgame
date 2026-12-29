/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN38CSGNetworkMasterDiagnosticsClientProxyC1Eii=0x08deedbc _ZTV38CSGNetworkMasterDiagnosticsClientProxy=0x098595e8 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_08deed68");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSGNetworkMasterDiagnosticsClientProxy : public CHBClient {
public:
    CSGNetworkMasterDiagnosticsClientProxy(int a, int b);
    virtual ~CSGNetworkMasterDiagnosticsClientProxy();

private:
    int m_requests[2];
};

CSGNetworkMasterDiagnosticsClientProxy::CSGNetworkMasterDiagnosticsClientProxy(int a, int b)
    : CHBClient(a, b, 2, attributeInfo(), 0, m_requests)
{
}

CSGNetworkMasterDiagnosticsClientProxy *createCSGNetworkMasterDiagnosticsClientProxy(int a, int b) __asm__("FUN_08deee0c");

CSGNetworkMasterDiagnosticsClientProxy *createCSGNetworkMasterDiagnosticsClientProxy(int a, int b)
{
    return new CSGNetworkMasterDiagnosticsClientProxy(a, b);
}
