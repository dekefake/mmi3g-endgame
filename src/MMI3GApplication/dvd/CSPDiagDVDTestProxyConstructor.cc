/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN19CSPDiagDVDTestProxyC1Eii=0x09080444 _ZTV19CSPDiagDVDTestProxy=0x0998e69c */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_090803ec");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSPDiagDVDTestProxy : public CHBClient {
public:
    CSPDiagDVDTestProxy(int a, int b);
    virtual ~CSPDiagDVDTestProxy();

private:
    int m_100[7];
    int m_versions[8];
    int m_requests[2];
};

CSPDiagDVDTestProxy::CSPDiagDVDTestProxy(int a, int b)
    : CHBClient(a, b, 12, attributeInfo(), m_versions, m_requests)
{
}

CSPDiagDVDTestProxy *createCSPDiagDVDTestProxy(int a, int b) __asm__("FUN_0908049c");

CSPDiagDVDTestProxy *createCSPDiagDVDTestProxy(int a, int b)
{
    return new CSPDiagDVDTestProxy(a, b);
}
