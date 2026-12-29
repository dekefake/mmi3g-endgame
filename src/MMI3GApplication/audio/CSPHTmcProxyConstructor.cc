/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN12CSPHTmcProxyC1Eii=0x0906b7f8 _ZTV12CSPHTmcProxy=0x0998bc08 _ZN20CTmcEventDetailsListC1Ev=0x085ad950 */
#include "CHBString.h"

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_0906b630");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CTmcEventDetailsList {
    CTmcEventDetailsList();

    int m_0[51];
};

class CSPHTmcProxy : public CHBClient {
public:
    CSPHTmcProxy(int a, int b);
    virtual ~CSPHTmcProxy();

private:
    int m_100[6];
    CHBString m_124;
    int m_128[1];
    int m_versions[8];
    int m_requests[10];
    CHBString m_204;
    CHBString m_208;
    CHBString m_212;
    CHBString m_216;
    CHBString m_220;
    CTmcEventDetailsList m_224;
};

CSPHTmcProxy::CSPHTmcProxy(int a, int b)
    : CHBClient(a, b, 17, attributeInfo(), m_versions, m_requests)
{
}

CSPHTmcProxy *createCSPHTmcProxy(int a, int b) __asm__("FUN_0906b880");

CSPHTmcProxy *createCSPHTmcProxy(int a, int b)
{
    return new CSPHTmcProxy(a, b);
}
