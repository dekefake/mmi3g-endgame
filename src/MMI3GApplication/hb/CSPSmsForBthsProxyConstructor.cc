/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN18CSPSmsForBthsProxyC1Eii=0x0895dc0c _ZTV18CSPSmsForBthsProxy=0x096eaa34 _ZN12CSmsItemListC1Ev=0x0895dabc */
#include "CHBString.h"

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_0895da04");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CSmsItemList {
    CSmsItemList();

    int m_0[8];
};

class CSPSmsForBthsProxy : public CHBClient {
public:
    CSPSmsForBthsProxy(int a, int b);
    virtual ~CSPSmsForBthsProxy();

private:
    int m_100[1];
    int m_versions[1];
    int m_requests[10];
    CHBString m_148;
    int m_152[4];
    CHBString m_168;
    CHBString m_172;
    CSmsItemList m_176;
};

CSPSmsForBthsProxy::CSPSmsForBthsProxy(int a, int b)
    : CHBClient(a, b, 10, attributeInfo(), m_versions, m_requests)
{
}

CSPSmsForBthsProxy *createCSPSmsForBthsProxy(int a, int b) __asm__("FUN_0895dc80");

CSPSmsForBthsProxy *createCSPSmsForBthsProxy(int a, int b)
{
    return new CSPSmsForBthsProxy(a, b);
}
