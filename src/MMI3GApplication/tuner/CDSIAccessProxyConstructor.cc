/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN15CDSIAccessProxyC1Eii=0x09088d80 _ZTV15CDSIAccessProxy=0x0998f1c8 */
#include "CHBString.h"

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_09088d28");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CDSIAccessProxy : public CHBClient {
public:
    CDSIAccessProxy(int a, int b);
    virtual ~CDSIAccessProxy();

private:
    int m_requests[2];
    CHBString m_108;
    int m_112[1];
};

CDSIAccessProxy::CDSIAccessProxy(int a, int b)
    : CHBClient(a, b, 2, attributeInfo(), 0, m_requests)
{
}

CDSIAccessProxy *createCDSIAccessProxy(int a, int b) __asm__("FUN_09088ddc");

CDSIAccessProxy *createCDSIAccessProxy(int a, int b)
{
    return new CDSIAccessProxy(a, b);
}
