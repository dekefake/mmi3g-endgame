/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN16CSPHBrowserProxyC1Eii=0x0913e5f4 _ZTV16CSPHBrowserProxy=0x099d3314 _ZN12Attribute120C1Ev=0x0913d198 */
#include "CHBString.h"

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_0913e47c");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct Attribute120 {
    Attribute120();

    int m_0[8];
};

class CSPHBrowserProxy : public CHBClient {
public:
    CSPHBrowserProxy(int a, int b);
    virtual ~CSPHBrowserProxy();

private:
    int m_100[1];
    CHBString m_104;
    CHBString m_108;
    int m_112[2];
    Attribute120 m_120;
    int m_versions[6];
    int m_requests[9];
    CHBString m_212;
    int m_216[4];
};

CSPHBrowserProxy::CSPHBrowserProxy(int a, int b)
    : CHBClient(a, b, 30, attributeInfo(), m_versions, m_requests)
{
}

CSPHBrowserProxy *createCSPHBrowserProxy(int a, int b) __asm__("FUN_0913e66c");

CSPHBrowserProxy *createCSPHBrowserProxy(int a, int b)
{
    return new CSPHBrowserProxy(a, b);
}
