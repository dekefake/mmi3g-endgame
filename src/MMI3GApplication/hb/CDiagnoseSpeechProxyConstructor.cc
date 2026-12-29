/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN20CDiagnoseSpeechProxyC1Eii=0x090852e4 _ZTV20CDiagnoseSpeechProxy=0x0998ec54 _ZN13CHBStringListC1Ev=0x080642b0 */
#include "CHBString.h"

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_090850ec");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CHBStringList {
    CHBStringList();

    int m_0[4];
};

class CDiagnoseSpeechProxy : public CHBClient {
public:
    CDiagnoseSpeechProxy(int a, int b);
    virtual ~CDiagnoseSpeechProxy();

private:
    CHBString m_100;
    CHBString m_104;
    int m_108[1];
    CHBStringList m_112;
    CHBString m_128;
    CHBString m_132;
    CHBString m_136;
    CHBStringList m_140;
    CHBString m_156;
    CHBStringList m_160;
    int m_176[2];
    int m_versions[13];
    int m_requests[5];
    CHBString m_256;
    int m_260[2];
};

CDiagnoseSpeechProxy::CDiagnoseSpeechProxy(int a, int b)
    : CHBClient(a, b, 28, attributeInfo(), m_versions, m_requests)
{
}

CDiagnoseSpeechProxy *createCDiagnoseSpeechProxy(int a, int b) __asm__("FUN_09085384");

CDiagnoseSpeechProxy *createCDiagnoseSpeechProxy(int a, int b)
{
    return new CDiagnoseSpeechProxy(a, b);
}
