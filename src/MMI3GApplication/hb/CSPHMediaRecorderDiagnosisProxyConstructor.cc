/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN31CSPHMediaRecorderDiagnosisProxyC1Eii=0x09193858 _ZTV31CSPHMediaRecorderDiagnosisProxy=0x099d7c90 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_09193808");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSPHMediaRecorderDiagnosisProxy : public CHBClient {
public:
    CSPHMediaRecorderDiagnosisProxy(int a, int b);
    virtual ~CSPHMediaRecorderDiagnosisProxy();

private:
    int m_100[3];
    int m_versions[3];
};

CSPHMediaRecorderDiagnosisProxy::CSPHMediaRecorderDiagnosisProxy(int a, int b)
    : CHBClient(a, b, 4, attributeInfo(), m_versions, 0)
{
}

CSPHMediaRecorderDiagnosisProxy *createCSPHMediaRecorderDiagnosisProxy(int a, int b) __asm__("FUN_091938a8");

CSPHMediaRecorderDiagnosisProxy *createCSPHMediaRecorderDiagnosisProxy(int a, int b)
{
    return new CSPHMediaRecorderDiagnosisProxy(a, b);
}
