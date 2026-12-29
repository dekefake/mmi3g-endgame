/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN18CSPHPhonoConvProxyC1Eii=0x09198858 _ZTV18CSPHPhonoConvProxy=0x099d83c4 */
#include "CHBString.h"

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_09198800");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSPHPhonoConvProxy : public CHBClient {
public:
    CSPHPhonoConvProxy(int a, int b);
    virtual ~CSPHPhonoConvProxy();

private:
    int m_requests[4];
    CHBString m_116;
    CHBString m_120;
    CHBString m_124;
    CHBString m_128;
};

CSPHPhonoConvProxy::CSPHPhonoConvProxy(int a, int b)
    : CHBClient(a, b, 2, attributeInfo(), 0, m_requests)
{
}

CSPHPhonoConvProxy *createCSPHPhonoConvProxy(int a, int b) __asm__("FUN_091988c4");

CSPHPhonoConvProxy *createCSPHPhonoConvProxy(int a, int b)
{
    return new CSPHPhonoConvProxy(a, b);
}
