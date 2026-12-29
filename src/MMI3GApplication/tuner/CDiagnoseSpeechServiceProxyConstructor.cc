/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN27CDiagnoseSpeechServiceProxyC1Eii=0x09087b08 _ZTV27CDiagnoseSpeechServiceProxy=0x0998ef70 _ZN13CHBStringListC1Ev=0x080642b0 */
#include "CHBString.h"

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_09087964");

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

class CDiagnoseSpeechServiceProxy : public CHBClient {
public:
    CDiagnoseSpeechServiceProxy(int a, int b);
    virtual ~CDiagnoseSpeechServiceProxy();

private:
    int m_requests[10];
    CHBString m_140;
    int m_144[1];
    CHBStringList m_148;
    int m_164[1];
    CHBString m_168;
    int m_172[1];
    CHBStringList m_176;
    CHBStringList m_192;
};

CDiagnoseSpeechServiceProxy::CDiagnoseSpeechServiceProxy(int a, int b)
    : CHBClient(a, b, 16, attributeInfo(), 0, m_requests)
{
}

CDiagnoseSpeechServiceProxy *createCDiagnoseSpeechServiceProxy(int a, int b) __asm__("FUN_09087b90");

CDiagnoseSpeechServiceProxy *createCDiagnoseSpeechServiceProxy(int a, int b)
{
    return new CDiagnoseSpeechServiceProxy(a, b);
}
