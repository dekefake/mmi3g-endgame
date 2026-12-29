/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN29CSPHSelfDiagnosisTriggerProxyC1Eii=0x091a4fdc _ZTV29CSPHSelfDiagnosisTriggerProxy=0x099d9238 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_091a4f8c");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSPHSelfDiagnosisTriggerProxy : public CHBClient {
public:
    CSPHSelfDiagnosisTriggerProxy(int a, int b);
    virtual ~CSPHSelfDiagnosisTriggerProxy();

private:
    int m_100[2];
    int m_versions[2];
};

CSPHSelfDiagnosisTriggerProxy::CSPHSelfDiagnosisTriggerProxy(int a, int b)
    : CHBClient(a, b, 4, attributeInfo(), m_versions, 0)
{
}

CSPHSelfDiagnosisTriggerProxy *createCSPHSelfDiagnosisTriggerProxy(int a, int b) __asm__("FUN_091a502c");

CSPHSelfDiagnosisTriggerProxy *createCSPHSelfDiagnosisTriggerProxy(int a, int b)
{
    return new CSPHSelfDiagnosisTriggerProxy(a, b);
}
