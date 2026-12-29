/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN23CSPHMediaDiagnosisProxyC1Eii=0x09188e64 _ZTV23CSPHMediaDiagnosisProxy=0x099d7234 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_09188e14");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSPHMediaDiagnosisProxy : public CHBClient {
public:
    CSPHMediaDiagnosisProxy(int a, int b);
    virtual ~CSPHMediaDiagnosisProxy();

private:
    int m_100[3];
    int m_versions[3];
};

CSPHMediaDiagnosisProxy::CSPHMediaDiagnosisProxy(int a, int b)
    : CHBClient(a, b, 6, attributeInfo(), m_versions, 0)
{
}

CSPHMediaDiagnosisProxy *createCSPHMediaDiagnosisProxy(int a, int b) __asm__("FUN_09188eb4");

CSPHMediaDiagnosisProxy *createCSPHMediaDiagnosisProxy(int a, int b)
{
    return new CSPHMediaDiagnosisProxy(a, b);
}
