/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN20CSPHBthsHmiCtrlProxyC1Eii=0x09140884 _ZTV20CSPHBthsHmiCtrlProxy=0x099d3554 _ZN9CBthsInfoC1Ev=0x0913f994 */
#include "CHBString.h"

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_0914082c");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CBthsInfo {
    CBthsInfo();

    int m_0[8];
};

class CSPHBthsHmiCtrlProxy : public CHBClient {
public:
    CSPHBthsHmiCtrlProxy(int a, int b);
    virtual ~CSPHBthsHmiCtrlProxy();

private:
    int m_100[1];
    CBthsInfo m_104;
    CHBString m_136;
    int m_versions[4];
    int m_requests[2];
};

CSPHBthsHmiCtrlProxy::CSPHBthsHmiCtrlProxy(int a, int b)
    : CHBClient(a, b, 7, attributeInfo(), m_versions, m_requests)
{
}

CSPHBthsHmiCtrlProxy *createCSPHBthsHmiCtrlProxy(int a, int b) __asm__("FUN_091408f4");

CSPHBthsHmiCtrlProxy *createCSPHBthsHmiCtrlProxy(int a, int b)
{
    return new CSPHBthsHmiCtrlProxy(a, b);
}
