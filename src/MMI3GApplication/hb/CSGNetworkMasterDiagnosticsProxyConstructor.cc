/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN32CSGNetworkMasterDiagnosticsProxyC1Eii=0x09373e08 _ZTV32CSGNetworkMasterDiagnosticsProxy=0x09a1a5e0 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_09373db0");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSGNetworkMasterDiagnosticsProxy : public CHBClient {
public:
    CSGNetworkMasterDiagnosticsProxy(int a, int b);
    virtual ~CSGNetworkMasterDiagnosticsProxy();

private:
    int m_100[6];
    int m_versions[6];
    int m_requests[2];
};

CSGNetworkMasterDiagnosticsProxy::CSGNetworkMasterDiagnosticsProxy(int a, int b)
    : CHBClient(a, b, 9, attributeInfo(), m_versions, m_requests)
{
}

CSGNetworkMasterDiagnosticsProxy *createCSGNetworkMasterDiagnosticsProxy(int a, int b) __asm__("FUN_09373e5c");

CSGNetworkMasterDiagnosticsProxy *createCSGNetworkMasterDiagnosticsProxy(int a, int b)
{
    return new CSGNetworkMasterDiagnosticsProxy(a, b);
}
