/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN17CtemicscpSACProxyC1Eii=0x089ee6bc _ZTV17CtemicscpSACProxy=0x09727e34 */
#include "CHBString.h"

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_089ee664");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CtemicscpSACProxy : public CHBClient {
public:
    CtemicscpSACProxy(int a, int b);
    virtual ~CtemicscpSACProxy();

private:
    CHBString m_100;
    int m_versions[1];
    int m_requests[6];
    CHBString m_132;
    int m_136[1];
};

CtemicscpSACProxy::CtemicscpSACProxy(int a, int b)
    : CHBClient(a, b, 7, attributeInfo(), m_versions, m_requests)
{
}

CtemicscpSACProxy *createCtemicscpSACProxy(int a, int b) __asm__("FUN_089ee720");

CtemicscpSACProxy *createCtemicscpSACProxy(int a, int b)
{
    return new CtemicscpSACProxy(a, b);
}
