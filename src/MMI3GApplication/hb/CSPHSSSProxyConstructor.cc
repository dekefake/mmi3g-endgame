/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN12CSPHSSSProxyC1Eii=0x091b04fc _ZTV12CSPHSSSProxy=0x099d9ae4 _ZN13CHBStringListC1Ev=0x080642b0 */
#include "CHBString.h"

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_091b03ac");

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

class CSPHSSSProxy : public CHBClient {
public:
    CSPHSSSProxy(int a, int b);
    virtual ~CSPHSSSProxy();

private:
    int m_100[1];
    CHBStringList m_104;
    int m_versions[2];
    int m_requests[2];
    CHBString m_136;
    int m_140[1];
};

CSPHSSSProxy::CSPHSSSProxy(int a, int b)
    : CHBClient(a, b, 6, attributeInfo(), m_versions, m_requests)
{
}

CSPHSSSProxy *createCSPHSSSProxy(int a, int b) __asm__("FUN_091b0568");

CSPHSSSProxy *createCSPHSSSProxy(int a, int b)
{
    return new CSPHSSSProxy(a, b);
}
