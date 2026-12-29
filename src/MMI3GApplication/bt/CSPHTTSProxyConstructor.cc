/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN12CSPHTTSProxyC1Eii=0x087380c8 _ZTV12CSPHTTSProxy=0x095d9e94 _ZN12Attribute100C1Ev=0x08739454 _ZN13CHBStringListC1Ev=0x080642b0 */
#include "CHBString.h"

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_08737f30");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct Attribute100 {
    Attribute100();

    int m_0[2];
};

struct CHBStringList {
    CHBStringList();

    int m_0[4];
};

class CSPHTTSProxy : public CHBClient {
public:
    CSPHTTSProxy(int a, int b);
    virtual ~CSPHTTSProxy();

private:
    Attribute100 m_100;
    CHBString m_108;
    CHBString m_112;
    int m_116[3];
    CHBStringList m_128;
    CHBStringList m_144;
    int m_160[6];
    int m_versions[14];
    int m_requests[4];
};

CSPHTTSProxy::CSPHTTSProxy(int a, int b)
    : CHBClient(a, b, 28, attributeInfo(), m_versions, m_requests)
{
}

CSPHTTSProxy *createCSPHTTSProxy(int a, int b) __asm__("FUN_08738154");

CSPHTTSProxy *createCSPHTTSProxy(int a, int b)
{
    return new CSPHTTSProxy(a, b);
}
