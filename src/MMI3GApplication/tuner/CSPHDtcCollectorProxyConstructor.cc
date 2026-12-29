/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN21CSPHDtcCollectorProxyC1Eii=0x0917d158 _ZTV21CSPHDtcCollectorProxy=0x099d65c0 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_0917d110");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSPHDtcCollectorProxy : public CHBClient {
public:
    CSPHDtcCollectorProxy(int a, int b);
    virtual ~CSPHDtcCollectorProxy();
};

CSPHDtcCollectorProxy::CSPHDtcCollectorProxy(int a, int b)
    : CHBClient(a, b, 0, attributeInfo(), 0, 0)
{
}

CSPHDtcCollectorProxy *createCSPHDtcCollectorProxy(int a, int b) __asm__("FUN_0917d1a4");

CSPHDtcCollectorProxy *createCSPHDtcCollectorProxy(int a, int b)
{
    return new CSPHDtcCollectorProxy(a, b);
}
