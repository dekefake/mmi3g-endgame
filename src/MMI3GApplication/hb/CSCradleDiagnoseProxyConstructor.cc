/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN21CSCradleDiagnoseProxyC1Eii=0x0919a81c _ZTV21CSCradleDiagnoseProxy=0x099d8620 _ZN22CCradleTemperatureItemC1Ev=0x091996b4 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_0919a7cc");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CCradleTemperatureItem {
    CCradleTemperatureItem();

    int m_0[5];
};

class CSCradleDiagnoseProxy : public CHBClient {
public:
    CSCradleDiagnoseProxy(int a, int b);
    virtual ~CSCradleDiagnoseProxy();

private:
    int m_100[4];
    CCradleTemperatureItem m_116;
    int m_versions[5];
};

CSCradleDiagnoseProxy::CSCradleDiagnoseProxy(int a, int b)
    : CHBClient(a, b, 9, attributeInfo(), m_versions, 0)
{
}

CSCradleDiagnoseProxy *createCSCradleDiagnoseProxy(int a, int b) __asm__("FUN_0919a87c");

CSCradleDiagnoseProxy *createCSCradleDiagnoseProxy(int a, int b)
{
    return new CSCradleDiagnoseProxy(a, b);
}
