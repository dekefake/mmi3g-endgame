/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN19CSPHBtPresCtrlProxyC1Eii=0x09139bd4 _ZTV19CSPHBtPresCtrlProxy=0x099d2dcc */
#include "CHBString.h"

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_09139b78");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSPHBtPresCtrlProxy : public CHBClient {
public:
    CSPHBtPresCtrlProxy(int a, int b);
    virtual ~CSPHBtPresCtrlProxy();

private:
    int m_100[1];
    CHBString m_104;
    int m_108[1];
    int m_versions[3];
    int m_requests[11];
    CHBString m_168;
    CHBString m_172;
    int m_176[5];
};

CSPHBtPresCtrlProxy::CSPHBtPresCtrlProxy(int a, int b)
    : CHBClient(a, b, 22, attributeInfo(), m_versions, m_requests)
{
}

CSPHBtPresCtrlProxy *createCSPHBtPresCtrlProxy(int a, int b) __asm__("FUN_09139c3c");

CSPHBtPresCtrlProxy *createCSPHBtPresCtrlProxy(int a, int b)
{
    return new CSPHBtPresCtrlProxy(a, b);
}
