/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN18CSPSwdlConfigProxyC1Eii=0x08608700 _ZTV18CSPSwdlConfigProxy=0x095a4f28 _ZN19CSwdlDomainVersionsC1Ev=0x08607c94 _ZN13CHBStringListC1Ev=0x080642b0 _ZN10CHBIntListC1Ev=0x08073e7c */
#include "CHBString.h"

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_08608520");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CSwdlDomainVersions {
    CSwdlDomainVersions();

    int m_0[9];
};

struct CHBStringList {
    CHBStringList();

    int m_0[4];
};

struct CHBIntList {
    CHBIntList();

    int m_0[4];
};

class CSPSwdlConfigProxy : public CHBClient {
public:
    CSPSwdlConfigProxy(int a, int b);
    virtual ~CSPSwdlConfigProxy();

private:
    CSwdlDomainVersions m_100;
    CHBString m_136;
    CSwdlDomainVersions m_140;
    int m_versions[3];
    int m_requests[4];
    CHBStringList m_204;
    CHBIntList m_220;
    CHBIntList m_236;
    CHBIntList m_252;
};

CSPSwdlConfigProxy::CSPSwdlConfigProxy(int a, int b)
    : CHBClient(a, b, 9, attributeInfo(), m_versions, m_requests)
{
}

CSPSwdlConfigProxy *createCSPSwdlConfigProxy(int a, int b) __asm__("FUN_086087b0");

CSPSwdlConfigProxy *createCSPSwdlConfigProxy(int a, int b)
{
    return new CSPSwdlConfigProxy(a, b);
}
