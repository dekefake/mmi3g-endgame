/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN34CSPHNetworkMasterDtcCollectorProxyC1Eii=0x093bcad8 _ZTV34CSPHNetworkMasterDtcCollectorProxy=0x09a26a18 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_093bca90");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSPHNetworkMasterDtcCollectorProxy : public CHBClient {
public:
    CSPHNetworkMasterDtcCollectorProxy(int a, int b);
    virtual ~CSPHNetworkMasterDtcCollectorProxy();
};

CSPHNetworkMasterDtcCollectorProxy::CSPHNetworkMasterDtcCollectorProxy(int a, int b)
    : CHBClient(a, b, 0, attributeInfo(), 0, 0)
{
}

CSPHNetworkMasterDtcCollectorProxy *createCSPHNetworkMasterDtcCollectorProxy(int a, int b) __asm__("FUN_093bcb24");

CSPHNetworkMasterDtcCollectorProxy *createCSPHNetworkMasterDtcCollectorProxy(int a, int b)
{
    return new CSPHNetworkMasterDtcCollectorProxy(a, b);
}
