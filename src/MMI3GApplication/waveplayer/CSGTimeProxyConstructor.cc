/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN12CSGTimeProxyC1Eii=0x09050540 _ZTV12CSGTimeProxy=0x09985c58 */
#include "CHBString.h"

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_090504f0");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSGTimeProxy : public CHBClient {
public:
    CSGTimeProxy(int a, int b);
    virtual ~CSGTimeProxy();

private:
    int m_100[2];
    CHBString m_108;
    int m_112[19];
    int m_versions[12];
};

CSGTimeProxy::CSGTimeProxy(int a, int b)
    : CHBClient(a, b, 21, attributeInfo(), m_versions, 0)
{
}

CSGTimeProxy *createCSGTimeProxy(int a, int b) __asm__("FUN_0905059c");

CSGTimeProxy *createCSGTimeProxy(int a, int b)
{
    return new CSGTimeProxy(a, b);
}
